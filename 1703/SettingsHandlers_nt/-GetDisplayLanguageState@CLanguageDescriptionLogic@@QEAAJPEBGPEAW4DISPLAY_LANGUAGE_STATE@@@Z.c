/*
 * XREFs of ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801675F8
 * Callers:
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801112E8 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180163020 (-GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_IsApplicable@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180163460 (-get_IsApplicable@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016778C (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::GetDisplayLanguageState(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  __int64 result; // rax
  int v7; // ecx

  result = CLanguageDescriptionLogic::_GetDisplayLanguageState(this, a2, 1LL, a3);
  if ( (int)result >= 0 && *(_DWORD *)a3 <= 0x12u )
  {
    v7 = 329728;
    if ( _bittest(&v7, *(_DWORD *)a3) )
      return CLanguageDescriptionLogic::_GetDisplayLanguageState(this, a2, 2LL, a3);
  }
  return result;
}
