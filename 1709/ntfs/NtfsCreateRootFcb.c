/*
 * XREFs of NtfsCreateRootFcb @ 0x1C01258E4
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C0125780 (NtfsOpenRootDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00C5980 (NtfsReferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0125B54 (NtfsCreateNonpagedFcb.c)
 *     NtfsDereferenceMftView @ 0x1C013CFC4 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C0152A3C (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  PVOID v4; // rcx
  _DWORD *v5; // r14
  PVOID *v6; // rsi
  __int64 v7; // rax
  _QWORD *v8; // rsi
  __int64 NonpagedFcb; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  _WORD *v12; // rax
  _QWORD Buffer[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList);
  memset(v2, 0, 0x610uLL);
  *v2 = 20973314;
  v2[1] |= 0x400u;
  v5 = v2 + 10;
  *((_QWORD *)v2 + 6) = v2 + 10;
  *((_QWORD *)v2 + 5) = v2 + 10;
  *((_QWORD *)v2 + 11) = a1;
  v6 = (PVOID *)(v2 + 72);
  v7 = *(_QWORD *)(a1 + 6304);
  if ( *((_QWORD *)v2 + 36) != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6304) + 36LL));
    }
    if ( *v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v6 + 9);
      v4 = *v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v6 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v6);
    }
    *v6 = *(PVOID *)(a1 + 6304);
  }
  *((_WORD *)v2 + 6) = 0;
  v8 = v2 + 2;
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 8) = v2 + 14;
  *((_QWORD *)v2 + 7) = v2 + 14;
  LOBYTE(v3) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v4, v3);
  *((_QWORD *)v2 + 12) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2230756LL);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 216) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1408), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 232) = v2 + 312;
  v2[312] = 15730443;
  v10 = v2 + 326;
  v11 = (_QWORD *)*((_QWORD *)v2 + 6);
  if ( (_DWORD *)*v11 != v5 )
    __fastfail(3u);
  *v10 = v5;
  *((_QWORD *)v2 + 164) = v11;
  *v11 = v10;
  *((_QWORD *)v2 + 6) = v10;
  *((_QWORD *)v2 + 162) = v2;
  *((_QWORD *)v2 + 183) = v2 + 354;
  *((_QWORD *)v2 + 177) = *v8;
  *(_BYTE *)(*((_QWORD *)v2 + 183) + 64LL) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 183) + 65LL) = 3;
  *((_QWORD *)v2 + 171) = *((_QWORD *)v2 + 183) + 66LL;
  v12 = (_WORD *)(*((_QWORD *)v2 + 183) + 68LL);
  *((_QWORD *)v2 + 166) = v12;
  v2[330] = 131074;
  v2[340] = 131074;
  *v12 = 92;
  **((_WORD **)v2 + 171) = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 183) + 65LL) |= 3u;
  *((_QWORD *)v2 + 176) = v2 + 350;
  *((_QWORD *)v2 + 175) = v2 + 350;
  *((_QWORD *)v2 + 158) = v2 + 314;
  *((_QWORD *)v2 + 157) = v2 + 314;
  return v2;
}
