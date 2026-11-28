/*
 * XREFs of ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x1803422A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1803420DC (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

CItemIDFactory<APPINSTITEM,1346449985> *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::`vector deleting destructor'(
        CItemIDFactory<APPINSTITEM,1346449985> *this,
        char a2)
{
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
