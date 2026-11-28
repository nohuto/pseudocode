/*
 * XREFs of PciBusGetNextSlotNumber @ 0x1C00035B0
 * Callers:
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C000FFDC (WPP_RECORDER_SF_D_ea_1C000FFDC.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C00100D4 (WPP_RECORDER_SF_qDD.c)
 */

char __fastcall PciBusGetNextSlotNumber(__int64 a1, __int64 a2, char a3, int *a4)
{
  __int64 v6; // rsi
  PDEVICE_OBJECT v8; // rcx
  int v9; // ebx
  __int64 v11; // rax
  int v12; // ebx
  int v13; // r9d
  char v14; // [rsp+28h] [rbp-20h]

  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v14 = a2;
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(a1 + 720),
      a2,
      2,
      20,
      (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids,
      v14,
      *a4 & 0x1F,
      (unsigned __int8)*a4 >> 5);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a3 )
  {
    *a4 = 0;
    return 1;
  }
  if ( !v6 || (*(_DWORD *)(v6 + 1432) & 0x400000LL) == 0 )
  {
    v9 = ((unsigned int)*a4 >> 5) & 7;
    if ( v6 )
    {
      if ( !v9 && (*(_DWORD *)(v6 + 1432) & 0x800000LL) == 0 && (*(_DWORD *)(v6 + 1448) & 0x100LL) == 0 )
        goto LABEL_7;
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( !LOWORD(v8->DeviceType) )
        goto LABEL_13;
      v13 = 23;
    }
    else
    {
      if ( !v9 )
        goto LABEL_7;
      v9 = ((_BYTE)v9 + 1) & 7;
      if ( !LOWORD(v8->DeviceType) )
      {
LABEL_13:
        if ( v9 )
        {
LABEL_10:
          *a4 ^= (*a4 ^ (32 * v9)) & 0xE0;
          return 1;
        }
LABEL_7:
        if ( (*(_DWORD *)(a1 + 612) & 0x2000) != 0 || (*a4 & 0x1F) == 0x1F )
          return 0;
        *a4 ^= ((unsigned __int8)((*(_BYTE *)a4 & 0x1F) + 1) ^ (unsigned __int8)*a4) & 0x1F;
        goto LABEL_10;
      }
      v13 = 22;
    }
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_D(*(_QWORD *)(a1 + 720), a2, 2, v13, (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids, v9);
    goto LABEL_13;
  }
  v11 = *(_QWORD *)(v6 + 136);
  v12 = *(_DWORD *)(v11 + 192);
  if ( v12 )
  {
    if ( LOWORD(v8->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 720),
        a2,
        2,
        21,
        (__int64)&WPP_7190cc5bc55e172964f7505331b39c38_Traceguids,
        *(_DWORD *)(v11 + 192));
    }
    *a4 = (32 * (v12 & 7)) | ((unsigned __int8)v12 >> 3);
    return 1;
  }
  return 0;
}
