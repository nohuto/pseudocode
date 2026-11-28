/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x18047D9D8
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x180455270 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ReadCabinetState @ 0x1800D23D0 (ReadCabinetState.c)
 *     WriteCabinetState @ 0x1800FAF20 (WriteCabinetState.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x18047DA48 (BroadcastCabinetStateChangeAsync.c)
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
