/*
 * XREFs of ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x1803D7D24
 * Callers:
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1803D81E4 (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?ChangeBrightness@CHardwareButtonFlyout@@QEAAXH@Z @ 0x180567158 (-ChangeBrightness@CHardwareButtonFlyout@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::SetBrightness(CBacklightController *this, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  signed int ActiveScheme; // edi
  DWORD v6; // eax
  GUID *SchemeGuid; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 1) = a2;
  v4 = 0;
  ActiveScheme = PowerGetActiveScheme(0LL, &SchemeGuid);
  if ( ActiveScheme )
    goto LABEL_8;
  v6 = *((_DWORD *)this + 10)
     ? PowerWriteDCValueIndex(0LL, SchemeGuid, &GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, a2)
     : PowerWriteACValueIndex(0LL, SchemeGuid, &GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, a2);
  ActiveScheme = v6;
  if ( !v6 )
    PowerApplySettingChanges(&GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
  LocalFree(SchemeGuid);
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
