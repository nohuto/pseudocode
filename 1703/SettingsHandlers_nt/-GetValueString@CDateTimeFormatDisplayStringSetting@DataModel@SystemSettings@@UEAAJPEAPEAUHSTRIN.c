/*
 * XREFs of ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D24D8 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800D3A38 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::GetValueString(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        HSTRING *a2)
{
  signed int v4; // edi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  signed int v9; // eax
  signed int v10; // eax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v11; // rcx
  int LocalizedDayName; // eax
  LCTYPE v13; // edx
  int TimeFormat; // eax
  LCTYPE v15; // edx
  signed int LastError; // eax
  HSTRING v17; // rax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR LCData[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Format[152]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR DateStr[152]; // [rsp+1A8h] [rbp+A0h] BYREF

  v21 = -2LL;
  v4 = 0;
  string = 0LL;
  memset_0(Format, 0, 0x12CuLL);
  memset_0(DateStr, 0, 0x12CuLL);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetLocalTime(&SystemTime);
  v5 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL);
  if ( !v5 )
  {
    v15 = 121;
LABEL_22:
    if ( GetLocaleInfoEx(0LL, v15, Format, 150) )
    {
      TimeFormat = GetTimeFormatEx(0LL, 0, &SystemTime, Format, DateStr, 150);
LABEL_24:
      if ( TimeFormat )
        goto LABEL_28;
    }
LABEL_25:
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 < 0 )
      goto LABEL_31;
LABEL_28:
    LocalizedDayName = Microsoft::WRL::Wrappers::HString::Set<150>(&string, DateStr);
LABEL_29:
    v4 = LocalizedDayName;
    if ( LocalizedDayName >= 0 )
    {
      v17 = string;
      string = 0LL;
      *a2 = v17;
    }
    goto LABEL_31;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v15 = 4099;
    goto LABEL_22;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v13 = 31;
LABEL_17:
    if ( GetLocaleInfoEx(0LL, v13, Format, 150) )
    {
      TimeFormat = GetDateFormatEx(0LL, 0x40u, &SystemTime, Format, DateStr, 150, 0LL);
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = 32;
    goto LABEL_17;
  }
  if ( v8 != 1 )
  {
    v4 = -2147024809;
    goto LABEL_31;
  }
  if ( GetLocaleInfoEx(0LL, 0x20001009u, &LCData[2], 2) )
    goto LABEL_14;
  v9 = GetLastError();
  v4 = v9;
  if ( v9 > 0 )
    v4 = (unsigned __int16)v9 | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_14:
    *(_DWORD *)LCData = 0;
    if ( !GetLocaleInfoEx(0LL, 0x2000100Cu, LCData, 2) )
    {
      v10 = GetLastError();
      v4 = v10;
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
    }
    if ( v4 >= 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v11,
                           *(CALID *)&LCData[2],
                           *(int *)LCData,
                           &string);
      goto LABEL_29;
    }
  }
LABEL_31:
  WindowsDeleteString(string);
  return (unsigned int)v4;
}
