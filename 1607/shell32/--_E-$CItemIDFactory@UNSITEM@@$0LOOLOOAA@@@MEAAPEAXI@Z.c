/*
 * XREFs of ??_E?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAAPEAXI@Z @ 0x18033C970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ @ 0x18033C774 (--1-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<NSITEM,3203132928>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
