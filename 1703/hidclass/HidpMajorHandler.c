/*
 * XREFs of HidpMajorHandler @ 0x1C0001F30
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorClose @ 0x1C00011E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001740 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C0003400 (WPP_RECORDER_SF_qdqqcd.c)
 *     HidpFdoPower @ 0x1C0003CE0 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004040 (HidpPdoPower.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0004F64 (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorRead @ 0x1C0008220 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C000FCA0 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FDB0 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0010760 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0010D3C (WPP_RECORDER_SF_qqc.c)
 *     HidpIrpMajorWrite @ 0x1C00158F8 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPnp @ 0x1C00260B0 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C0028BD0 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdi
  char v7; // bp
  char v8; // bl
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // r12
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // edi
  unsigned int v18; // eax
  int v19; // [rsp+20h] [rbp-68h]

  v4 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      16,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_BYTE *)(v6 + 24);
  v8 = **(_BYTE **)(v4 + 184);
  if ( v7 )
  {
    v9 = *(_QWORD *)(v6 + 96);
    v10 = v6 + 32;
  }
  else
  {
    v10 = 0LL;
    v9 = v6;
  }
  v11 = *(_QWORD *)(v9 + 624);
  if ( (unsigned __int8)v8 < 0xEu || v8 != 27 && (unsigned __int8)v8 > 0xFu && v8 != 22 )
  {
    if ( v7 )
    {
      if ( !LOWORD(v5->DeviceType) )
        goto LABEL_11;
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_qdqqc(
        v11,
        a2,
        a3,
        17,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v8);
    }
    else
    {
      if ( !LOWORD(v5->DeviceType) )
        goto LABEL_11;
      WPP_RECORDER_SF_qqc(v11, a2, a3, 18, v19, *(_QWORD *)(v9 + 32), v4, v8);
    }
    v5 = WPP_GLOBAL_Control;
  }
LABEL_11:
  if ( v8 == 27 )
  {
    v12 = HidpIrpMajorPnp(v6, v4);
LABEL_16:
    v16 = v12;
    goto LABEL_17;
  }
  if ( v8 == 14 )
  {
    v12 = HidpIrpMajorDeviceControl(v6, v4);
    goto LABEL_16;
  }
  switch ( v8 )
  {
    case 0:
      v12 = HidpIrpMajorCreate(v6, (_IRP *)v4);
      goto LABEL_16;
    case 2:
      v12 = HidpIrpMajorClose(v6, (_IRP *)v4);
      goto LABEL_16;
    case 3:
      v12 = HidpIrpMajorRead(v6, v4);
      goto LABEL_16;
    case 4:
      v12 = HidpIrpMajorWrite(v6, v4);
      goto LABEL_16;
    case 15:
      v12 = HidpIrpMajorINTERNALDeviceControl(v6, v4);
      goto LABEL_16;
    case 22:
      if ( LOWORD(v5->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_(v5->DeviceExtension, a2, 9, 45, (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
      }
      if ( *(_BYTE *)(v6 + 24) )
        v18 = HidpPdoPower(v6, v4);
      else
        v18 = HidpFdoPower(v6, v4);
      v16 = v18;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v13) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          9,
          46,
          (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
      }
      break;
    case 23:
      v12 = HidpIrpMajorSystemControl(v6, v4);
      goto LABEL_16;
    default:
      v12 = HidpIrpMajorDefault(v6, v4);
      goto LABEL_16;
  }
LABEL_17:
  if ( v8 != 27 && v8 != 14 && v8 != 22 && (int)(v16 + 0x80000000) >= 0 && v16 != -1073741637 )
  {
    if ( v7 )
      WPP_RECORDER_SF_qdqqcd(
        v11,
        *(_QWORD *)(v10 + 64),
        v14,
        v15,
        v19,
        *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
        *(_DWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 48),
        v4,
        v8,
        v16);
    else
      WPP_RECORDER_SF_qqcd(
        v11,
        4,
        4,
        20,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        *(_QWORD *)(v9 + 32),
        v4,
        v8,
        v16);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      4,
      21,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v16;
}
