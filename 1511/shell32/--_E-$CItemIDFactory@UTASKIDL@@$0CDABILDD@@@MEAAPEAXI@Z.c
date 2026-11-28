/*
 * XREFs of ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x180512D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ @ 0x180512C98 (--1-$CItemIDFactory@UNSITEM@@$0CDOMNBNO@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<TASKIDL,587303731>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
