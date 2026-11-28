/*
 * XREFs of ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803DCE9C
 * Callers:
 *     ?Initialize@CDeviceSettingsProvider@@AEAAJK@Z @ 0x1803DCDE8 (-Initialize@CDeviceSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::InitializeProcessInformation(
        CDeviceSettingsProvider *this,
        unsigned int dwProcessID)
{
  int v3; // ebx
  HANDLE v4; // rsi
  signed int LastError; // eax
  signed int v6; // eax
  PSID *v7; // rdi
  signed int v8; // eax
  signed int v9; // eax
  signed int v10; // eax
  wchar_t *v11; // rax
  void *hToken; // [rsp+60h] [rbp+30h] BYREF
  unsigned int packageLength; // [rsp+68h] [rbp+38h] BYREF
  wchar_t *pszPackageSid; // [rsp+70h] [rbp+40h] BYREF

  this->_dwProcessID = dwProcessID;
  v3 = 0;
  v4 = OpenProcess(0x400u, 0, dwProcessID);
  if ( !v4 )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  hToken = 0LL;
  if ( v3 >= 0 && !OpenProcessToken(v4, 8u, &hToken) )
  {
    v6 = GetLastError();
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
  }
  v7 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(hToken, TokenAppContainerSid, 0LL, 0, &packageLength) && GetLastError() != 122 )
    {
      v8 = GetLastError();
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( packageLength > 8 )
      {
        v7 = (PSID *)LocalAlloc(0, packageLength);
        if ( !v7 )
          v3 = -2147024882;
        if ( v3 >= 0 && !GetTokenInformation(hToken, TokenAppContainerSid, v7, packageLength, &packageLength) )
        {
          v9 = GetLastError();
          v3 = v9;
          if ( v9 > 0 )
            v3 = (unsigned __int16)v9 | 0x80070000;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  if ( hToken )
    CloseHandle(hToken);
  if ( v4 )
    CloseHandle(v4);
  pszPackageSid = 0LL;
  if ( v3 >= 0 )
  {
    if ( !ConvertSidToStringSidW(*v7, &pszPackageSid) )
    {
      v10 = GetLastError();
      v3 = v10;
      if ( v10 > 0 )
        v3 = (unsigned __int16)v10 | 0x80070000;
    }
    v11 = pszPackageSid;
    if ( v3 >= 0 )
    {
      if ( pszPackageSid )
      {
        v3 = Windows::Internal::String::_InitializeHelper(&this->_strPackageSid, pszPackageSid);
        v11 = pszPackageSid;
      }
      else
      {
        v3 = -2147467261;
      }
    }
    if ( v11 )
      LocalFree(v11);
  }
  if ( v7 )
    LocalFree(v7);
  return (unsigned int)v3;
}
