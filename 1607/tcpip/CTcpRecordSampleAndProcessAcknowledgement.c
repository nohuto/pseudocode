/*
 * XREFs of CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00BB0C0
 * Callers:
 *     CTcpAckCallback @ 0x1C0014E50 (CTcpAckCallback.c)
 * Callees:
 *     CTcpQueryTimeStamp @ 0x1C00BB23C (CTcpQueryTimeStamp.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C00BB2D4 (CTcpTryToIncreaseCongestionWindow.c)
 *     WPP_SF_qDDDD @ 0x1C0135BF0 (WPP_SF_qDDDD.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

void __fastcall CTcpRecordSampleAndProcessAcknowledgement(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  unsigned __int16 v5; // cx
  _DWORD *v7; // r15
  unsigned __int16 v8; // di
  unsigned int TimeStamp; // eax
  int v10; // ebp
  __int16 v11; // ax
  __int16 v12; // cx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx

  v3 = *(_QWORD **)a1;
  v5 = *(_WORD *)(a1 + 26);
  v7 = (_DWORD *)a2;
  v8 = v5;
  if ( v5 >= 0x20u )
  {
    v13 = (unsigned __int64)v5 >> 5;
    do
    {
      v3 = (_QWORD *)*v3;
      a2 = 65504LL;
      v8 -= 32;
      --v13;
    }
    while ( v13 );
  }
  if ( *(_WORD *)(a1 + 24) != v5 )
  {
    do
    {
      if ( *v7 - LODWORD(v3[v8 + 2]) <= 0 )
        return;
      TimeStamp = CTcpQueryTimeStamp((unsigned int)(*v7 - LODWORD(v3[v8 + 2])), a2, 1LL);
      v10 = TimeStamp - HIDWORD(v3[v8 + 2]);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v14 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v14 & 0x80u) != 0LL )
          WPP_SF_qDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v14,
            TimeStamp,
            a1,
            TimeStamp,
            v3[v8 + 2],
            v10,
            *(_DWORD *)(a1 + 36));
      }
      if ( v10 < 0 )
      {
        *(_QWORD *)(a1 + 20) = 0LL;
        *(_WORD *)(a1 + 28) = -1;
        *(_WORD *)(a1 + 30) = 0;
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 44) = 0;
        return;
      }
      *(_DWORD *)(a1 + 32) += v10;
      ++*(_WORD *)(a1 + 30);
      v11 = *(_WORD *)(a1 + 28);
      v12 = *(_WORD *)(a1 + 26);
      if ( v11 == v12 )
        goto LABEL_29;
      a2 = 0xFFFFFFFFLL;
      if ( v11 != -1 )
        goto LABEL_12;
      if ( v12 == -1 )
      {
LABEL_29:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
        }
        CTcpTryToIncreaseCongestionWindow(a1, v7, a3);
        *(_DWORD *)(a1 + 32) = 0;
        *(_WORD *)(a1 + 30) = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids, a1);
        }
        *(_DWORD *)(a1 + 32) = v10;
        *(_WORD *)(a1 + 30) = 1;
      }
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 24);
LABEL_12:
      ++*(_WORD *)(a1 + 26);
      if ( ++v8 == 32 )
      {
        if ( *(__int16 *)(a1 + 26) == 32 * (*(_WORD *)(a1 + 60) & 0xF) )
        {
          v3 = *(_QWORD **)a1;
          *(_WORD *)(a1 + 26) = 0;
        }
        else
        {
          v3 = (_QWORD *)*v3;
        }
        v8 = 0;
      }
    }
    while ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) );
  }
}
