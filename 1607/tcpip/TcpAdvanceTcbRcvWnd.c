/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C00466A0
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 * Callees:
 *     TcpRtbNotifyDelivery @ 0x1C0001000 (TcpRtbNotifyDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0123FF8 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSwitchTcbInput @ 0x1C0133180 (TcpSwitchTcbInput.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

__int64 __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int16 v5; // dx
  int v6; // r8d
  __int64 v7; // rcx

  v3 = a2;
  if ( (*(_WORD *)(a1 + 560) & 0x200) != 0 )
    TcpRtbNotifyDelivery(a1, a2);
  *(_DWORD *)(a1 + 316) += v3;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_c1245e86fe823659c7572692e1b87920_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 316));
  }
  *(_DWORD *)(a1 + 332) -= v3;
  if ( (*(_BYTE *)(a1 + 560) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(a1 + 664) + 64LL) += v3;
  result = *(unsigned __int8 *)(a1 + 576);
  if ( (result & 0x80u) == 0LL )
  {
    v5 = *(_WORD *)(a1 + 120);
    if ( (v5 & 0x100) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 116);
      if ( (v6 & 0x10000000) != 0 )
      {
        v7 = a1;
        if ( *(_DWORD *)(a1 + 324) - *(_DWORD *)(a1 + 316) <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v6 & 0xEFFFFFFF;
          *(_WORD *)(a1 + 120) = v5 & 0xFEFF;
          TcpSwitchTcbInput(a1);
          result = TcpSelectUrgentTcbDelivery(a1);
          if ( !*(_QWORD *)(result + 24) )
            *(_BYTE *)(a1 + 578) |= 2u;
          return result;
        }
      }
      else
      {
        if ( *(_DWORD *)(a1 + 320) - *(_DWORD *)(a1 + 316) <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v6 | 0x10000000;
          TcpSwitchTcbInput(a1);
        }
        v7 = a1;
      }
      result = TcpSelectUrgentTcbDelivery(v7);
      if ( !*(_QWORD *)(result + 24) )
LABEL_12:
        *(_BYTE *)(a1 + 578) &= ~2u;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 577) & 0x10) != 0 )
        result = a1 + 344;
      else
        result = *(_QWORD *)(a1 + 448);
      if ( !result || !*(_QWORD *)(result + 24) )
        goto LABEL_12;
    }
  }
  return result;
}
