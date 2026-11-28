/*
 * XREFs of ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B89F4
 * Callers:
 *     ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B8D44 (-_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // rcx
  signed int LastError; // eax
  int wMonth; // [rsp+28h] [rbp-39h]
  int wDay; // [rsp+30h] [rbp-31h]
  int wHour; // [rsp+38h] [rbp-29h]
  int wMinute; // [rsp+40h] [rbp-21h]
  int wSecond; // [rsp+48h] [rbp-19h]
  DWORD nSize; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp-1h] BYREF
  __int64 v14; // [rsp+68h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp+1Fh] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp+2Fh] BYREF

  v16 = -2LL;
  *a2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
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
           (__int64)&v13,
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
      v4 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a2 = v4;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v3;
}
