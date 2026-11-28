/*
 * XREFs of NtOfsFlushAttribute @ 0x1C020C784
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0212D10 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
