/*
 * XREFs of ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180122930
 * Callers:
 *     ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0 (-GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013AD80 (-GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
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
