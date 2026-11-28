/*
 * XREFs of ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180008560
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180006BBC (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800084DC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x180081538 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 * Callees:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180016C10 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     RegGetValueW @ 0x18003A970 (RegGetValueW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 */

__int64 __fastcall StateChangeNotification::ReadStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  unsigned int ValueW; // edi
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = 0LL;
  ValueW = StateSpace::OpenSystemAppDataRoamingSubkey(a1, &hkey);
  if ( !ValueW )
  {
    pcbData = 8;
    ValueW = RegGetValueW(hkey, 0LL, L"WnfStateName", 8u, 0LL, a2, &pcbData);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return ValueW;
}
