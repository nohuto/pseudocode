/*
 * XREFs of ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180200B68
 * Callers:
 *     ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802009A0 (-Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180200BE0 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        int a4)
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
              -2147483646,
              (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
              (unsigned int)L"TestRetailDemoSupported",
              a4,
              (__int64)&v7) >= 0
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
