/*
 * XREFs of ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x1803A97F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAA@XZ @ 0x1803A96CC (--1-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<TASKIDL,587303731>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<TASKIDL,587303731>::~CItemIDFactory<TASKIDL,587303731>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
