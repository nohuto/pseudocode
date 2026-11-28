/*
 * XREFs of ??_E?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAAPEAXI@Z @ 0x18036C410
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAA@XZ @ 0x18036C260 (--1-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<PUBITEMID,427165698>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<PUBITEMID,427165698>::~CItemIDFactory<PUBITEMID,427165698>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
