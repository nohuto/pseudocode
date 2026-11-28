/*
 * XREFs of ??_G?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAAPEAXI@Z @ 0x1803CDC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAA@XZ @ 0x18001AF3C (--1-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CItemIDFactory<NSITEM,602722783>::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<NSITEM,602722783>::~CItemIDFactory<NSITEM,602722783>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
