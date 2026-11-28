/*
 * XREFs of TxfCompleteRequest @ 0x1C0028368
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C010DAFC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  char v4; // si
  void *v6; // rcx
  __int64 *v7; // rdi
  __int64 result; // rax
  void *v9; // rcx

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
  result = a1[50];
  if ( result && (__int64 *)result != v7 )
  {
    LOBYTE(a3) = v3;
    result = TxfProcessTxfFcbCleanupListInternal((__int64)a1, v4 == 0, a3, 0);
  }
  if ( !v4 || v3 )
  {
    if ( v3 )
    {
      result = *v7;
      if ( *v7 )
      {
        if ( (__int64 *)result != v7 )
        {
          LOBYTE(a3) = 1;
          result = TxfProcessTxfFcbCleanupListInternal((__int64)a1, 0, a3, 1);
        }
      }
    }
    v9 = (void *)a1[48];
    if ( v9 )
    {
      result = TxfCleanupIsoSnapshots(v9);
      a1[48] = 0LL;
    }
    if ( a1[45] )
    {
      LOBYTE(a2) = 1;
      return TxfDereferenceTransaction(a1 + 45, a2);
    }
  }
  return result;
}
