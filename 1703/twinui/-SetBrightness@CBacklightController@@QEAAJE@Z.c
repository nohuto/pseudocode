/*
 * XREFs of ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x1802D17F4
 * Callers:
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802D1D24 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18049C730 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::SetBrightness(CBacklightController *this, unsigned __int8 bLevel)
{
  unsigned int v4; // ebx
  signed int ActiveScheme; // edi
  DWORD v6; // eax
  _GUID *pSchemeGuid; // [rsp+40h] [rbp+8h] BYREF

  this->_bBrightness = bLevel;
  v4 = 0;
  ActiveScheme = PowerGetActiveScheme(0LL, &pSchemeGuid);
  if ( ActiveScheme )
    goto LABEL_8;
  v6 = this->_PowerCondition
     ? PowerWriteDCValueIndex(
         0LL,
         pSchemeGuid,
         &GUID_VIDEO_SUBGROUP,
         &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
         bLevel)
     : PowerWriteACValueIndex(
         0LL,
         pSchemeGuid,
         &GUID_VIDEO_SUBGROUP,
         &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
         bLevel);
  ActiveScheme = v6;
  if ( !v6 )
    PowerApplySettingChanges(&GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
  LocalFree(pSchemeGuid);
  if ( ActiveScheme )
  {
LABEL_8:
    if ( ActiveScheme > 0 )
      return (unsigned __int16)ActiveScheme | 0x80070000;
    else
      return (unsigned int)ActiveScheme;
  }
  return v4;
}
