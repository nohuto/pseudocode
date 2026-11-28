/*
 * XREFs of ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180002A0C
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000298C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180022320 (RegSetValueExW.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18002E6BC (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::WriteStateName(struct StateSpace *a1, const BYTE *a2)
{
  unsigned int v3; // edi
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v3 = StateSpace::CreateSystemAppDataRoamingSubkey(a1, &hKey);
  if ( !v3 )
    v3 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, a2, 8u);
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
