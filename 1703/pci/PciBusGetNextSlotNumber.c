/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C0005160
 * Callers:
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001228C (WPP_RECORDER_SF_qDD.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, unsigned int *a4)
{
  __int64 v6; // rsi
  PDEVICE_OBJECT v8; // rcx
  int v9; // ebx
  unsigned int v10; // eax
  __int64 v12; // rax
  int v13; // ebx
  int v14; // r9d

  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 728),
      a2,
      2,
      20,
      (__int64)&WPP_8c58701228333221e433695115658782_Traceguids,
      v6,
      *a4 & 0x1F,
      (*a4 >> 5) & 7);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1432) & 0x400000) == 0 )
  {
    v9 = (*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v9 && (*(_DWORD *)(v6 + 1432) & 0x800000) == 0 && (*(_DWORD *)(v6 + 1448) & 0x100LL) == 0 )
        goto LABEL_7;
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( !LOWORD(v8->DeviceType) )
        goto LABEL_14;
      v14 = 23;
    }
    else
    {
      if ( !v9 )
      {
LABEL_7:
        if ( (*(_DWORD *)(a1 + 620) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
LABEL_10:
        v10 = *a4 & 0xFFFFFF1F;
LABEL_11:
        *a4 = (32 * v9) | v10;
        return 1;
      }
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( !LOWORD(v8->DeviceType) )
      {
LABEL_14:
        if ( v9 )
          goto LABEL_10;
        goto LABEL_7;
      }
      v14 = 22;
    }
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_D(*(_QWORD *)(a1 + 728), a2, 2, v14, (__int64)&WPP_8c58701228333221e433695115658782_Traceguids, v9);
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(v6 + 136);
  v13 = *(_DWORD *)(v12 + 192);
  if ( v13 )
  {
    if ( LOWORD(v8->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 728),
        a2,
        2,
        21,
        (__int64)&WPP_8c58701228333221e433695115658782_Traceguids,
        *(_DWORD *)(v12 + 192));
    }
    v10 = (unsigned __int8)v13 >> 3;
    v9 = v13 & 7;
    goto LABEL_11;
  }
  return 0;
}
