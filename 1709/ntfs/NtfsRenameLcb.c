/*
 * XREFs of NtfsRenameLcb @ 0x1C00ABD84
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01C10EC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0002D28 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsUpcaseName @ 0x1C00ABF2C (NtfsUpcaseName.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00ABF74 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00AC260 (NtfsClearRecursiveLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FD154 (NtfsReserveCcbNamesInLcb.c)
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
  if ( *(unsigned __int16 *)(a2 + 114) < (unsigned int)v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 2 * v9 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 216), *(unsigned __int16 *)(a2 + 114) + 66LL);
    memmove(&PoolWithTag[v9 + 66], *(const void **)(a2 + 80), *(unsigned __int16 *)(a2 + 74));
    v15 = *(void **)(a2 + 216);
    if ( v15 != (void *)(a2 + 168) )
      ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(a2 + 216) = PoolWithTag;
    *(_QWORD *)(a2 + 120) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v9;
    *(_WORD *)(a2 + 114) = v9;
    *(_QWORD *)(a2 + 80) = &PoolWithTag[v9 + 66];
  }
  *(_DWORD *)(a2 + 4) |= 0x8000000u;
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, (unsigned int)v9);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a4);
    *(_DWORD *)(a2 + 4) |= 0x10000000u;
    v10 = *(unsigned __int16 *)a3;
    v11 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 216) + 64LL) = v10 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 216) + 65LL) = a4;
    v12 = *(_WORD *)a3;
    v13 = *(void **)(a2 + 120);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    *(_WORD *)(a2 + 112) = v12;
    memmove(v13, a3[1], v11);
    memmove(*(void **)(a2 + 80), a3[1], v10);
    NtfsUpcaseName(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 848LL), *(unsigned int *)(*(_QWORD *)(a1 + 64) + 844LL), a2 + 72);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
