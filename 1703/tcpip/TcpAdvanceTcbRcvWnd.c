/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C00B87D4
 * Callers:
 *     TcpInspectReceive @ 0x1C0001048 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C0131228 (TcpSwitchTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C01316B8 (TcpRtbNotifyDelivery.c)
 */

PDEVICE_OBJECT *__fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  PDEVICE_OBJECT *result; // rax
  __int16 v5; // r8
  int v6; // edx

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
  if ( *(_BYTE *)(a1 + 601) < 0x80u )
  {
    v5 = *(_WORD *)(a1 + 120);
    if ( (v5 & 0x100) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 116);
      if ( (v6 & 0x10000000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 352) - *(_DWORD *)(a1 + 344) <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v6 & 0xEFFFFFFF;
          *(_WORD *)(a1 + 120) = v5 & 0xFEFF;
          TcpSwitchTcbInput(a1);
          result = (PDEVICE_OBJECT *)(a1 + 376);
          if ( (*(_BYTE *)(a1 + 602) & 0x10) == 0 )
            result = *(PDEVICE_OBJECT **)(a1 + 480);
          if ( !result[3] )
            *(_BYTE *)(a1 + 603) |= 2u;
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 348) - *(_DWORD *)(a1 + 344) <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v6 | 0x10000000;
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
    if ( !result[3] )
LABEL_12:
      *(_BYTE *)(a1 + 603) &= ~2u;
  }
  return result;
}
