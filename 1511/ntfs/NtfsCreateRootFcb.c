/*
 * XREFs of NtfsCreateRootFcb @ 0x1C0107B70
 * Callers:
 *     NtfsOpenRootDirectory @ 0x1C0107A00 (NtfsOpenRootDirectory.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReferenceMftView @ 0x1C00DE158 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C01045A8 (NtfsDereferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0107DDC (NtfsCreateNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01C5D48 (NtfsDeleteNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(_RTL_AVL_TABLE *a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdx
  PVOID v4; // rcx
  _DWORD *v5; // r14
  PVOID *v6; // rsi
  PRTL_AVL_COMPARE_ROUTINE CompareRoutine; // rax
  _QWORD *v8; // rsi
  __int64 NonpagedFcb; // rax
  _DWORD *v10; // rax
  _QWORD *v11; // rcx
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
  CompareRoutine = a1[60].CompareRoutine;
  if ( *((PRTL_AVL_COMPARE_ROUTINE *)v2 + 35) != CompareRoutine )
  {
    if ( CompareRoutine )
    {
      _InterlockedIncrement((volatile signed __int32 *)CompareRoutine + 16);
      _InterlockedIncrement((volatile signed __int32 *)a1[60].CompareRoutine + 9);
    }
    if ( *v6 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v6 + 9);
      v4 = *v6;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v6 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v6);
    }
    *v6 = a1[60].CompareRoutine;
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
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2230627);
    ExRaiseStatus(-1073741670);
  }
  NtfsReferenceMftView((__int64)a1, v2 + 2);
  Buffer[0] = *v8;
  Buffer[1] = v2;
  RtlInsertElementGenericTableAvl(a1 + 13, Buffer, 0x10u, 0LL);
  v2[1] |= 0x40u;
  a1[2].BalancedRoot.RightChild = (_RTL_BALANCED_LINKS *)(v2 + 310);
  v2[310] = 15206155;
  v10 = v2 + 322;
  v11 = (_QWORD *)*((_QWORD *)v2 + 6);
  *((_QWORD *)v2 + 161) = v5;
  *((_QWORD *)v2 + 162) = v11;
  if ( (_DWORD *)*v11 != v5 )
    __fastfail(3u);
  *v11 = v10;
  *((_QWORD *)v2 + 6) = v10;
  *((_QWORD *)v2 + 160) = v2;
  *((_QWORD *)v2 + 181) = v2 + 350;
  *((_QWORD *)v2 + 175) = *v8;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 64LL) = 1;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 65LL) = 3;
  *((_QWORD *)v2 + 169) = *((_QWORD *)v2 + 181) + 66LL;
  *((_QWORD *)v2 + 164) = *((_QWORD *)v2 + 181) + 68LL;
  v2[326] = 131074;
  v2[336] = 131074;
  **((_WORD **)v2 + 164) = 92;
  **((_WORD **)v2 + 169) = 92;
  *(_BYTE *)(*((_QWORD *)v2 + 181) + 65LL) |= 3u;
  *((_QWORD *)v2 + 174) = v2 + 346;
  *((_QWORD *)v2 + 173) = v2 + 346;
  *((_QWORD *)v2 + 157) = v2 + 312;
  *((_QWORD *)v2 + 156) = v2 + 312;
  return v2;
}
