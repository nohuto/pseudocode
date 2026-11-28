/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18031C840
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x18031A920 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18031BE20 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18031CFB0 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x18032A92C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAppInstallHelper@@QEAAJPEBG00_N@Z @ 0x1803ED798 (-RuntimeClassInitialize@CAppInstallHelper@@QEAAJPEBG00_N@Z.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180574050 (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32Handle(void *a1, void **a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != (void *)-1LL )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
