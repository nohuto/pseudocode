/*
 * XREFs of EfsWaitForServiceReady @ 0x1C01ECE10
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C01EF5F0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C01EF620 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C01F18B0 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C01F198C (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C01F1A20 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C007A4E8.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C007A4E8);
  if ( result == 258 )
    return -1073741790;
  return result;
}
