/*
 * XREFs of WideCharToMultiByte_0 @ 0x1801CEADE
 * Callers:
 *     WideStrToUrlEncode @ 0x180576714 (WideStrToUrlEncode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall WideCharToMultiByte_0(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  return WideCharToMultiByte(
           CodePage,
           dwFlags,
           lpWideCharStr,
           cchWideChar,
           lpMultiByteStr,
           cbMultiByte,
           lpDefaultChar,
           lpUsedDefaultChar);
}
