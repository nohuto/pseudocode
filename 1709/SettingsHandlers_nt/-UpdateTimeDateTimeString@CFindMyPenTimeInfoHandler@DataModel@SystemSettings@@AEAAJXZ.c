/*
 * XREFs of ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18002C5C4
 * Callers:
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BBF70 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801BBD7C (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801BC894 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this)
{
  signed int LastError; // eax
  signed int v3; // ebx
  __int64 v4; // rdx
  signed int v6; // eax
  signed int v7; // eax
  __int64 v8; // rdx
  signed int v9; // eax
  int lpDateStr; // [rsp+20h] [rbp-E0h]
  FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME LocalFileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME v14; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR DateStr[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR TimeStr[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v14 = 0LL;
  InputTrackerUtils::GetPenLocation(v13);
  FileTime = v14;
  if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&FileTime) )
  {
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 520LL;
      goto LABEL_7;
    }
    if ( !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
    {
      v6 = GetLastError();
      v3 = v6;
      if ( v6 > 0 )
        v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 521LL;
      goto LABEL_7;
    }
    memset_0(DateStr, 0, 0x208uLL);
    if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, 0LL, DateStr, 260, 0LL) )
    {
      v7 = GetLastError();
      v3 = v7;
      if ( v7 > 0 )
        v3 = (unsigned __int16)v7 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 524LL;
      goto LABEL_7;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 256,
           DateStr,
           -1LL);
    if ( v3 < 0 )
    {
      v8 = 525LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    memset_0(TimeStr, 0, 0x208uLL);
    if ( !GetTimeFormatEx(0LL, 2u, &SystemTime, 0LL, TimeStr, 260) )
    {
      v9 = GetLastError();
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 527LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v3,
        lpDateStr);
      return (unsigned int)v3;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 280,
           TimeStr,
           -1LL);
    if ( v3 < 0 )
    {
      v8 = 528LL;
      goto LABEL_21;
    }
  }
  return 0LL;
}
