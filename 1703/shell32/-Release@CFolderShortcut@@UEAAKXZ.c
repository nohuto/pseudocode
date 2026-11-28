/*
 * XREFs of ?Release@CFolderShortcut@@UEAAKXZ @ 0x180354BF0
 * Callers:
 *     ?Release@CFolderShortcut@@W7EAAKXZ @ 0x180118ED0 (-Release@CFolderShortcut@@W7EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBA@EAAKXZ @ 0x180118EE0 (-Release@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBI@EAAKXZ @ 0x180118EF0 (-Release@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCA@EAAKXZ @ 0x180118F00 (-Release@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCI@EAAKXZ @ 0x180118F10 (-Release@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDA@EAAKXZ @ 0x180118F20 (-Release@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDI@EAAKXZ @ 0x180118F30 (-Release@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEA@EAAKXZ @ 0x180118F40 (-Release@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEI@EAAKXZ @ 0x180118F50 (-Release@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFA@EAAKXZ @ 0x180118F60 (-Release@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFI@EAAKXZ @ 0x180118F70 (-Release@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGA@EAAKXZ @ 0x180118F80 (-Release@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGI@EAAKXZ @ 0x180118F90 (-Release@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHA@EAAKXZ @ 0x180118FA0 (-Release@CFolderShortcut@@WHA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHI@EAAKXZ @ 0x180118FB0 (-Release@CFolderShortcut@@WHI@EAAKXZ.c)
 *     CFolderShortcut_CreateInstance @ 0x1803560E0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x180352F9C (--1CFolderShortcut@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderShortcut::Release(CFolderShortcut *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
