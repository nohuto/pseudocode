/*
 * XREFs of NtfsReleaseFileForCcFlush @ 0x1C001EEE0
 * Callers:
 *     <none>
 * Callees:
 *     TxfSynchronize @ 0x1C0149344 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsReleaseFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v1 + 16) )
  {
    v2 = *(_QWORD *)(v1 + 512);
    if ( !v2
      || !*(_QWORD *)(*(_QWORD *)(v2 + 64) + 24LL)
      || IoGetTopLevelIrp()
      || ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 104LL)) )
    {
      if ( *(_WORD *)v1 != 1794 )
        v1 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v1 + 104));
    }
    else
    {
      LOBYTE(v3) = 1;
      TxfSynchronize(v1, v3);
    }
    if ( IoGetTopLevelIrp() == (PIRP)3 )
      IoSetTopLevelIrp(0LL);
  }
  return 0LL;
}
