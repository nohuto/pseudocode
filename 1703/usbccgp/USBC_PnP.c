/*
 * XREFs of USBC_PnP @ 0x1C00210B0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0003250 (WPP_RECORDER_SF_qcqLL.c)
 */

__int64 __fastcall USBC_PnP(__int64 a1, _IRP *a2, __int64 a3)
{
  void *v3; // rdi
  unsigned int MinorFunction; // edx
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // dl
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  int v11; // [rsp+20h] [rbp-38h]

  v3 = (void *)(a1 + 8);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( !*(_BYTE *)(a1 + 4) )
  {
    if ( MinorFunction < 0xE || MinorFunction >= 0x15 )
    {
      if ( MinorFunction != 7 )
      {
        a3 = 0x1C0000000uLL;
        switch ( MinorFunction )
        {
          case 8u:
          case 9u:
          case 0xAu:
          case 0xBu:
          case 0xDu:
          case 0x15u:
          case 0x16u:
          case 0x18u:
          case 0x19u:
            break;
          default:
            goto LABEL_8;
        }
      }
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return DispatchPdoPnp(v3);
      v7 = 17;
      v8 = 5;
    }
    else
    {
LABEL_8:
      v7 = 18;
      v8 = 4;
    }
    WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 400), v8, a3, v7, v11);
    return DispatchPdoPnp(v3);
  }
  if ( MinorFunction < 0xE || MinorFunction >= 0x14 )
  {
    if ( MinorFunction != 8 )
    {
      a3 = 0x1C0000000uLL;
      switch ( MinorFunction )
      {
        case 7u:
        case 9u:
        case 0xBu:
        case 0xDu:
        case 0x14u:
        case 0x16u:
          break;
        default:
          goto LABEL_12;
      }
    }
    if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return DispatchFdoPnp((int)v3, a2);
    v9 = 15;
    v10 = 5;
  }
  else
  {
LABEL_12:
    v9 = 16;
    v10 = 4;
  }
  WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 1376), v10, a3, v9, v11);
  return DispatchFdoPnp((int)v3, a2);
}
