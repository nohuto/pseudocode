/*
 * XREFs of ?_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1801270F8
 * Callers:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CSkyDriveNetworkStatesSSO::_SendNotifications(__int64 a1, int a2)
{
  int v2; // eax
  _BYTE dwItem1[12]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)dwItem1 = 10LL;
  *(_DWORD *)&dwItem1[8] = 0;
  v2 = *(_DWORD *)(a1 + 104) ^ a2;
  *(_DWORD *)(a1 + 104) = a2;
  *(_DWORD *)&dwItem1[2] = 21;
  *(_DWORD *)&dwItem1[6] = v2;
  SHChangeNotify(0x4000000, 0x3000u, dwItem1, 0LL);
}
