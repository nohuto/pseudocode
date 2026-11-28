/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800D5CDC
 * Callers:
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1800D56D0 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1804A324C (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

LSTATUS __fastcall SHRegGetGUID(HKEY a1, const WCHAR *a2, const WCHAR *a3, LPCLSID pclsid)
{
  LSTATUS result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  result = SHRegGetStringEx(a1, a2, a3, 2u, (unsigned __int16 *)sz, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(sz, pclsid);
  return result;
}
