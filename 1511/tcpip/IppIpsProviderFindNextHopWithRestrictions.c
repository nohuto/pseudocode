/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C01608B4
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetRouteKey @ 0x1C0029720 (IppGetRouteKey.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C007C03C (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppFreeRouteLookupContext @ 0x1C0155ADC (IppFreeRouteLookupContext.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        _QWORD *a6)
{
  _BYTE *v7; // rsi
  __int64 v8; // rdi
  int NextHopAtDpc; // r12d
  _DWORD *v10; // rax
  unsigned __int16 *v11; // r15
  __int64 **v13; // r14
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  _DWORD *v18; // rsi
  int v19; // ecx
  bool v20; // zf
  char v21; // al
  __int64 v24; // [rsp+60h] [rbp-79h] BYREF
  _DWORD *v25; // [rsp+68h] [rbp-71h] BYREF
  __int64 v26; // [rsp+70h] [rbp-69h]
  int v27; // [rsp+78h] [rbp-61h] BYREF
  int v28; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v29[68]; // [rsp+84h] [rbp-55h] BYREF

  v26 = a3;
  v7 = a2;
  v8 = a1;
  NextHopAtDpc = -1073741275;
  *a6 = 0LL;
  v10 = IppAllocateAndInitializeRouteLookupContext();
  v11 = (unsigned __int16 *)v10;
  if ( !v10 )
    return 3221225626LL;
  v13 = (__int64 **)(v10 + 6);
  while ( 1 )
  {
    v24 = 0LL;
    if ( *v13 == (__int64 *)v13 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(v8, v7, 0LL, v26, a4, 0xFFFFFFFF, v11, (__int64 *)&v25, &v27, &v24);
      if ( NextHopAtDpc < 0 )
        goto LABEL_36;
      v16 = v24;
      v18 = v25;
    }
    else
    {
      v14 = *v13;
      v15 = **v13;
      if ( (__int64 **)(*v13)[1] != v13 || *(__int64 **)(v15 + 8) != v14 )
        __fastfail(3u);
      *v13 = (__int64 *)v15;
      v16 = 0LL;
      *(_QWORD *)(v15 + 8) = v13;
      v17 = v14[2];
      v18 = (_DWORD *)v14[3];
      v25 = v18;
      if ( v17 )
        v16 = v17;
      if ( (v14[5] & 1) != 0 )
        ExFreePoolWithTag(v14, 0);
    }
    if ( (a5 & 1) != 0 )
    {
      v19 = *v18;
      if ( *v18 == 1634496585 )
        goto LABEL_22;
      if ( !v16 || !*(_QWORD *)(v16 + 136) )
      {
        if ( v19 == 1634496585 )
          goto LABEL_22;
        v20 = v19 == 1701736521;
        goto LABEL_20;
      }
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v16 )
    {
      v28 = 0;
      if ( *(int **)(a1 + 120) == &Ipv4Global )
      {
        memset(v29, 0, 0x2CuLL);
        IppGetRouteKey(v16, (__int64)&v28);
        v21 = v29[4];
      }
      else
      {
        memset(v29, 0, sizeof(v29));
        IppGetRouteKey(v16, (__int64)&v28);
        v21 = v29[16];
      }
      if ( !v21 )
        break;
    }
    if ( *v18 == 1634496585 )
    {
LABEL_22:
      IppDereferenceLocalAddress((__int64)v18);
      goto LABEL_23;
    }
    v20 = *v18 == 1701736521;
LABEL_20:
    if ( v20 )
      IppDereferenceNeighbor((__int64)v18);
LABEL_23:
    v7 = a2;
    if ( v16 )
      IppDereferenceRoute(v16);
    v8 = a1;
  }
  *a6 = v18;
  if ( v16 )
    IppDereferenceRoute(v16);
LABEL_36:
  IppFreeRouteLookupContext(v11);
  return (unsigned int)NextHopAtDpc;
}
