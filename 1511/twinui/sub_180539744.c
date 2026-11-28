/*
 * XREFs of sub_180539744 @ 0x180539744
 * Callers:
 *     sub_180539908 @ 0x180539908 (sub_180539908.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180539744(__int64 a1, unsigned int *a2)
{
  int v3; // ebx
  HANDLE FirstFileW; // rsi
  signed __int32 LastError; // eax
  unsigned int v6; // edi
  int v7; // ecx
  int v8; // ecx
  signed __int32 v9; // eax
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[5]; // [rsp+30h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF

  lpFileName[3] = (LPCWSTR)-2LL;
  *a2 = 0;
  memset(lpFileName, 0, 24);
  v3 = sub_1800C5F00((wchar_t **)lpFileName, L"%s\\*.png", a1);
  if ( v3 >= 0 )
  {
    FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
    if ( FirstFileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError == 2 )
      {
        v3 = 0;
        goto LABEL_28;
      }
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 && FirstFileW != (HANDLE)-1LL )
    {
      v6 = 0;
      while ( 1 )
      {
        v7 = 46 - (unsigned __int16)FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
          v7 = -(unsigned __int16)FindFileData.cFileName[1];
        if ( !v7 )
          goto LABEL_20;
        v8 = 46 - (unsigned __int16)FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
        {
          v8 = 46 - (unsigned __int16)FindFileData.cFileName[1];
          if ( FindFileData.cFileName[1] == 46 )
            v8 = -(unsigned __int16)FindFileData.cFileName[2];
        }
        if ( !v8 )
          goto LABEL_20;
        if ( swscanf_s((const wchar_t *const)FindFileData.cFileName, L"Capture%03u.png", &v11) == 1 )
          break;
LABEL_24:
        if ( v3 < 0 )
        {
LABEL_25:
          if ( v3 >= 0 )
            *a2 = v6;
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( v6 <= (unsigned int)v11 )
        v6 = v11;
LABEL_20:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_25;
        v9 = GetLastError();
        v3 = v9;
        if ( v9 > 0 )
          v3 = (unsigned __int16)v9 | 0x80070000;
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  sub_1800C57DC((__int64)lpFileName);
  return (unsigned int)v3;
}
