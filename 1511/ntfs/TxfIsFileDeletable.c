/*
 * XREFs of TxfIsFileDeletable @ 0x1C0028468
 * Callers:
 *     NtfsIsFileDeleteable @ 0x1C00A3390 (NtfsIsFileDeleteable.c)
 * Callees:
 *     TxfSearchNoRenameList @ 0x1C0139D18 (TxfSearchNoRenameList.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01D0894 (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfIsIsolationTreeEmpty @ 0x1C01D0DAC (TxfIsIsolationTreeEmpty.c)
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  int v6; // eax

  v4 = 1;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 296) + 32LL); i; i = *(_QWORD *)(i + 72) )
    {
      if ( *(_DWORD *)(i + 4) == 160 )
      {
        if ( *(_QWORD *)(a1 + 360) )
        {
          if ( (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(i) )
            goto LABEL_17;
        }
        else if ( !(unsigned __int8)TxfIsIsolationTreeEmpty(i) )
        {
          goto LABEL_17;
        }
      }
    }
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 296) + 128LL);
    if ( v6 && (!*(_QWORD *)(a1 + 360) || v6 != 1 || !(unsigned __int8)TxfSearchNoRenameList()) )
LABEL_17:
      v4 = 0;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  return v4;
}
