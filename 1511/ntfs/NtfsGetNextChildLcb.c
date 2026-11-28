/*
 * XREFs of NtfsGetNextChildLcb @ 0x1C0017648
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C00F18B8 (NtfsClearRecursiveLcb.c)
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNextChildLcb(unsigned __int16 *a1, __int64 a2)
{
  int v2; // eax
  int v4; // eax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx

  if ( a1 )
    v2 = *a1;
  else
    v2 = 0;
  if ( v2 == 1797 )
    return 0LL;
  v4 = a1 ? *a1 : 0;
  if ( v4 == 1798 )
    return 0LL;
  v5 = a1 + 300;
  if ( (_QWORD *)*v5 == v5 )
    return 0LL;
  do
  {
    if ( a2 )
    {
      v6 = *(_QWORD **)(a2 + 8);
      if ( v6 == v5 )
        return 0LL;
      a2 = (__int64)(v6 - 1);
    }
    else
    {
      a2 = *v5 - 8LL;
    }
  }
  while ( (*(_DWORD *)(a2 + 4) & 2) != 0 );
  return a2;
}
