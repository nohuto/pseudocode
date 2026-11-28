/*
 * XREFs of MultiByteToWideChar_0 @ 0x180121230
 * Callers:
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804AC3B0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall MultiByteToWideChar_0(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  return MultiByteToWideChar(CodePage, dwFlags, lpMultiByteStr, cbMultiByte, lpWideCharStr, cchWideChar);
}
