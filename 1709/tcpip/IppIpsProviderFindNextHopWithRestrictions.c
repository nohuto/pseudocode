/*
 * XREFs of IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0169138 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppGetRouteKey @ 0x1C016A798 (IppGetRouteKey.c)
 */

__int64 __fastcall IppIpsProviderFindNextHopWithRestrictions(
        __int64 a1,
        int *a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        int a6,
        PVOID **a7)
{
  int *v8; // rsi
  __int64 v9; // rdi
  int NextHopAtDpc; // r12d
  _DWORD *v11; // rax
  void *v12; // r14
  _DWORD *v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  PVOID *v19; // rsi
  int v20; // ecx
  bool v21; // zf
  char v22; // al
  __int64 v25; // [rsp+60h] [rbp-81h] BYREF
  PVOID *v26; // [rsp+68h] [rbp-79h] BYREF
  int v27; // [rsp+70h] [rbp-71h] BYREF
  __int64 v28; // [rsp+78h] [rbp-69h]
  _BYTE v29[80]; // [rsp+80h] [rbp-61h] BYREF

  v28 = a3;
  v8 = a2;
  v9 = a1;
  NextHopAtDpc = -1073741275;
  *a7 = 0LL;
  v11 = IppAllocateAndInitializeRouteLookupContext();
  v12 = v11;
  if ( !v11 )
    return 3221225626LL;
  v14 = v11 + 6;
  while ( 1 )
  {
    v25 = 0LL;
    if ( *(_DWORD **)v14 == v14 )
    {
      NextHopAtDpc = IppFindNextHopAtDpc(v9, v8, 0LL, v28, a4, a6, (__int64)v12, &v26, &v27, &v25);
      if ( NextHopAtDpc < 0 )
        goto LABEL_36;
      v17 = v25;
      v19 = v26;
    }
    else
    {
      v15 = *(_QWORD **)v14;
      if ( *(_DWORD **)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *v15, *(_QWORD **)(*v15 + 8LL) != v15) )
        __fastfail(3u);
      *(_QWORD *)v14 = v16;
      v17 = 0LL;
      *(_QWORD *)(v16 + 8) = v14;
      v18 = v15[2];
      v19 = (PVOID *)v15[3];
      v26 = v19;
      if ( v18 )
        v17 = v18;
      if ( (v15[5] & 1) != 0 )
        ExFreePoolWithTag(v15, 0);
    }
    if ( (a5 & 1) != 0 )
    {
      v20 = *(_DWORD *)v19;
      if ( *(_DWORD *)v19 == 1634496585 )
        goto LABEL_22;
      if ( !v17 || !*(_QWORD *)(v17 + 144) )
      {
        if ( v20 == 1634496585 )
          goto LABEL_22;
        v21 = v20 == 1701736521;
        goto LABEL_20;
      }
    }
    if ( (a5 & 2) == 0 )
      break;
    if ( v17 )
    {
      if ( *(int **)(a1 + 40) == &Ipv4Global )
      {
        memset(v29, 0, 0x30uLL);
        IppGetRouteKey(v17, (__int64)v29);
        v22 = v29[8];
      }
      else
      {
        memset(v29, 0, 0x48uLL);
        IppGetRouteKey(v17, (__int64)v29);
        v22 = v29[20];
      }
      if ( !v22 )
        break;
    }
    if ( *(_DWORD *)v19 == 1634496585 )
    {
LABEL_22:
      IppDereferenceLocalAddress((__int64)v19);
      goto LABEL_23;
    }
    v21 = *(_DWORD *)v19 == 1701736521;
LABEL_20:
    if ( v21 )
      IppDereferenceNeighbor((__int64)v19);
LABEL_23:
    v8 = a2;
    if ( v17 )
      IppDereferenceRoute(v17);
    v9 = a1;
  }
  *a7 = v19;
  if ( v17 )
    IppDereferenceRoute(v17);
LABEL_36:
  IppCleanupRouteListInLookupContext((__int64)v12);
  ExFreePoolWithTag(v12, 0);
  return (unsigned int)NextHopAtDpc;
}
