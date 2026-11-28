/*
 * XREFs of ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x18012F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x18012F310 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180130210 (-SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x1801302DC (-SetEnterKey@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z @ 0x180130328 (-SetEnterKeyForMix@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_EnterKey@@@Z.c)
 *     ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x1801307C0 (-SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131450 (-SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131720 (-SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131760 (-SetRemainingCodeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131874 (-SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131BF8 (-SetWubiAutoFinalizeAt5thKeyEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131C38 (-SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131C78 (-SetWubiAutoFinalizeForMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180131CB8 (-SetWubiCodingForPinyinCandEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CCHSWubiIMEData::RestoreDefault(CCHSWubiIMEData *this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)CCHSIMEDataBase::RestoreDefault(this) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetPinyinMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetSingleCharacterInputModeEnabled(this, 0) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetInvalidCodeWarningEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetEUDPEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSWubiIMEData::SetEnterKey(this, 0LL) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiCodingForPinyinCandEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetRemainingCodeForMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( CCHSWubiIMEData::SetWubiAutoFinalizeAt5thKeyEnabled(this, 0) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSWubiIMEData::SetEnterKeyForMix(this, 0LL) < 0 )
    return (unsigned int)-2147467259;
  return v2;
}
