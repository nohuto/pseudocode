/*
 * XREFs of HidpMajorHandler @ 0x1C00024D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorCreate @ 0x1C0003180 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C00037E0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorRead @ 0x1C0003BF0 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_sqqcd @ 0x1C0003F50 (WPP_RECORDER_SF_sqqcd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_sqqcsD @ 0x1C0004390 (WPP_RECORDER_SF_sqqcsD.c)
 *     HidpPdoPower @ 0x1C00045E0 (HidpPdoPower.c)
 *     HidpFdoPower @ 0x1C0004770 (HidpFdoPower.c)
 *     WPP_RECORDER_SF_sqqc @ 0x1C0005060 (WPP_RECORDER_SF_sqqc.c)
 *     HidpIrpMajorDefault @ 0x1C000D6E8 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C000D79C (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpIrpMajorPnp @ 0x1C0021A90 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C00239B4 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v6; // r10
  __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // di
  char v10; // bp
  unsigned __int8 v11; // r12
  __int64 v12; // r13
  const char *v13; // r15
  unsigned __int64 v14; // r8
  unsigned int v15; // eax
  unsigned __int64 v16; // rdx
  int v17; // r8d
  int v18; // r9d
  unsigned int v19; // ebx
  int v21; // edx
  const char *v22; // rax
  unsigned int v23; // eax
  int v24; // [rsp+20h] [rbp-68h]

  v4 = a2;
  v6 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      16,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)(v4 + 184);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(_BYTE *)v7;
  v10 = *(_BYTE *)(v8 + 24);
  v11 = *(_BYTE *)(v7 + 1);
  if ( v10 )
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 624LL);
  else
    v12 = *(_QWORD *)(v8 + 624);
  v13 = "*FDO";
  if ( v10 )
    v13 = "PDO";
  v14 = 0x1C0000000uLL;
  if ( (unsigned __int8)v9 < 0xEu )
    goto LABEL_19;
  if ( (unsigned __int8)v9 <= 0xFu )
    goto LABEL_20;
  if ( v9 != 22 )
  {
    if ( v9 == 27 )
    {
      if ( v10 )
      {
        if ( v11 == 7 || v11 < 0x13u && v11 >= 0xAu )
          goto LABEL_20;
        if ( v11 != 19 )
        {
          switch ( v11 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 5u:
            case 6u:
            case 8u:
            case 9u:
            case 0x14u:
            case 0x17u:
              goto LABEL_17;
            default:
              goto LABEL_20;
          }
          goto LABEL_20;
        }
      }
      else if ( v11 >= 7u && v11 < 0x17u || v11 > 6u && v11 != 23 )
      {
        goto LABEL_20;
      }
LABEL_17:
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_sqqc(v12, a2, 0xC0000000, 17, v24, (__int64)v13, a1, v4, v11);
LABEL_18:
      v6 = WPP_GLOBAL_Control;
      v14 = 0x1C0000000uLL;
      goto LABEL_20;
    }
LABEL_19:
    if ( !LOWORD(v6->DeviceType) )
      goto LABEL_20;
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_sqqc(v12, a2, 0xC0000000, 19, v24, (__int64)v13, a1, v4, v9);
    goto LABEL_18;
  }
  v21 = *(_DWORD *)(v7 + 24);
  if ( v21 )
    --v21;
  v22 = "S";
  if ( *(_DWORD *)(v7 + 16) )
    v22 = "D";
  WPP_RECORDER_SF_sqqcsD(v12, v21, (unsigned int)"D", a4, v24, (__int64)v13, a1, v4, v11, (__int64)v22, v21);
  v6 = WPP_GLOBAL_Control;
  v14 = 0x1C0000000uLL;
LABEL_20:
  if ( v9 == 27 )
  {
    v15 = HidpIrpMajorPnp(v8, v4, 0x1C0000000uLL);
LABEL_24:
    v19 = v15;
  }
  else
  {
    switch ( v9 )
    {
      case 0:
        v15 = HidpIrpMajorCreate(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      case 2:
        v15 = HidpIrpMajorClose(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      case 3:
        v15 = HidpIrpMajorRead(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      case 4:
        v15 = HidpIrpMajorWrite(v8, (char *)v4);
        goto LABEL_24;
      case 14:
        v15 = HidpIrpMajorDeviceControl(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      case 15:
        v15 = HidpIrpMajorINTERNALDeviceControl(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      case 22:
        if ( LOWORD(v6->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_(v6->DeviceExtension, a2, 9, 36, (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
        }
        if ( *(_BYTE *)(v8 + 24) )
          v23 = HidpPdoPower(v8, v4, v14);
        else
          v23 = HidpFdoPower(v8, v4, v14);
        v19 = v23;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v16) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            9,
            37,
            (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
        }
        break;
      case 23:
        v15 = HidpIrpMajorSystemControl(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
      default:
        v15 = HidpIrpMajorDefault(v8, v4, 0x1C0000000uLL);
        goto LABEL_24;
    }
  }
  if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741637 )
  {
    if ( v9 != 27 )
    {
LABEL_31:
      WPP_RECORDER_SF_sqqcd(v12, v16, v17, v18, v24, (__int64)v13, a1, v4, v9, v19);
      goto LABEL_26;
    }
    if ( v10 )
    {
      v16 = 0x1C0000000uLL;
      switch ( v11 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 8u:
        case 9u:
        case 0x13u:
        case 0x14u:
        case 0x17u:
          goto LABEL_31;
        default:
          break;
      }
    }
    else if ( v11 <= 6u || v11 == 23 )
    {
      goto LABEL_31;
    }
  }
LABEL_26:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      4,
      21,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return v19;
}
