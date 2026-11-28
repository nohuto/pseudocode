/*
 * XREFs of ??_E?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAAPEAXI@Z @ 0x1804AB240
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAA@XZ @ 0x1804AB114 (--1-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEM_ID,428278548>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<ITEM_ID,428278548>::~CItemIDFactory<ITEM_ID,428278548>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
