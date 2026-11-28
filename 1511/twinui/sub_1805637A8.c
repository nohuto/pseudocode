/*
 * XREFs of sub_1805637A8 @ 0x1805637A8
 * Callers:
 *     sub_18053A228 @ 0x18053A228 (sub_18053A228.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805637A8(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  signed __int32 ActiveScheme; // edi
  DWORD v6; // eax
  GUID *SchemeGuid; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 1) = a2;
  v4 = 0;
  ActiveScheme = PowerGetActiveScheme(0LL, &SchemeGuid);
  if ( ActiveScheme )
    goto LABEL_8;
  v6 = *(_DWORD *)(a1 + 40)
     ? PowerWriteDCValueIndex(
         0LL,
         SchemeGuid,
         &SubGroupOfPowerSettingsGuid,
         &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
         a2)
     : PowerWriteACValueIndex(
         0LL,
         SchemeGuid,
         &SubGroupOfPowerSettingsGuid,
         &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
         a2);
  ActiveScheme = v6;
  if ( !v6 )
    PowerApplySettingChanges(&SubGroupOfPowerSettingsGuid, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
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
