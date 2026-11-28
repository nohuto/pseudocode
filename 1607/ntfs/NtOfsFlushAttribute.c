/*
 * XREFs of NtOfsFlushAttribute @ 0x1C01FFC40
 * Callers:
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     EfsEncryptDir @ 0x1C0206F2C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0207078 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02074CC (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 */

__int64 __fastcall NtOfsFlushAttribute(_QWORD *a1, __int64 a2, int a3)
{
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
}
