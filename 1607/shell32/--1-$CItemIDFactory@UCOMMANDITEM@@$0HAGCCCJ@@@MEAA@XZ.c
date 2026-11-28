/*
 * XREFs of ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x180093AFC
 * Callers:
 *     ??1CCommandFolder@@EEAA@XZ @ 0x18002D768 (--1CCommandFolder@@EEAA@XZ.c)
 *     ??_G?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAAPEAXI@Z @ 0x1803EB650 (--_G-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
