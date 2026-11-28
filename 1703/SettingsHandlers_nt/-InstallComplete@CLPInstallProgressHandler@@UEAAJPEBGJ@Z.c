/*
 * XREFs of ?InstallComplete@CLPInstallProgressHandler@@UEAAJPEBGJ@Z @ 0x180111670
 * Callers:
 *     <none>
 * Callees:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x180111910 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 */

__int64 __fastcall CLPInstallProgressHandler::InstallComplete(
        CLPInstallProgressHandler *this,
        const unsigned __int16 *a2,
        int a3)
{
  CLanguageLogicSingleton::LanguagePackInstallComplete(this, a2, a3);
  return 0LL;
}
