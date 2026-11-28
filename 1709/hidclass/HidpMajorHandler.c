/*
 * XREFs of HidpMajorHandler @ 0x1C0001E50
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C0001660 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C00033B0 (WPP_RECORDER_SF_qdqqcd.c)
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0004080 (HidpPdoPower.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0005200 (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C000FC7C (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000FD8C (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C001073C (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0010D18 (WPP_RECORDER_SF_qqc.c)
 *     HidpIrpMajorWrite @ 0x1C0015E68 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPnp @ 0x1C0028110 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C002AC7C (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  char v6; // bp
  char v7; // bl
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r12
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // edi
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      16,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_BYTE *)(v5 + 24);
  v7 = **(_BYTE **)(v4 + 184);
  if ( v6 )
  {
    v8 = *(_QWORD *)(v5 + 96);
    v9 = v5 + 32;
  }
  else
  {
    v9 = 0LL;
    v8 = v5;
  }
  v10 = *(_QWORD *)(v8 + 632);
  if ( (unsigned __int8)v7 < 0xEu || v7 != 27 && (unsigned __int8)v7 > 0xFu && v7 != 22 )
  {
    if ( v6 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_qdqqc(
          v10,
          a2,
          a3,
          17,
          (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
          *(_DWORD *)(v9 + 8),
          *(_QWORD *)(v9 + 48),
          v4,
          v7);
      }
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(v10, a2, a3, 18, v18, *(_QWORD *)(v8 + 32), v4, v7);
    }
  }
  if ( v7 == 27 )
  {
    v11 = HidpIrpMajorPnp(v5, v4);
LABEL_17:
    v15 = v11;
    goto LABEL_18;
  }
  if ( v7 == 14 )
  {
    v11 = HidpIrpMajorDeviceControl(v5, v4);
    goto LABEL_17;
  }
  switch ( v7 )
  {
    case 0:
      v11 = HidpIrpMajorCreate(v5, (_IRP *)v4);
      goto LABEL_17;
    case 2:
      v11 = HidpIrpMajorClose(v5, (_IRP *)v4);
      goto LABEL_17;
    case 3:
      v11 = HidpIrpMajorRead(v5, v4);
      goto LABEL_17;
    case 4:
      v11 = HidpIrpMajorWrite(v5, v4);
      goto LABEL_17;
    case 15:
      v11 = HidpIrpMajorINTERNALDeviceControl(v5, v4);
      goto LABEL_17;
    case 22:
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          a2,
          9,
          46,
          (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
      }
      if ( *(_BYTE *)(v5 + 24) )
        v17 = HidpPdoPower(v5, v4);
      else
        v17 = HidpFdoPower(v5, v4);
      v15 = v17;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v12) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          9,
          47,
          (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
      }
      break;
    case 23:
      v11 = HidpIrpMajorSystemControl(v5, v4);
      goto LABEL_17;
    default:
      v11 = HidpIrpMajorDefault(v5, v4);
      goto LABEL_17;
  }
LABEL_18:
  if ( v7 != 27 && v7 != 14 && v7 != 22 && (int)(v15 + 0x80000000) >= 0 && v15 != -1073741637 )
  {
    if ( v6 )
      WPP_RECORDER_SF_qdqqcd(
        v10,
        *(_QWORD *)(v9 + 64),
        v13,
        v14,
        v18,
        *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
        *(_DWORD *)(v9 + 8),
        *(_QWORD *)(v9 + 48),
        v4,
        v7,
        v15);
    else
      WPP_RECORDER_SF_qqcd(
        v10,
        4,
        4,
        20,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
        *(_QWORD *)(v8 + 32),
        v4,
        v7,
        v15);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      4,
      21,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return v15;
}
