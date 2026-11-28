/*
 * XREFs of ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800AAAB4
 * Callers:
 *     ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800AB080 (-_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 *v6; // rax
  signed int LastError; // eax
  int wMonth; // [rsp+28h] [rbp-39h]
  int wDay; // [rsp+30h] [rbp-31h]
  int wHour; // [rsp+38h] [rbp-29h]
  int wMinute; // [rsp+40h] [rbp-21h]
  int wSecond; // [rsp+48h] [rbp-19h]
  DWORD nSize; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp-1h] BYREF
  __int64 v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  __int64 v18; // [rsp+78h] [rbp+17h]
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp+1Fh] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp+2Fh] BYREF

  v18 = -2LL;
  *a2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  GetLocalTime(&SystemTime);
  memset_0(Buffer, 0, sizeof(Buffer));
  nSize = 16;
  if ( GetComputerNameW(Buffer, &nSize) )
  {
    wSecond = SystemTime.wSecond;
    wMinute = SystemTime.wMinute;
    wHour = SystemTime.wHour;
    wDay = SystemTime.wDay;
    wMonth = SystemTime.wMonth;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v15,
           (size_t *)L"%ws-%d%02d%02d %02d%02d%02d-%ws",
           Buffer,
           SystemTime.wYear,
           wMonth,
           wDay,
           wHour,
           wMinute,
           wSecond,
           L"DirectAccess Logs.html");
    if ( v3 >= 0 )
    {
      v6 = v15;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a2 = v6;
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v5 = 89LL;
LABEL_13:
        WPP_SF_D(v4[2], v5, &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids, (unsigned int)v3);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( v3 < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v5 = 90LL;
        goto LABEL_13;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v3;
}
