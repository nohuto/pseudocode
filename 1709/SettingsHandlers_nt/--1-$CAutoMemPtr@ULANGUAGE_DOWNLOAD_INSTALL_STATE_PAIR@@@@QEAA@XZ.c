/*
 * XREFs of ??1?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAA@XZ @ 0x18013E82C
 * Callers:
 *     _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$2 @ 0x1801240ED (_CLanguageLogicSingleton--LanguagePackInstallComplete_--_1_--dtor$2.c)
 *     _CLPInstallProgressHandler::ProgressChanged_::_1_::dtor$2 @ 0x18012475B (_CLPInstallProgressHandler--ProgressChanged_--_1_--dtor$2.c)
 *     _CLPInstallProgressHandler::ProgressChanged_::_1_::dtor$5 @ 0x180124773 (_CLPInstallProgressHandler--ProgressChanged_--_1_--dtor$5.c)
 * Callees:
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x18013E870 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 */

LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *__fastcall CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>::~CAutoMemPtr<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR>(
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **a1,
        unsigned int a2)
{
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *)LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(
                                                     result,
                                                     a2);
  return result;
}
