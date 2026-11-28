/*
 * XREFs of TcpGenerateFastopenCookie @ 0x1C011EFE0
 * Callers:
 *     TcpHandleServerSideFastopenOption @ 0x1C011F28C (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

NTSTATUS __fastcall TcpGenerateFastopenCookie(_BYTE *a1, UCHAR *a2, ULONG a3, unsigned int a4)
{
  NTSTATUS result; // eax
  ULONG pcbResult[4]; // [rsp+50h] [rbp-18h] BYREF

  pcbResult[0] = 0;
  RtlAcquireScalableReadLockAtDpcLevel(&qword_1C01D0A40, a4);
  if ( !hKey )
    return -1073741816;
  result = BCryptEncrypt(hKey, a2, a3, 0LL, 0LL, 0, a1 + 1, 0x10u, pcbResult, 1u);
  _InterlockedDecrement(&dword_1C01D0A80[16 * (unsigned __int64)(a4 & dword_1C01D0A48)]);
  if ( result >= 0 )
    *a1 = 8;
  return result;
}
