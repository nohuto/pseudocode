/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x1805059D0
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804CA808 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     WriteCabinetState @ 0x18000FDD0 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x180062120 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x180505A44 (BroadcastCabinetStateChangeAsync.c)
 */

__int64 BroadcastAdvancedSettingChangeAsync()
{
  CABINETSTATE pcs; // [rsp+20h] [rbp-28h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, 0LL);
  return BroadcastCabinetStateChangeAsync();
}
