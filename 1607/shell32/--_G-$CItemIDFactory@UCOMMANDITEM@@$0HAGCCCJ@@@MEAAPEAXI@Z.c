/*
 * XREFs of ??_G?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAAPEAXI@Z @ 0x1803EB650
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x180093AFC (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<COMMANDITEM,117842473>::`scalar deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
