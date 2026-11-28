/*
 * XREFs of ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D3A38
 * Callers:
 *     ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D3570 (-DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3FA0 (-GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D24D8 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        CALID a2,
        int a3,
        HSTRING *a4)
{
  signed int LastError; // eax
  int v8; // ebx
  HSTRING v9; // rcx
  HSTRING string[2]; // [rsp+40h] [rbp-168h] BYREF
  WCHAR CalData[152]; // [rsp+50h] [rbp-158h] BYREF

  string[1] = (HSTRING)-2LL;
  memset_0(CalData, 0, 0x12CuLL);
  if ( GetCalendarInfoEx(0LL, a2, 0LL, a3 + 7, CalData, 150, 0LL)
    || GetCalendarInfoEx(0LL, 1u, 0LL, a3 + 7, CalData, 150, 0LL) )
  {
    goto LABEL_6;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  if ( v8 >= 0 )
  {
LABEL_6:
    string[0] = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set<150>(string, CalData);
    if ( v8 >= 0 )
    {
      v9 = string[0];
      string[0] = 0LL;
      *a4 = v9;
    }
    WindowsDeleteString(string[0]);
    string[0] = 0LL;
  }
  return (unsigned int)v8;
}
