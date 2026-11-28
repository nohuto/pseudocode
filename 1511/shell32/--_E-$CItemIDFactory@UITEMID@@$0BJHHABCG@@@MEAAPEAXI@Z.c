/*
 * XREFs of ??_E?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x18027DF50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180012684 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEMID,427229478>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
