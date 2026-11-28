/*
 * XREFs of TxfCompleteRequest @ 0x1C0026398
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  char v4; // si
  void *v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx

  v3 = a3;
  v4 = a2;
  if ( a1[47] )
    TxfProcessCancelList((__int64)a1, (_BYTE)a2 == 0);
  v6 = (void *)a1[48];
  if ( v6 && !v4 )
  {
    TxfRestoreIsoSnapshots(v6);
    a1[48] = 0LL;
  }
  v7 = a1 + 50;
  if ( a1[50] && (_QWORD *)*v7 != v7 )
  {
    LOBYTE(a3) = v3;
    TxfProcessTxfFcbCleanupListInternal((__int64)a1, v4 == 0, a3, 0);
  }
  if ( !v4 || v3 )
  {
    if ( v3 && *v7 && (_QWORD *)*v7 != v7 )
    {
      LOBYTE(a3) = 1;
      TxfProcessTxfFcbCleanupListInternal((__int64)a1, 0, a3, 1);
    }
    v8 = (void *)a1[48];
    if ( v8 )
    {
      TxfCleanupIsoSnapshots(v8);
      a1[48] = 0LL;
    }
    if ( a1[45] )
    {
      LOBYTE(a2) = 1;
      TxfDereferenceTransaction(a1 + 45, a2);
    }
  }
}
