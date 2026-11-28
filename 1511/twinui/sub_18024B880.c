/*
 * XREFs of sub_18024B880 @ 0x18024B880
 * Callers:
 *     sub_18024B5DC @ 0x18024B5DC (sub_18024B5DC.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18024B880(int cbMultiByte, LPCCH lpMultiByteStr, WCHAR **a3)
{
  int v6; // eax
  __int64 cchWideChar; // rsi
  signed __int32 LastError; // eax
  int v9; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v11; // rdi

  *a3 = 0LL;
  v6 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, cbMultiByte, 0LL, 0);
  cchWideChar = v6;
  if ( v6 )
    goto LABEL_5;
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
    v9 = (unsigned __int16)LastError | 0x80070000;
  if ( v9 >= 0 )
  {
LABEL_5:
    lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * ((int)cchWideChar + 1));
    v11 = lpWideCharStr;
    if ( !lpWideCharStr )
      return (unsigned int)-2147024882;
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar) )
    {
      v9 = 0;
    }
    else
    {
      v9 = sub_1800B1F90();
      if ( v9 < 0 )
      {
LABEL_11:
        CoTaskMemFree(v11);
        return (unsigned int)v9;
      }
    }
    v11[cchWideChar] = 0;
    *a3 = v11;
    v11 = 0LL;
    goto LABEL_11;
  }
  return (unsigned int)v9;
}
