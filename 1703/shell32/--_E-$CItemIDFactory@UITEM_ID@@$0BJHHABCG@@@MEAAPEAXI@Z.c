/*
 * XREFs of ??_E?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x1802F6DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x180047B58 (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CItemIDFactory<ITEM_ID,427229478>::`vector deleting destructor'(_QWORD *lpMem, char a2)
{
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
