/*
 * XREFs of PciPreScanSubtree @ 0x1C0041CF0
 * Callers:
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 * Callees:
 *     PciSetPowerStateRaw @ 0x1C0007770 (PciSetPowerStateRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C0007A70 (WPP_RECORDER_SF_DDDdd_ea_1C0007A70.c)
 *     PciReadHeaderTypeRaw @ 0x1C0007B44 (PciReadHeaderTypeRaw.c)
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007F10 (PciSriovBusNumbersRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0008270 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0008330 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C00083FC (PciIsDeviceSlotImplementedRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0008550 (PciFindCapOffsetRaw.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_DDDx @ 0x1C000BB24 (WPP_RECORDER_SF_DDDx.c)
 *     WPP_RECORDER_SF_DDDxxxx @ 0x1C000BC30 (WPP_RECORDER_SF_DDDxxxx.c)
 *     PciDisableBridgeARIRaw @ 0x1C0013DCC (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001404C (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C001B2F0 (WPP_RECORDER_SF_DDDDD_ea_1C001B2F0.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00311E8 (PciPreScanReadBridgeWindow.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C0042260 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042380 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C00426D4 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C0042774 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00428D0 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanUpdateParent @ 0x1C0042A50 (PciPreScanUpdateParent.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v5; // rsi
  unsigned __int8 v6; // r15
  int v9; // r12d
  __int64 v10; // rbx
  unsigned __int8 v11; // al
  __int64 v12; // r9
  int CapOffsetRaw; // eax
  unsigned int v14; // edx
  unsigned int v15; // r8d
  char IsDeviceSlotImplementedRaw; // al
  unsigned int v17; // edx
  int v18; // r9d
  unsigned int v19; // r8d
  bool IsDeviceHotplugCapableRaw; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // r9d
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r14
  char v29; // bp
  __int64 BridgeRaw; // rax
  unsigned int v31; // edx
  unsigned int v32; // r8d
  int v33; // eax
  __int64 v34; // r9
  int v35; // r15d
  int v36; // [rsp+20h] [rbp-F8h]
  int v37; // [rsp+20h] [rbp-F8h]
  int v38; // [rsp+20h] [rbp-F8h]
  ULONG_PTR v39; // [rsp+28h] [rbp-F0h]
  int v41; // [rsp+64h] [rbp-B4h] BYREF
  __int64 v42; // [rsp+68h] [rbp-B0h]
  int v43; // [rsp+70h] [rbp-A8h]
  __int16 v44[2]; // [rsp+80h] [rbp-98h] BYREF
  __int16 v45; // [rsp+84h] [rbp-94h]
  char v46; // [rsp+89h] [rbp-8Fh]
  char v47; // [rsp+8Ah] [rbp-8Eh]
  char v48; // [rsp+8Bh] [rbp-8Dh]

  v5 = 0LL;
  v6 = a4;
  v42 = a3;
  v9 = 1;
  v10 = a3;
  while ( v9 == 1 )
  {
LABEL_7:
    v11 = *(_BYTE *)(v10 + 63);
    if ( v11 > v6 )
    {
      *(_BYTE *)(v10 + 79) = 1;
      LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(a2 + 760),
        v11,
        (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5,
        *(_DWORD *)(v10 + 52) & 0x1F,
        v36);
      goto LABEL_20;
    }
    if ( !*(_BYTE *)(v10 + 79) )
    {
      if ( *(_BYTE *)(v10 + 112) )
      {
        *(_BYTE *)(v10 + 181) = 0;
      }
      else
      {
        CapOffsetRaw = PciFindCapOffsetRaw(
                         a1,
                         *(unsigned __int8 *)(v10 + 62),
                         *(unsigned int *)(v10 + 52),
                         16,
                         v36,
                         v39);
        v14 = *(unsigned __int8 *)(v10 + 62);
        v15 = *(_DWORD *)(v10 + 52);
        *(_DWORD *)(v10 + 176) = CapOffsetRaw;
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v14, v15, CapOffsetRaw);
        v17 = *(unsigned __int8 *)(v10 + 62);
        v18 = *(_DWORD *)(v10 + 176);
        v19 = *(_DWORD *)(v10 + 52);
        *(_BYTE *)(v10 + 180) = IsDeviceSlotImplementedRaw;
        IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v17, v19, v18);
        v21 = *(unsigned __int8 *)(v10 + 62);
        v22 = *(unsigned int *)(v10 + 52);
        *(_BYTE *)(v10 + 181) = IsDeviceHotplugCapableRaw;
        *(_BYTE *)(v10 + 183) = PciIsDeviceThunderboltRaw(a1, v21, v22);
      }
      *(_DWORD *)(v10 + 56) &= 0xFFFFFF00;
      *(_BYTE *)(v10 + 48) = 1;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v10) )
    {
      v26 = *(unsigned __int8 *)(v10 + 63);
      v27 = *(unsigned int *)(v10 + 56);
      ++*(_BYTE *)(v10 + 79);
      v28 = 0LL;
      v29 = PciReadHeaderTypeRaw(a1, v26, v27) & 0x7F;
      if ( v29 != 1 || (BridgeRaw = PciPreScanAllocateBridgeRaw(a1, v10, 1LL, v6), a3 = v42, (v28 = BridgeRaw) != 0) )
      {
        v31 = *(unsigned __int8 *)(v10 + 63);
        v32 = *(_DWORD *)(v10 + 56);
        v41 = 0;
        v33 = PciSetPowerStateRaw(a1, v31, v32, 1, &v41);
        v35 = v41;
        v43 = v33;
        if ( v28 )
          *(_DWORD *)(v28 + 116) = v41;
        LODWORD(v39) = *(unsigned __int8 *)(v10 + 63);
        WPP_RECORDER_SF_DDDdd(
          *(_QWORD *)(a2 + 760),
          (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5,
          *(_DWORD *)(v10 + 56) & 0x1F,
          v34,
          v38);
        if ( v29 == 1 )
        {
          v5 = v10;
          v10 = v28;
          goto LABEL_2;
        }
        if ( !v29 )
        {
          if ( v43 >= 0 )
          {
            if ( v35 != 1 )
            {
              PciReadConfigRaw(a1, *(unsigned __int8 *)(v10 + 63), *(_DWORD *)(v10 + 56), (__int64)v44, 0, 64);
              if ( v44[0] == -32634 && v48 == 12 && v47 == 3 && v46 == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(unsigned __int8 *)(v10 + 63), *(unsigned int *)(v10 + 56), v45 | 4);
                PciWriteCommandRegisterRaw(a1, *(unsigned __int8 *)(v10 + 63), *(unsigned int *)(v10 + 56), v45);
              }
            }
            *(_BYTE *)(v10 + 136) |= PciPreScanIsDeviceCritical(
                                       a1,
                                       *(unsigned __int8 *)(v10 + 63),
                                       *(unsigned int *)(v10 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v10,
              a1,
              *(unsigned __int8 *)(v10 + 63),
              *(_DWORD *)(v10 + 56),
              0,
              *(_QWORD *)(v10 + 88),
              *(_QWORD *)(a2 + 760));
          }
          *(_BYTE *)(v10 + 78) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(unsigned __int8 *)(v10 + 63),
                                    *(unsigned int *)(v10 + 56),
                                    *(_BYTE *)(v10 + 182));
        }
        a3 = v42;
        if ( v35 )
        {
          PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v10 + 63), *(_DWORD *)(v10 + 56), v35, 0LL);
LABEL_2:
          a3 = v42;
        }
        v6 = a4;
      }
    }
    else
    {
      if ( v5 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v10,
          a1,
          *(unsigned __int8 *)(v10 + 62),
          *(_DWORD *)(v10 + 52),
          1,
          *(_QWORD *)(v5 + 88),
          *(_QWORD *)(a2 + 760));
      PciPreScanReadBridgeWindow(v10, a1, *(unsigned __int8 *)(v10 + 62), *(_DWORD *)(v10 + 52), *(_QWORD *)(a2 + 760));
      LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
      WPP_RECORDER_SF_DDDxxxx(
        *(_QWORD *)(a2 + 760),
        (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5,
        *(_DWORD *)(v10 + 52) & 0x1F,
        v23,
        v37);
      if ( *(_BYTE *)(v10 + 181) )
        ++*(_BYTE *)(v10 + 80);
      PciPreScanAdjustBridgeRequirements(v10, *(_QWORD *)(a2 + 760));
LABEL_20:
      v24 = *(_QWORD *)(v10 + 88);
      if ( !*(_QWORD *)(v24 + 8)
        && *(_BYTE *)(v10 + 183)
        && !*(_BYTE *)(v10 + 80)
        && !*(_BYTE *)(v10 + 181)
        && !*(_BYTE *)(v10 + 79) )
      {
        *(_QWORD *)(v24 + 8) = 0x100000LL;
        *(_QWORD *)(*(_QWORD *)(v10 + 88) + 16LL) = 0x100000LL;
        LODWORD(v39) = *(unsigned __int8 *)(v10 + 62);
        WPP_RECORDER_SF_DDDx(
          *(_QWORD *)(a2 + 760),
          (unsigned __int8)*(_DWORD *)(v10 + 52) >> 5,
          *(_DWORD *)(v10 + 52) & 0x1F,
          v12,
          v36);
      }
      if ( v5 )
        PciPreScanUpdateParent(a1, a2, v5, v10, a5);
      if ( *(_BYTE *)(v10 + 182) && *(_BYTE *)(v10 + 137) )
        PciDisableBridgeARIRaw(a1, *(unsigned __int8 *)(v10 + 62), *(unsigned int *)(v10 + 52));
      v25 = *(_DWORD *)(v10 + 116);
      if ( v25 )
        PciSetPowerStateRaw(a1, *(unsigned __int8 *)(v10 + 62), *(_DWORD *)(v10 + 52), v25, 0LL);
      if ( v5 )
      {
        if ( a5 )
        {
          *(_WORD *)(v10 + 62) = 0;
          *(_BYTE *)(v10 + 64) = 0;
        }
      }
      a3 = v42;
      v9 = 0;
    }
  }
  if ( v10 != a3 )
  {
    v10 = v5;
    v9 = 1;
    v5 = *(_QWORD *)(v5 + 40);
    goto LABEL_7;
  }
}
