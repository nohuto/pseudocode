/*
 * XREFs of ??_E?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAAPEAXI@Z @ 0x1802DDEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18001385C (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
