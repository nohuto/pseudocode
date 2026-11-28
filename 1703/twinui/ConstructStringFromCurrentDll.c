/*
 * XREFs of ConstructStringFromCurrentDll @ 0x1804AAD48
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x18039A5B0 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1803B1774 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA3C0 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ConstructMessageStringW @ 0x1804AC114 (ConstructMessageStringW.c)
 */

__int64 ConstructStringFromCurrentDll(wchar_t **formattedString, unsigned __int16 resourceID, ...)
{
  wchar_t *v3; // rax
  char *args; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, resourceID);
  va_copy(args, va);
  v3 = ConstructMessageStringW((HINSTANCE__ *)&CLSID_OpenControlPanel, (const wchar_t *)resourceID, &args);
  *formattedString = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
