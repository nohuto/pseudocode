/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0203F64
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02069B0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02069E0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C0208E78 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C0208FF8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02090B0 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C007FA78.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C007FA78);
  if ( result == 258 )
    return -1073741790;
  return result;
}
