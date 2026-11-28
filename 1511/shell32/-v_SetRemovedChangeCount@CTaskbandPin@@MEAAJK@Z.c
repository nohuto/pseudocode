/*
 * XREFs of ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z @ 0x18015B2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CTaskbandPin::v_SetRemovedChangeCount(CTaskbandPin *this, int a2)
{
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesRemovedChanges",
           a2);
}
