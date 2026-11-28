/*
 * XREFs of PciPreScanSubtree @ 0x1C0030530
 * Callers:
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0001C90 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C0001E14 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0001E9C (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0001F68 (PciIsDeviceThunderboltRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0002740 (PciSetPowerStateRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C0002A40 (WPP_RECORDER_SF_DDDdd_ea_1C0002A40.c)
 *     PciReadHeaderTypeRaw @ 0x1C0002B14 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0002FD0 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C00127CC (PciDisableBridgeARIRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C001907C (WPP_RECORDER_SF_DDDDD_ea_1C001907C.c)
 *     PciPreScanUpdateParent @ 0x1C002F864 (PciPreScanUpdateParent.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C002F940 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C00303CC (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C00308D0 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00309F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0030CE8 (PciPreScanIsDeviceCritical.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v6; // r9
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // esi
  unsigned __int8 v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r15
  char v15; // r14
  unsigned int v16; // edx
  unsigned int v17; // r8d
  int v18; // eax
  __int64 v19; // r9
  int v20; // r12d
  int CapOffsetRaw; // eax
  unsigned int v22; // edx
  unsigned int v23; // r8d
  char IsDeviceSlotImplementedRaw; // al
  unsigned int v25; // edx
  int v26; // r9d
  unsigned int v27; // r8d
  bool IsDeviceHotplugCapableRaw; // al
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rsi
  int v32; // r9d
  char *BridgeRaw; // rax
  int v34; // [rsp+20h] [rbp-78h]
  int v35; // [rsp+20h] [rbp-78h]
  ULONG_PTR v36; // [rsp+28h] [rbp-70h]
  int v37; // [rsp+50h] [rbp-48h] BYREF
  int v38; // [rsp+54h] [rbp-44h]

  v6 = a3;
  v8 = 0LL;
  v9 = a3;
  v10 = 1;
  while ( 1 )
  {
    if ( v10 == 1 )
      goto LABEL_3;
    if ( v9 == v6 )
      break;
    v9 = v8;
    v10 = 1;
    v8 = *(_QWORD *)(v8 + 40);
LABEL_3:
    v11 = *(_BYTE *)(v9 + 63);
    if ( v11 > a4 )
    {
      *(_BYTE *)(v9 + 79) = 1;
      v31 = a2;
      LODWORD(v36) = *(unsigned __int8 *)(v9 + 62);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(a2 + 728),
        v11,
        (unsigned __int8)*(_DWORD *)(v9 + 52) >> 5,
        *(_DWORD *)(v9 + 52) & 0x1F,
        v34);
      goto LABEL_26;
    }
    if ( !*(_BYTE *)(v9 + 79) )
    {
      if ( *(_BYTE *)(v9 + 96) )
      {
        *(_BYTE *)(v9 + 129) = 0;
      }
      else
      {
        CapOffsetRaw = PciFindCapOffsetRaw(a1, *(unsigned __int8 *)(v9 + 62), *(unsigned int *)(v9 + 52), 16, v34, v36);
        v22 = *(unsigned __int8 *)(v9 + 62);
        v23 = *(_DWORD *)(v9 + 52);
        *(_DWORD *)(v9 + 124) = CapOffsetRaw;
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v22, v23, CapOffsetRaw);
        v25 = *(unsigned __int8 *)(v9 + 62);
        v26 = *(_DWORD *)(v9 + 124);
        v27 = *(_DWORD *)(v9 + 52);
        *(_BYTE *)(v9 + 128) = IsDeviceSlotImplementedRaw;
        IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v25, v27, v26);
        v29 = *(unsigned __int8 *)(v9 + 62);
        v30 = *(unsigned int *)(v9 + 52);
        *(_BYTE *)(v9 + 129) = IsDeviceHotplugCapableRaw;
        *(_BYTE *)(v9 + 131) = PciIsDeviceThunderboltRaw(a1, v29, v30);
      }
      *(_DWORD *)(v9 + 56) &= 0xFFFFFF00;
      *(_BYTE *)(v9 + 48) = 1;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v9, a3, v6) )
    {
      v12 = *(unsigned __int8 *)(v9 + 63);
      v13 = *(unsigned int *)(v9 + 56);
      ++*(_BYTE *)(v9 + 79);
      v14 = 0LL;
      v15 = PciReadHeaderTypeRaw(a1, v12, v13) & 0x7F;
      if ( v15 != 1 || (BridgeRaw = PciPreScanAllocateBridgeRaw(a1, v9, 1, a4), v6 = a3, (v14 = BridgeRaw) != 0LL) )
      {
        v16 = *(unsigned __int8 *)(v9 + 63);
        v17 = *(_DWORD *)(v9 + 56);
        v37 = 0;
        v18 = PciSetPowerStateRaw(a1, v16, v17, 1, &v37);
        v20 = v37;
        v38 = v18;
        if ( v14 )
          *((_DWORD *)v14 + 25) = v37;
        LODWORD(v36) = *(unsigned __int8 *)(v9 + 63);
        WPP_RECORDER_SF_DDDdd(
          *(_QWORD *)(a2 + 728),
          (unsigned __int8)*(_DWORD *)(v9 + 56) >> 5,
          *(_DWORD *)(v9 + 56) & 0x1F,
          v19,
          v35);
        if ( v15 == 1 )
        {
          v6 = a3;
          v8 = v9;
          v9 = (__int64)v14;
        }
        else
        {
          if ( !v15 )
          {
            if ( v38 >= 0 )
            {
              *(_BYTE *)(v9 + 120) |= PciPreScanIsDeviceCritical(
                                        a1,
                                        *(unsigned __int8 *)(v9 + 63),
                                        *(unsigned int *)(v9 + 56));
              PciPreScanAddChildRequirementsToBridgeRequirements(
                v9,
                a1,
                *(unsigned __int8 *)(v9 + 63),
                *(_DWORD *)(v9 + 56),
                0,
                *(_QWORD *)(v9 + 88),
                *(_QWORD *)(a2 + 728));
            }
            *(_BYTE *)(v9 + 78) += PciSriovBusNumbersRaw(
                                     a1,
                                     *(unsigned __int8 *)(v9 + 63),
                                     *(unsigned int *)(v9 + 56),
                                     *(_BYTE *)(v9 + 130));
          }
          v6 = a3;
          if ( v20 )
          {
            PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v9 + 63), *(_DWORD *)(v9 + 56), v20, 0LL);
            v6 = a3;
          }
        }
      }
    }
    else
    {
      v31 = a2;
      if ( v8 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v9,
          a1,
          *(unsigned __int8 *)(v9 + 62),
          *(_DWORD *)(v9 + 52),
          1,
          *(_QWORD *)(v8 + 88),
          *(_QWORD *)(a2 + 728));
      if ( *(_BYTE *)(v9 + 129) )
        ++*(_BYTE *)(v9 + 80);
      PciPreScanAdjustBridgeRequirements(v9, *(_QWORD *)(a2 + 728));
LABEL_26:
      if ( v8 )
        PciPreScanUpdateParent(a1, v31, v8, v9, a5);
      if ( *(_BYTE *)(v9 + 130) && *(_BYTE *)(v9 + 121) )
        PciDisableBridgeARIRaw(a1, *(unsigned __int8 *)(v9 + 62), *(unsigned int *)(v9 + 52));
      v32 = *(_DWORD *)(v9 + 100);
      if ( v32 )
        PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v9 + 62), *(_DWORD *)(v9 + 52), v32, 0LL);
      if ( v8 && a5 )
      {
        *(_WORD *)(v9 + 62) = 0;
        *(_BYTE *)(v9 + 64) = 0;
      }
      v6 = a3;
      v10 = 0;
    }
  }
}
