/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppGetRouteKey @ 0x1C004B814 (IppGetRouteKey.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0051918 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0056568 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        _QWORD *a6)
{
  char *v7; // rsi
  _QWORD *v8; // rdi
  int NextHopAtDpc; // r12d
  __int64 **v10; // rax
  __int64 **v11; // r14
  __int64 **v13; // r15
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
  int v26; // [rsp+70h] [rbp-69h] BYREF
  __int64 v27; // [rsp+78h] [rbp-61h]
  _BYTE v28[80]; // [rsp+80h] [rbp-59h] BYREF

  v27 = a3;
  v7 = a2;
  v8 = (_QWORD *)a1;
  NextHopAtDpc = -1073741275;
  *a6 = 0LL;
  v10 = (__int64 **)IppAllocateAndInitializeRouteLookupContext();
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  v13 = v10 + 3;
  while ( 1 )
  {
    v24 = 0LL;
    if ( *v13 == (__int64 *)v13 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(v8, v7, 0LL, v27, a4, -1, (__int64)v11, (__int64 *)&v25, &v26, &v24);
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
      if ( !v16 || !*(_QWORD *)(v16 + 144) )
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
      if ( *(int **)(a1 + 40) == &Ipv4Global )
      {
        memset(v28, 0, 0x30uLL);
        IppGetRouteKey(v16, (__int64)v28);
        v21 = v28[8];
      }
      else
      {
        memset(v28, 0, 0x48uLL);
        IppGetRouteKey(v16, (__int64)v28);
        v21 = v28[20];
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
    v8 = (_QWORD *)a1;
  }
  *a6 = v18;
  if ( v16 )
    IppDereferenceRoute(v16);
LABEL_36:
  IppCleanupRouteListInLookupContext((__int64)v11);
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)NextHopAtDpc;
}
