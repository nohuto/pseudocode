/*
 * XREFs of PciScanBusCompletion @ 0x1C0035F20
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0035190 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C002D7A4 (PciGetSavedSlotInformation.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0036040 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciSaveSlotInformation @ 0x1C0049520 (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  __int64 v2; // r9
  __int64 i; // rbx
  __int64 v4; // rcx
  int v5; // eax
  int v7; // r9d
  _WORD v8[6]; // [rsp+34h] [rbp-154h] BYREF
  _BYTE v9[288]; // [rsp+40h] [rbp-148h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    v4 = *(_QWORD *)(i + 1432);
    if ( (v4 & 0x100) != 0 && !*(_DWORD *)(i + 4) )
    {
      if ( (*(_DWORD *)(a1 + 608) & 0x20) != 0 )
        goto LABEL_11;
      if ( (v4 & 0x80000) != 0 )
      {
        if ( (v4 & 0x100000) != 0 )
        {
LABEL_11:
          _InterlockedOr64((volatile signed __int64 *)(i + 1432), 0x100000uLL);
          if ( (*(_BYTE *)(i + 1432) & 4) == 0
            && (*(_QWORD *)(i + 1448) & 0x2000000000LL) == 0
            && (int)PciGetSavedSlotInformation(*(_QWORD *)(i + 80), *(_DWORD *)(i + 28), (__int64)L"BiosConfig", v2, v9) >= 0 )
          {
            memset((void *)(i + 160), 0, 0x104uLL);
            memset(&v9[24], 0, 0x104uLL);
            LOBYTE(v7) = 1;
            if ( (int)PciSaveSlotInformation(i, (int)L"BiosConfig", 22, v7, 0x120u, v9) >= 0 )
            {
              PciReadDeviceConfig(i, v8, 4u, 2u);
              v8[0] &= 0xFFFCu;
              PciWriteDeviceConfig(i, (__int64)v8, 4u, 2);
            }
          }
        }
      }
      else
      {
        v5 = PciEvaluateDsmMethodToIgnoreBootConfig(*(PDEVICE_OBJECT *)(i + 64));
        if ( v5 != -1073741670 )
          _InterlockedOr64((volatile signed __int64 *)(i + 1432), 0x80000uLL);
      }
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
