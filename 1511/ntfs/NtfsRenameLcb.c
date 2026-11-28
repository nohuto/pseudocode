/*
 * XREFs of NtfsRenameLcb @ 0x1C00F1580
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01955D8 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0017478 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00F1724 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsUpcaseName @ 0x1C00F185C (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00F189C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, unsigned __int8 a4, char a5)
{
  __int64 v9; // rdi
  unsigned int v10; // ebx
  size_t v11; // r8
  __int16 v12; // ax
  void *v13; // rcx
  char *PoolWithTag; // r15
  void *v15; // rcx

  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a2 + 4) & 0xE3FFFFFF | 0x4000000;
  if ( a5 )
    NtfsClearRecursiveLcb();
  v9 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 106) < (unsigned int)v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v9 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 208), *(unsigned __int16 *)(a2 + 106) + 66LL);
    memmove(&PoolWithTag[v9 + 66], *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    v15 = *(void **)(a2 + 208);
    if ( v15 != (void *)(a2 + 160) )
      ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(a2 + 208) = PoolWithTag;
    *(_QWORD *)(a2 + 112) = PoolWithTag + 66;
    *(_WORD *)(a2 + 66) = v9;
    *(_WORD *)(a2 + 106) = v9;
    *(_QWORD *)(a2 + 72) = &PoolWithTag[v9 + 66];
  }
  *(_DWORD *)(a2 + 4) |= 0x8000000u;
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, (unsigned int)v9);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a4);
    *(_DWORD *)(a2 + 4) |= 0x10000000u;
    v10 = *(unsigned __int16 *)a3;
    v11 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 64LL) = v10 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 208) + 65LL) = a4;
    v12 = *(_WORD *)a3;
    v13 = *(void **)(a2 + 112);
    *(_WORD *)(a2 + 64) = *(_WORD *)a3;
    *(_WORD *)(a2 + 104) = v12;
    memmove(v13, a3[1], v11);
    memmove(*(void **)(a2 + 72), a3[1], v10);
    NtfsUpcaseName(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 792LL), *(unsigned int *)(*(_QWORD *)(a1 + 64) + 788LL), a2 + 64);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
