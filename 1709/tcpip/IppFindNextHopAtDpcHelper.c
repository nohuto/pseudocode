/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C0021748
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00100DC (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  void *v12; // r10
  __int64 v13; // rbp
  int v14; // eax
  _QWORD *v15; // r13
  _DWORD *v16; // r14
  __int64 v17; // rax
  __int64 v18; // r8
  int NextHopAtDpc; // r12d
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v24; // r9
  __int64 v25; // [rsp+90h] [rbp+8h]
  int v26; // [rsp+98h] [rbp+10h]

  v25 = a1;
  v12 = a3;
  v13 = a2;
  v26 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 400) & 0x30) != 0 )
      {
        v14 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(a1 + 40) + 176LL))(a3);
        v12 = a3;
        v26 = v14;
        a1 = v25;
        if ( (unsigned int)(v14 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v15 = a9;
  *a8 = 0LL;
  if ( v15 )
    *v15 = 0LL;
  v16 = a10;
LABEL_9:
  v17 = a7;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
    {
      v18 = **(_QWORD **)(a5 + 16);
      v17 = a7;
    }
    else
    {
      v18 = 0LL;
    }
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v18, v13, a4, -1, v17, &a10, &a6, &a9);
    v20 = (__int64)a10;
    if ( (dword_1C01F6F34 & 0x200) != 0 )
    {
      if ( a5 )
        v24 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v24) = 0;
      IppLogRouteLookupEvent(
        v25,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)a3,
        v24,
        a2,
        (__int64)a10,
        a2 != v13,
        *v16,
        NextHopAtDpc);
    }
    v21 = 0LL;
    if ( v16 )
      *v16 = a6;
    if ( NextHopAtDpc < 0 )
    {
      if ( NextHopAtDpc == -1073741275 && !v13 && a2 )
      {
        v12 = a3;
        v13 = a2;
        a1 = v25;
        goto LABEL_9;
      }
      if ( a5 && v16 )
      {
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
        *(_BYTE *)v16 |= BestSourceAddressOnInterface == a5 ? 2u : 1u;
        if ( BestSourceAddressOnInterface )
          IppDereferenceLocalAddress(BestSourceAddressOnInterface);
      }
      return (unsigned int)NextHopAtDpc;
    }
    if ( !a2 || *(_DWORD *)v20 != 1634496585 || *(_DWORD *)(v20 + 24) != 4 || *(_QWORD *)(v20 + 8) == a2 )
      break;
    v26 = 4;
    IppDereferenceLocalAddress(v20);
    if ( a9 )
      IppDereferenceRoute((__int64)a9);
    v17 = a7;
    v13 = a2;
    v12 = a3;
    a1 = v25;
    if ( a7 )
    {
      IppCleanupRouteListInLookupContext(a7, 0LL);
      v12 = a3;
      a1 = v25;
      goto LABEL_9;
    }
  }
  if ( v26 != 4 )
  {
LABEL_19:
    *a8 = v20;
    if ( v15 )
      *v15 = a9;
    return (unsigned int)NextHopAtDpc;
  }
  if ( *(_DWORD *)v20 == 1634496585 )
  {
    if ( *(_DWORD *)(v20 + 24) == 4 )
      goto LABEL_19;
    IppDereferenceLocalAddress(v20);
  }
  else if ( *(_DWORD *)v20 == 1701736521 )
  {
    IppDereferenceNeighbor(v20);
  }
  if ( a9 )
    IppDereferenceRoute((__int64)a9);
  if ( a7 )
    IppCleanupRouteListInLookupContext(a7, v21);
  return 3221226045LL;
}
