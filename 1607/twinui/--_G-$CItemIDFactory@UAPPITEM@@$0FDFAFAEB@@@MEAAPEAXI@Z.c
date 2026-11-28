/*
 * XREFs of ??_G?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAAPEAXI@Z @ 0x1803E9250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAA@XZ @ 0x18026FDFC (--1-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<APPITEM,1397772353>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  CItemIDFactory<APPITEM,1397772353>::~CItemIDFactory<APPITEM,1397772353>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
