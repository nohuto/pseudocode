/*
 * XREFs of SHRegOpenKeyMergeWow64 @ 0x1800BD814
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034DFC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x1800356EC (SHRegGetStringValueMergeWow64.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x1800BD3D0 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x180293930 (SHExtCoCreateInstanceCheckCategory.c)
 *     sub_18052B044 @ 0x18052B044 (sub_18052B044.c)
 * Callees:
 *     <none>
 */

int __fastcall SHRegOpenKeyMergeWow64(HKEY hKey, LPCWSTR lpSubKey, __int64 a3, HKEY *phkResult)
{
  int result; // eax
  bool v8; // sf

  *phkResult = 0LL;
  result = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( v8 )
  {
    result = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20219u, phkResult);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
