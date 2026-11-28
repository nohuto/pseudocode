/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C0044F20
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C011DC58 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSwitchTcbInput @ 0x1C012C974 (TcpSwitchTcbInput.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // r9d
  __int64 result; // rax
  __int16 v6; // dx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  KSPIN_LOCK v9; // rbx
  TraceLoggingHProvider v10; // rcx
  __int64 v11; // rbp
  int v12; // r8d
  __int64 v13; // rcx

  v2 = a1;
  v3 = a2;
  if ( (*(_WORD *)(a1 + 552) & 0x200) != 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = MEMORY[0xFFFFF78000000008];
      v8 = &TimerTable[48 * a1];
      if ( MEMORY[0xFFFFF78000000008] != v8[3] )
      {
        v8[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * a1], MEMORY[0xFFFFF78000000008]);
        v8[3] = v7;
      }
      v9 = v8[2];
    }
    else
    {
      LODWORD(v9) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_5da42527e35d309bad0ab17b48e90cf8_Traceguids, v2, v3);
      v10 = WPP_GLOBAL_Control;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v2 + 664) + 64LL);
    if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v10 + 41) >= 6u
      && (*((_DWORD *)v10 + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)v10 + 3), 30LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, v2);
    }
    TcpBwManageTrackedData(v2, v11, (unsigned int)v9);
    if ( (*(_WORD *)(v2 + 552) & 0x200) != 0 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 664) + 72LL) + 12LL) += v3;
  }
  v4 = v3 + *(_DWORD *)(v2 + 316);
  *(_DWORD *)(v2 + 316) = v4;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_5da42527e35d309bad0ab17b48e90cf8_Traceguids, v2, v3, v4);
  }
  *(_DWORD *)(v2 + 332) -= v3;
  if ( (*(_BYTE *)(v2 + 552) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(v2 + 664) + 64LL) += v3;
  result = *(unsigned __int8 *)(v2 + 568);
  if ( (result & 0x80u) == 0LL )
  {
    v6 = *(_WORD *)(v2 + 120);
    if ( (v6 & 0x100) != 0 )
    {
      v12 = *(_DWORD *)(v2 + 116);
      if ( (v12 & 0x10000000) != 0 )
      {
        v13 = v2;
        if ( *(_DWORD *)(v2 + 324) - *(_DWORD *)(v2 + 316) <= 0 )
        {
          *(_DWORD *)(v2 + 116) = v12 & 0xEFFFFFFF;
          *(_WORD *)(v2 + 120) = v6 & 0xFEFF;
          TcpSwitchTcbInput(v2);
          result = TcpSelectUrgentTcbDelivery(v2);
          if ( !*(_QWORD *)(result + 24) )
            *(_BYTE *)(v2 + 570) |= 2u;
          return result;
        }
      }
      else
      {
        if ( *(_DWORD *)(v2 + 320) - *(_DWORD *)(v2 + 316) <= 0 )
        {
          *(_DWORD *)(v2 + 116) = v12 | 0x10000000;
          TcpSwitchTcbInput(v2);
        }
        v13 = v2;
      }
      result = TcpSelectUrgentTcbDelivery(v13);
      if ( !*(_QWORD *)(result + 24) )
LABEL_11:
        *(_BYTE *)(v2 + 570) &= ~2u;
    }
    else
    {
      if ( (*(_BYTE *)(v2 + 569) & 0x10) != 0 )
        result = v2 + 344;
      else
        result = *(_QWORD *)(v2 + 448);
      if ( !result || !*(_QWORD *)(result + 24) )
        goto LABEL_11;
    }
  }
  return result;
}
