/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x1804D5A18
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1804D6490 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804D6F64 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this)
{
  HLOCAL *v2; // rsi
  int v3; // edi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v2 = (HLOCAL *)((char *)this + 8);
  v3 = 0;
  do
  {
    _FreeIncludeInLibraryItem(*v2);
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 0x20 );
  CZeroInitNew::operator delete(this);
  return this;
}
