/*
 * XREFs of ??_G?$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAAPEAXI@Z @ 0x180488A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAA@XZ @ 0x180488894 (--1-$CItemIDFactory@UITEM_ID@@$0FJCFBFAD@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEM_ID,1495602435>::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<ITEM_ID,1495602435>::~CItemIDFactory<ITEM_ID,1495602435>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
