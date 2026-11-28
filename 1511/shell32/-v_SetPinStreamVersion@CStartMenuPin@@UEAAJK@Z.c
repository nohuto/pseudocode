/*
 * XREFs of ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z @ 0x1803C2210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CStartMenuPin::v_SetPinStreamVersion(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesVersion",
           a2);
}
