/*
 * XREFs of ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804DF1E4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805B76E0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B91C8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805B997C (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805BC57C (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BCAAC (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WriteCommonSqmData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v5; // r10
  int v7; // ebp
  char v8; // di
  char v9; // si
  bool v10; // bl
  bool v11; // cf
  char v13; // [rsp+28h] [rbp-20h]
  char v14; // [rsp+30h] [rbp-18h]

  v5 = a2;
  v7 = a4;
  v8 = (a2 & 2) != 0;
  v10 = (a2 & 4) != 0;
  v11 = (a2 & 1) != 0;
  v14 = a3 & -v8;
  LOBYTE(a2) = a2 & 1;
  v9 = a2;
  v13 = v11 ? a3 : 0;
  LOBYTE(a4) = v10;
  LOBYTE(a3) = v8;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, bool, char, char))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2,
    a3,
    a4,
    (v5 & 8) != 0,
    v13,
    v14);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool))(*(_QWORD *)a1 + 40LL))(
           a1,
           v7 & (unsigned int)-(v9 != 0),
           a5 & (unsigned int)-(v9 != 0),
           v7 & (unsigned int)-(v8 != 0),
           v10);
}
