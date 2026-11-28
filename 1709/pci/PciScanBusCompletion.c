/*
 * XREFs of PciScanBusCompletion @ 0x1C003CA58
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C00329DC (PciGetSavedSlotInformation.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003C4A0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciSaveSlotInformation @ 0x1C004F040 (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciScanBusCompletion(struct _KEVENT *a1)
{
  __int64 v2; // r9
  __int64 i; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // eax
  int v8; // r9d
  _BYTE v9[4]; // [rsp+30h] [rbp-148h] BYREF
  _WORD v10[6]; // [rsp+34h] [rbp-144h] BYREF
  _BYTE v11[288]; // [rsp+40h] [rbp-138h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&a1[5], Executive, 0, 0, 0LL);
  for ( i = (__int64)a1[4].Header.WaitListHead.Flink; i; i = *(_QWORD *)(i + 88) )
  {
    v4 = *(_QWORD *)(i + 1440);
    if ( (v4 & 0x100) == 0 || *(_DWORD *)(i + 4) )
      continue;
    if ( (a1[27].Header.LockNV & 0x20) != 0 )
      goto LABEL_15;
    if ( (v4 & 0x80000) != 0 )
    {
      if ( (v4 & 0x100000) == 0 )
        continue;
LABEL_15:
      _InterlockedOr64((volatile signed __int64 *)(i + 1440), 0x100000uLL);
      if ( (*(_BYTE *)(i + 1440) & 4) == 0
        && (*(_QWORD *)(i + 1456) & 0x2000000000LL) == 0
        && (int)PciGetSavedSlotInformation(*(_QWORD *)(i + 80), *(_DWORD *)(i + 28), (__int64)L"BiosConfig", v2, v11) >= 0 )
      {
        memset((void *)(i + 160), 0, 0x104uLL);
        memset(&v11[24], 0, 0x104uLL);
        LOBYTE(v8) = 1;
        if ( (int)PciSaveSlotInformation(i, (int)L"BiosConfig", 22, v8, 0x120u, v11) >= 0 )
        {
          PciReadDeviceConfig(i, v10, 4u, 2u);
          v10[0] &= 0xFFFCu;
          PciWriteDeviceConfig(i, (__int64)v10, 4u, 2);
        }
      }
      continue;
    }
    v5 = *(_DEVICE_OBJECT **)(i + 64);
    v9[0] = 0;
    v6 = PciEvaluateDsmMethodToIgnoreBootConfig(v5, v9);
    if ( v6 != -1073741670 )
      _InterlockedOr64((volatile signed __int64 *)(i + 1440), 0x80000uLL);
    if ( v6 >= 0 && v9[0] )
      goto LABEL_15;
  }
  KeSetEvent(a1 + 5, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
