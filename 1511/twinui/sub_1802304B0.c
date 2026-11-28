/*
 * XREFs of sub_1802304B0 @ 0x1802304B0
 * Callers:
 *     sub_1800EAF60 @ 0x1800EAF60 (sub_1800EAF60.c)
 *     sub_180230670 @ 0x180230670 (sub_180230670.c)
 *     sub_180230B00 @ 0x180230B00 (sub_180230B00.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1802304B0(DWORD dwProcessId, _WORD *a2, _DWORD *a3, _WORD *a4, _DWORD *a5)
{
  signed __int32 LastError; // edi
  int v7; // r14d
  int v8; // esi
  HANDLE v10; // rbx
  bool v11; // sf
  signed __int32 v12; // eax
  wchar_t *v13; // r11
  __int64 v14; // r11
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD *v18; // [rsp+30h] [rbp-D0h]
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-C0h] BYREF

  v18 = a3;
  memset(ExeName, 0, sizeof(ExeName));
  LastError = 0;
  v7 = 0;
  v8 = 0;
  dwSize = 1040;
  v10 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v10 )
    goto LABEL_26;
  LastError = GetLastError();
  v11 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v11 = LastError < 0;
  }
  if ( !v11 )
  {
LABEL_26:
    if ( !QueryFullProcessImageNameW(v10, 0, ExeName, &dwSize) )
    {
      v12 = GetLastError();
      LastError = v12;
      if ( v12 > 0 )
        LastError = (unsigned __int16)v12 | 0x80070000;
    }
    if ( LastError >= 0 )
    {
      v13 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
      if ( v13 )
      {
        *v13 = 0;
        if ( a2 )
        {
          v7 = sub_18005756C(v13 + 1, 0x7FFFFFFFuLL, &v16);
          if ( v7 >= 0 )
          {
            v7 = sub_18004C07C(a2, (unsigned int)*v18, v14 + 2);
            *v18 = v16 + 1;
          }
        }
        if ( a4 )
        {
          v8 = sub_18005756C(ExeName, 0x7FFFFFFFuLL, &v16);
          if ( v8 >= 0 )
          {
            v8 = sub_18004C07C(a4, (unsigned int)*a5, (__int64)ExeName);
            *a5 = v16 + 1;
          }
        }
      }
      else
      {
        LastError = -2147418113;
      }
    }
    if ( v10 )
      CloseHandle(v10);
    if ( LastError >= 0 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      return (unsigned int)v8;
    }
  }
  return (unsigned int)LastError;
}
