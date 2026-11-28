/*
 * XREFs of USBC_PnP @ 0x1C001B000
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0002FE0 (WPP_RECORDER_SF_qcqLL.c)
 */

__int64 __fastcall USBC_PnP(__int64 a1, _IRP *a2)
{
  void *v2; // rdi
  __int64 MinorFunction; // r8
  int v5; // eax
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // dl
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  int v11; // [rsp+20h] [rbp-38h]

  v2 = (void *)(a1 + 8);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  v5 = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( !*(_BYTE *)(a1 + 4) )
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction < 0xEu
      || a2->Tail.Overlay.CurrentStackLocation->MinorFunction >= 0x15u )
    {
      if ( v5 != 7 )
      {
        switch ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction )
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
        return DispatchPdoPnp(v2);
      v7 = 17;
      v8 = 5;
    }
    else
    {
LABEL_8:
      v7 = 18;
      v8 = 4;
    }
    WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 400), v8, MinorFunction, v7, v11);
    return DispatchPdoPnp(v2);
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction < 0xEu
    || a2->Tail.Overlay.CurrentStackLocation->MinorFunction >= 0x14u )
  {
    if ( v5 != 8 )
    {
      switch ( a2->Tail.Overlay.CurrentStackLocation->MinorFunction )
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
      return DispatchFdoPnp((int)v2, a2);
    v9 = 15;
    v10 = 5;
  }
  else
  {
LABEL_12:
    v9 = 16;
    v10 = 4;
  }
  WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 1376), v10, MinorFunction, v9, v11);
  return DispatchFdoPnp((int)v2, a2);
}
