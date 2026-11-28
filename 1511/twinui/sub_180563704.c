/*
 * XREFs of sub_180563704 @ 0x180563704
 * Callers:
 *     sub_18053BBA4 @ 0x18053BBA4 (sub_18053BBA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180563704(_QWORD *a1, void *a2, __int64 a3)
{
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  bool v6; // zf
  bool v7; // sf
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+48h] [rbp+10h] BYREF

  RegistrationHandle = a2;
  a1[2] = a3;
  a1[1] = sub_18053C4C0;
  Recipient[1] = a1;
  v4 = 0;
  Recipient[0] = sub_180563860;
  v5 = PowerSettingRegisterNotification(&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, 2u, Recipient, &RegistrationHandle);
  v6 = v5 == 0;
  v7 = v5 < 0;
  if ( v5
    || (a1[4] = RegistrationHandle,
        v5 = PowerSettingRegisterNotification(&SettingGuid, 2u, Recipient, &RegistrationHandle),
        v6 = v5 == 0,
        v7 = v5 < 0,
        v5) )
  {
    if ( v7 || v6 )
      return (unsigned int)v5;
    else
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    a1[3] = RegistrationHandle;
  }
  return v4;
}
