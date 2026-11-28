/*
 * XREFs of PciConfigureBusNumbers @ 0x1C003D130
 * Callers:
 *     PciProcessBus @ 0x1C003D02C (PciProcessBus.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C00036E0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciMaximumBusNumbersToCapture @ 0x1C00078A0 (PciMaximumBusNumbersToCapture.c)
 *     PciCanDisableDevice @ 0x1C0012ABC (PciCanDisableDevice.c)
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 *     PciCaptureBusNumbers @ 0x1C004C688 (PciCaptureBusNumbers.c)
 *     PciFindLargestBusNumberGap @ 0x1C004C7F0 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C004C868 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciConfigureBusNumbers(__int64 a1)
{
  _RTL_BITMAP *v1; // r13
  __int64 v3; // rdi
  char v4; // r12
  char v5; // r15
  unsigned __int8 v6; // si
  __int64 v7; // rax
  ULONG v8; // ebx
  __int64 i; // r8
  unsigned __int8 v10; // al
  unsigned __int8 v11; // dl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 j; // rdi
  unsigned __int8 LargestBusNumberGap; // al
  _RTL_BITMAP *v19; // rcx
  unsigned __int8 v20; // si
  __int64 v21; // rdx
  char v22; // [rsp+70h] [rbp+8h] BYREF
  char v23; // [rsp+78h] [rbp+10h] BYREF

  v1 = (_RTL_BITMAP *)(a1 + 256);
  RtlClearBits(
    (PRTL_BITMAP)(a1 + 256),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  RtlClearBits(
    (PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL),
    (unsigned __int8)*(_DWORD *)(a1 + 244) + 1,
    (unsigned __int8)*(_DWORD *)(a1 + 248) - (unsigned __int8)*(_DWORD *)(a1 + 244));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 104);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( v3 )
  {
    if ( *(_BYTE *)(v3 + 44) )
    {
      v7 = *(_QWORD *)(v3 + 1432);
      if ( (v7 & 0x100) != 0 )
      {
        ++v4;
        if ( (v7 & 2) != 0 )
        {
          v8 = *(unsigned __int8 *)(v3 + 1024);
          RtlSetBits(v1, v8, *(unsigned __int8 *)(v3 + 1025) - v8 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v8);
          ++v5;
        }
        else
        {
          v22 = 0;
          PciWriteDeviceConfig(v3, (__int64)&v22, 0x18u, 1);
          PciWriteDeviceConfig(v3, (__int64)&v22, 0x19u, 1);
          PciWriteDeviceConfig(v3, (__int64)&v22, 0x1Au, 1);
          if ( (unsigned int)PciCanDisableDevice(v3) != 2 )
            PciDisconnectDevice(v13);
        }
      }
    }
    v3 = *(_QWORD *)(v3 + 88);
  }
  for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
    {
      v10 = PciMaximumBusNumbersToCapture(i);
      v11 = v6;
      if ( v10 > v6 )
        v11 = v10;
      v6 = v11;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    LOBYTE(v12) = v6;
    PciCaptureBusNumbers(a1, v12);
  }
  if ( v4 != v5 )
  {
    if ( v5 || v6 )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      for ( j = *(_QWORD *)(a1 + 104); j; j = *(_QWORD *)(j + 88) )
      {
        if ( *(_BYTE *)(j + 44) )
        {
          if ( (*(_DWORD *)(j + 1432) & 0x102) == 0x100LL )
          {
            LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v23);
            if ( LargestBusNumberGap )
            {
              v19 = (_RTL_BITMAP *)(*(_QWORD *)(j + 72) + 80LL);
              v20 = v23 + (LargestBusNumberGap >> 1);
              *(_BYTE *)(j + 1024) = v20;
              *(_BYTE *)(j + 1025) = v20;
              RtlSetBit(v19, v20);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(j + 80) + 256LL), v20);
              _InterlockedOr64((volatile signed __int64 *)(j + 1432), 2uLL);
              if ( v20 > (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 248) )
              {
                LOBYTE(v21) = v20;
                PciUpdateAncestorSubordinateBuses(a1, v21);
              }
            }
          }
        }
      }
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      LOBYTE(v14) = 1;
      PciPreScanBus(a1, v14, v15, v16);
    }
    KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
    KeLeaveCriticalRegion();
  }
}
