/*
 * XREFs of EfsWaitForServiceReady @ 0x1C020EEAC
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02121A0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02121E0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C02146BC (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02147A8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C021485C (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C0085878.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C0085878);
  if ( result == 258 )
    return -1073741790;
  return result;
}
