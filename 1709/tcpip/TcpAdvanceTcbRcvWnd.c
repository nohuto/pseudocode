/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C00A8940
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 * Callees:
 *     TcpSwitchTcbInput @ 0x1C0137A94 (TcpSwitchTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C0137FB0 (TcpRtbNotifyDelivery.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

PDEVICE_OBJECT *__fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  PDEVICE_OBJECT *result; // rax
  _DEVICE_OBJECT *v5; // r9
  __int16 v6; // r8
  int v7; // edx
  _DEVICE_OBJECT *v8; // r9

  v3 = a2;
  if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
    TcpRtbNotifyDelivery(a1, a2);
  *(_DWORD *)(a1 + 344) += v3;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      result = (PDEVICE_OBJECT *)WPP_SF_qDd(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   10LL,
                                   &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
                                   a1,
                                   v3,
                                   *(_DWORD *)(a1 + 344));
  }
  *(_DWORD *)(a1 + 360) -= v3;
  if ( (*(_BYTE *)(a1 + 584) & 1) != 0 )
  {
    result = *(PDEVICE_OBJECT **)(a1 + 688);
    *((_QWORD *)*result + 6) += v3;
  }
  v5 = 0LL;
  if ( *(char *)(a1 + 601) >= 0 )
  {
    v6 = *(_WORD *)(a1 + 120);
    if ( (v6 & 0x100) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 116);
      if ( (v7 & 0x10000000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 352) - *(_DWORD *)(a1 + 344) <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v7 & 0xEFFFFFFF;
          *(_WORD *)(a1 + 120) = v6 & 0xFEFF;
          TcpSwitchTcbInput(a1);
          result = (PDEVICE_OBJECT *)(a1 + 376);
          if ( (*(_BYTE *)(a1 + 602) & 0x10) == 0 )
            result = *(PDEVICE_OBJECT **)(a1 + 480);
          if ( result[3] == v8 )
            *(_BYTE *)(a1 + 603) |= 2u;
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 348) - *(_DWORD *)(a1 + 344) <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v7 | 0x10000000;
        TcpSwitchTcbInput(a1);
      }
      result = (PDEVICE_OBJECT *)(a1 + 376);
      if ( (*(_BYTE *)(a1 + 602) & 0x10) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 480);
    }
    else
    {
      result = (PDEVICE_OBJECT *)(a1 + 376);
      if ( (*(_BYTE *)(a1 + 602) & 0x10) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 480);
      if ( !result )
        goto LABEL_12;
    }
    if ( result[3] == v5 )
LABEL_12:
      *(_BYTE *)(a1 + 603) &= ~2u;
  }
  return result;
}
