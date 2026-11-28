/*
 * XREFs of ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801BB1F0
 * Callers:
 *     ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BAFB0 (-Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801BB260 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // bl
  int v5; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  DWORD pdwValue; // [rsp+48h] [rbp+10h] BYREF

  v8 = HIDWORD(this);
  v4 = 0;
  v7 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
              (const WCHAR *)L"TestRetailDemoSupported",
              a4,
              &v7) >= 0
    || SLGetWindowsInformationDWORD(L"RetailDemo.License-RetailDemoAllowed", &pdwValue) < 0 )
  {
    v5 = v7;
  }
  else
  {
    if ( pdwValue )
      return 1;
    v5 = 0;
  }
  if ( v5 )
    return 1;
  return v4;
}
