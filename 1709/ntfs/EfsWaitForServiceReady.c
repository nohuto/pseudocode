/*
 * XREFs of EfsWaitForServiceReady @ 0x1C021D524
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02210C0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0221100 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C0224408 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02244F4 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02245A8 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C008A868.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C008A868);
  if ( result == 258 )
    return -1073741790;
  return result;
}
