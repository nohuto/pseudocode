/*
 * XREFs of ConstructStringFromCurrentDll @ 0x180575F08
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180480190 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180498250 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1804A0D64 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18002CED4 (ConstructMessageStringW.c)
 */

__int64 ConstructStringFromCurrentDll(_QWORD *a1, unsigned __int16 a2, ...)
{
  _WORD *v3; // rax
  va_list v5; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v5, va);
  v3 = ConstructMessageStringW((__int64)&_ImageBase, a2, &v5);
  *a1 = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
