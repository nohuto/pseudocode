/*
 * XREFs of SHRegGetStringValueMergeWow64 @ 0x1800356EC
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034F80 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     EnumerateRegisteredProtocolProgIds @ 0x18052B150 (EnumerateRegisteredProtocolProgIds.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x1800BD814 (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 */

__int64 __fastcall SHRegGetStringValueMergeWow64(HKEY a1, const WCHAR *a2, int a3, _WORD *a4, int a5)
{
  int String; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h]

  *a4 = 0;
  String = SHRegOpenKeyMergeWow64(a1, a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringExW((_DWORD)hKey, 0, a3, 2, (__int64)a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
