/*
 * XREFs of ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180032B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CKeyboardSettingHelper *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  UINT v4; // ecx
  char v5; // al
  signed int LastError; // eax
  __int64 pvParam; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 43);
  v2 = 0;
  v4 = 58;
  if ( v1 == 58 || (v4 = 52, v1 == 52) )
  {
    pvParam = 8LL;
    if ( SystemParametersInfoW(v4, 8u, &pvParam, 0) )
    {
      v5 = BYTE4(pvParam);
LABEL_8:
      *((_BYTE *)this + 168) = v5 & 1;
      return v2;
    }
  }
  else
  {
    if ( v1 != 50 )
      return v2;
    v9[0] = 24LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    if ( SystemParametersInfoW(0x32u, 0x18u, v9, 0) )
    {
      v5 = BYTE4(v9[0]);
      goto LABEL_8;
    }
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  else
    return (unsigned int)LastError;
}
