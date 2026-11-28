/*
 * XREFs of NtfsCreateRootFcb @ 0x1C0145DB0
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C0145C40 (NtfsOpenRootDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00C3DBC (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C0103448 (NtfsDereferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0146018 (NtfsCreateNonpagedFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01C4C24 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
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
  memset(v2, 0, 0x600uLL);
  *v2 = 20449026;
  v2[1] |= 0x400u;
  v5 = v2 + 10;
  *((_QWORD *)v2 + 6) = v2 + 10;
  *((_QWORD *)v2 + 5) = v2 + 10;
  *((_QWORD *)v2 + 11) = a1;
  v6 = (PVOID *)(v2 + 70);
  v7 = *(_QWORD *)(a1 + 6320);
  if ( *((_QWORD *)v2 + 35) != v7 )
  {
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6320) + 36LL));
    }
    if ( *v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v6 + 9);
      v4 = *v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v6 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v6);
    }
    *v6 = *(PVOID *)(a1 + 6320);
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 2230733LL);
    ExRaiseStatus(-1073741670);
  }
  NtfsReferenceMftView(a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 1360), Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  *(_QWORD *)(a1 + 232) = v2 + 310;
  v2[310] = 15206155;
  v10 = v2 + 322;
  v11 = (_QWORD *)*((_QWORD *)v2 + 6);
  if ( (_DWORD *)*v11 != v5 )
    __fastfail(3u);
  *v10 = v5;
  *((_QWORD *)v2 + 162) = v11;
  *v11 = v10;
  *((_QWORD *)v2 + 6) = v10;
  *((_QWORD *)v2 + 160) = v2;
  *((_QWORD *)v2 + 181) = v2 + 350;
  *((_QWORD *)v2 + 175) = *v8;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 64LL) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 65LL) = 3;
  *((_QWORD *)v2 + 169) = *((_QWORD *)v2 + 181) + 66LL;
  v12 = (_WORD *)(*((_QWORD *)v2 + 181) + 68LL);
  *((_QWORD *)v2 + 164) = v12;
  v2[326] = 131074;
  v2[336] = 131074;
  *v12 = 92;
  **((_WORD **)v2 + 169) = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 65LL) |= 3u;
  *((_QWORD *)v2 + 174) = v2 + 346;
  *((_QWORD *)v2 + 173) = v2 + 346;
  *((_QWORD *)v2 + 157) = v2 + 312;
  *((_QWORD *)v2 + 156) = v2 + 312;
  return v2;
}
