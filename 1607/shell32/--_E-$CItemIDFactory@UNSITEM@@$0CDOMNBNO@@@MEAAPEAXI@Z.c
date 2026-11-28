/*
 * XREFs of ??_E?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAAPEAXI@Z @ 0x180339AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ @ 0x180339780 (--1-$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<NSITEM,602722782>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
