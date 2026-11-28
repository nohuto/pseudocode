/*
 * XREFs of TxfReleaseTxfFcbCheckDelete @ 0x1C002640C
 * Callers:
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C0133EE4 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfReleaseTxfFcbCheckDelete(PVOID *a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rax

  v1 = *a1;
  if ( !*((_WORD *)*a1 + 8) && !v1[4] )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1[5] + 16LL) + 6240LL));
    v3 = *a1;
    if ( !*((_WORD *)*a1 + 8) && !v3[4] )
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
      return;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3[5] + 16LL) + 6240LL));
  }
  if ( *a1 )
    ExReleaseResourceLite(*((PERESOURCE *)*a1 + 17));
}
