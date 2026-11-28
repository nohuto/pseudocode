/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C4F90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     TemplateEventDescriptor @ 0x1800C57B0 (TemplateEventDescriptor.c)
 *     ClearQuickLinksForShare @ 0x180234788 (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2)
{
  char v2; // bl
  int v4; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  __int64 dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 v8; // [rsp+2Ah] [rbp-1Eh]

  v2 = 0;
  *((_BYTE *)this + 240) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Share_Settings_Clear_History_Start);
  v8 = 0;
  dwItem1 = 10;
  dwItem1_2 = 0x400000011LL;
  v4 = ClearQuickLinksForShare(this, a2);
  if ( v4 >= 0 )
  {
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    v2 = 1;
  }
  *((_BYTE *)this + 240) = v2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803405F8);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Share_Settings_Clear_History_Stop);
  return (unsigned int)v4;
}
