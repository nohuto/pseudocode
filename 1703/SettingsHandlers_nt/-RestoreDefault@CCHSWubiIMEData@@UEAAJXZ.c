/*
 * XREFs of ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB8E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4R.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801035E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180103760 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180104788 (-SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x180104854 (-SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x1801048A0 (-SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180104DE0 (-SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105A5C (-SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105D34 (-SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105D74 (-SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105EC4 (-SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180106274 (-SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x1801062B4 (-SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x1801062F4 (-SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180106334 (-SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CCHSWubiIMEData::RestoreDefault(CCHSWubiIMEData *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::ReportUsageToService((__int64)this, a2, a3);
  v9 = 0;
  if ( (int)CCHSIMEDataBase::RestoreDefault(this, v4, v5) < 0 )
    v9 = -2147467259;
  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService(v7, v6, v8);
  if ( CCHSWubiIMEData::SetPinyinMixEnabled(this, 0) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this, 0) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetInvalidCodeWarningEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetEUDPEnabled(this, 1) < 0 )
    v9 = -2147467259;
  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService(v11, v10, v12);
  if ( (int)CCHSWubiIMEData::SetEnterKey(this, 0LL) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeForMixEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(this, 1) < 0 )
    v9 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(this, 0) < 0 )
    v9 = -2147467259;
  if ( (int)CCHSWubiIMEData::SetEnterKeyForMix(this, 0LL) < 0 )
    return (unsigned int)-2147467259;
  return v9;
}
