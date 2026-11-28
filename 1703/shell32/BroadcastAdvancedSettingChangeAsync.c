/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x18047B438
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804528C0 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ReadCabinetState @ 0x1800CF3C0 (ReadCabinetState.c)
 *     WriteCabinetState @ 0x1800FC620 (WriteCabinetState.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x18047B4A8 (BroadcastCabinetStateChangeAsync.c)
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
