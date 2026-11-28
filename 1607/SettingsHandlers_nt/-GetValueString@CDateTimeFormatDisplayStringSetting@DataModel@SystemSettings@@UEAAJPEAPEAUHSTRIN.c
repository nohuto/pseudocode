/*
 * XREFs of ?GetValueString@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F8D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAUHSTRING__@@@Z @ 0x1800F89D8 (-GetLocalizedDayName@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAJKKPEAPEAU.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x18022FB28 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::GetValueString(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        HSTRING *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  signed int v6; // ebx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  signed int v11; // eax
  signed int v12; // eax
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v13; // rcx
  int LocalizedDayName; // eax
  LCTYPE v15; // edx
  int TimeFormat; // eax
  LCTYPE v17; // edx
  signed int LastError; // eax
  HSTRING v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rsi
  __int64 cchDate; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v26; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR LCData[2]; // [rsp+50h] [rbp-B0h] BYREF
  int TlsValue; // [rsp+58h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Format[152]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DateStr[152]; // [rsp+1A0h] [rbp+A0h] BYREF

  v26 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
        &asc_180397480[479LL - v5],
        this);
  }
  v6 = 0;
  string = 0LL;
  memset_0(Format, 0, 0x12CuLL);
  memset_0(DateStr, 0, 0x12CuLL);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetLocalTime(&SystemTime);
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL);
  if ( !v7 )
  {
    v17 = 121;
LABEL_29:
    if ( GetLocaleInfoEx(0LL, v17, Format, 150) )
    {
      TimeFormat = GetTimeFormatEx(0LL, 0, &SystemTime, Format, DateStr, 150);
LABEL_31:
      if ( TimeFormat )
        goto LABEL_35;
    }
LABEL_32:
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 < 0 )
      goto LABEL_38;
LABEL_35:
    LocalizedDayName = Microsoft::WRL::Wrappers::HString::Set<150>(&string, DateStr);
LABEL_36:
    v6 = LocalizedDayName;
    if ( LocalizedDayName >= 0 )
    {
      v19 = string;
      string = 0LL;
      *a2 = v19;
    }
    goto LABEL_38;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v17 = 4099;
    goto LABEL_29;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v15 = 31;
LABEL_24:
    if ( GetLocaleInfoEx(0LL, v15, Format, 150) )
    {
      TimeFormat = GetDateFormatEx(0LL, 0x40u, &SystemTime, Format, DateStr, 150, 0LL);
      goto LABEL_31;
    }
    goto LABEL_32;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = 32;
    goto LABEL_24;
  }
  if ( v10 != 1 )
  {
    v6 = -2147024809;
    goto LABEL_38;
  }
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_21;
  v11 = GetLastError();
  v6 = v11;
  if ( v11 > 0 )
    v6 = (unsigned __int16)v11 | 0x80070000;
  if ( v6 >= 0 )
  {
LABEL_21:
    *(_DWORD *)v25 = 0;
    if ( !GetLocaleInfoEx(0LL, 0x2000100Cu, v25, 2) )
    {
      v12 = GetLastError();
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      LocalizedDayName = SystemSettings::DataModel::CRegionFormatNotificationSingleton::GetLocalizedDayName(
                           v13,
                           *(CALID *)LCData,
                           *(int *)v25,
                           &string);
      goto LABEL_36;
    }
  }
LABEL_38:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(cchDate) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_be1f7b861ffc3e10fddc2f0ae1737eb0_Traceguids,
      &asc_180397480[v21],
      this,
      cchDate);
  }
  WindowsDeleteString(string);
  string = 0LL;
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)v6;
}
