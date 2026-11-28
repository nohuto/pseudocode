/*
 * XREFs of ??_E?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x18038CA50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAA@XZ @ 0x18025A1DC (--1-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEM_ID,427229478>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<ITEM_ID,427229478>::~CItemIDFactory<ITEM_ID,427229478>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
