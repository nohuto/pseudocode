/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C00110D0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0005390 (PciStallForPowerChange.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C001144C (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v6; // rcx
  unsigned __int8 v7; // al
  __int64 v8; // rbp
  unsigned int v9; // r8d
  char v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch] BYREF

  v2 = 0;
  if ( a1 != 1 && a1 != 4 )
    return 0LL;
  v6 = 0LL;
  if ( a1 == 1 )
    v6 = 4LL;
  *(_QWORD *)(a2 + 1440) = *(_QWORD *)(a2 + 1440) & 0xFFFFFFFFFFFFFFFBuLL | v6;
  if ( a1 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1032) != 4 )
    return 0LL;
  v7 = *(_BYTE *)(a2 + 47);
  if ( !v7 )
    return 0LL;
  PciReadDeviceConfig(a2, &v10, v7, 8u);
  v8 = (v11 & 3u) + 1;
  if ( (_DWORD)v8 == a1 )
    return 0LL;
  v9 = *(unsigned __int8 *)(a2 + 47) + 4;
  LOWORD(v11) = v11 & 0x7FFC | (a1 - 1) & 3;
  PciWriteDeviceConfig(a2, (__int64)&v11, v9, 2);
  *(_BYTE *)(a2 + 1340) = 100;
  *(_DWORD *)(a2 + 1044) = PciPowerDelayTable[4 * v8 - 5 + a1];
  PciStallForPowerChange(a2, a1);
  if ( a1 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
