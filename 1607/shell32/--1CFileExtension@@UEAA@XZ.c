/*
 * XREFs of ??1CFileExtension@@UEAA@XZ @ 0x180104010
 * Callers:
 *     ??_ECFileExtension@@UEAAPEAXI@Z @ 0x1803695F0 (--_ECFileExtension@@UEAAPEAXI@Z.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x18047C3F8 (-HideExtension@@YAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileExtension::~CFileExtension(LPVOID *this)
{
  *this = &CFileExtension::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
