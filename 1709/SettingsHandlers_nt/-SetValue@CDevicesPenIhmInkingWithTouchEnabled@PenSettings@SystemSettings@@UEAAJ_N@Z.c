/*
 * XREFs of ?SetValue@CDevicesPenIhmInkingWithTouchEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801910D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180065E30 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmInkingWithTouchEnabled::SetValue(
        SystemSettings::PenSettings::CDevicesPenIhmInkingWithTouchEnabled *this,
        char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x13A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
