/*
 * XREFs of ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x1801103C4
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9820 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180163020 (-GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     <none>
 */

void __fastcall CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(CLanguageLogicSingleton *this)
{
  if ( !(unsigned int)SHQueueUserWorkItem(
                        CLanguageLogicSingleton::_s_CheckIfAnyLanguagePackInstallingThread,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        16) )
    GetLastError();
}
