/*
 * XREFs of ??1?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAA@XZ @ 0x180167398
 * Callers:
 *     _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$2 @ 0x180111C55 (_CLanguageLogicSingleton--LanguagePackInstallComplete_--_1_--dtor$2.c)
 *     _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$3 @ 0x180111C61 (_CLanguageLogicSingleton--LanguagePackInstallComplete_--_1_--dtor$3.c)
 *     _CLanguageLogicSingleton::LanguagePackInstallComplete_::_1_::dtor$4 @ 0x180111C6D (_CLanguageLogicSingleton--LanguagePackInstallComplete_--_1_--dtor$4.c)
 *     _CLPInstallProgressHandler::ProgressChanged_::_1_::dtor$2 @ 0x1801122C5 (_CLPInstallProgressHandler--ProgressChanged_--_1_--dtor$2.c)
 *     _CLPInstallProgressHandler::ProgressChanged_::_1_::dtor$7 @ 0x1801122DD (_CLPInstallProgressHandler--ProgressChanged_--_1_--dtor$7.c)
 * Callees:
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x180167508 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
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
