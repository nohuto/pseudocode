/*
 * XREFs of ??1CFileExtension@@UEAA@XZ @ 0x1802209B8
 * Callers:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??_ECFileExtension@@UEAAPEAXI@Z @ 0x1803BEA40 (--_ECFileExtension@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileExtension::~CFileExtension(LPVOID *this)
{
  *this = &CFileExtension::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
