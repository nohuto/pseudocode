/*
 * XREFs of PciDebugDevicePowerCallback @ 0x1C000FDC0
 * Callers:
 *     <none>
 * Callees:
 *     PciStallForPowerChange @ 0x1C00032A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0010130 (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciDebugDevicePowerCallback(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v6; // rcx
  unsigned __int8 v7; // al
  int v8; // ebp
  unsigned int v9; // r8d
  char v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch] BYREF

  v2 = 0;
  if ( a1 == 1 )
  {
    v6 = 4LL;
  }
  else
  {
    if ( a1 != 4 )
      return 0LL;
    v6 = 0LL;
  }
  *(_QWORD *)(a2 + 1432) = v6 | *(_QWORD *)(a2 + 1432) & 0xFFFFFFFFFFFFFFFBuLL;
  if ( a1 == 4 && *(_DWORD *)(a2 + 4) == 1 && *(_DWORD *)(a2 + 1032) != 4 )
    return 0LL;
  v7 = *(_BYTE *)(a2 + 47);
  if ( !v7 )
    return 0LL;
  PciReadDeviceConfig(a2, &v10, v7, 8u);
  v8 = (v11 & 3) + 1;
  if ( v8 == a1 )
    return 0LL;
  v9 = *(unsigned __int8 *)(a2 + 47) + 4;
  LOWORD(v11) = ((v11 ^ (a1 - 1)) & 3 ^ v11) & 0x7FFF;
  PciWriteDeviceConfig(a2, (__int64)&v11, v9, 2);
  *(_BYTE *)(a2 + 1340) = 100;
  *(_DWORD *)(a2 + 1044) = PciPowerDelayTable[4 * v8 - 5 + a1];
  PciStallForPowerChange(a2, a1);
  if ( a1 == 1 )
    return (unsigned int)PciEarlyRestoreExecuteRestore(a2);
  return v2;
}
