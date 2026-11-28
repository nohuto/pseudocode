/*
 * XREFs of ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MEAA@XZ @ 0x1800E03C8
 * Callers:
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x18000A3C8 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x1800AE7D4 (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1800DED90 (--1CCommandFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x180357710 (--_E-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  *a1 = &CItemIDFactory<ITEM_ID,427229478>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
