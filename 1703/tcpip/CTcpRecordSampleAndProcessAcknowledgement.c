/*
 * XREFs of CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0133144
 * Callers:
 *     CTcpAckCallback @ 0x1C00721BC (CTcpAckCallback.c)
 * Callees:
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     CTcpQueryTimeStamp @ 0x1C0133078 (CTcpQueryTimeStamp.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C013335C (CTcpTryToIncreaseCongestionWindow.c)
 *     WPP_SF_qDDDD @ 0x1C0133888 (WPP_SF_qDDDD.c)
 */

void __fastcall CTcpRecordSampleAndProcessAcknowledgement(__int64 a1, _DWORD *a2, __int64 a3)
{
  _QWORD *v3; // rsi
  unsigned __int16 v5; // cx
  unsigned __int16 v8; // di
  unsigned __int64 v9; // rax
  unsigned int TimeStamp; // eax
  int v11; // ebp
  __int64 v12; // rdx
  __int16 v13; // ax
  __int16 v14; // cx

  v3 = *(_QWORD **)a1;
  v5 = *(_WORD *)(a1 + 26);
  v8 = v5;
  if ( v5 >= 0x20u )
  {
    v9 = (unsigned __int64)v5 >> 5;
    do
    {
      v3 = (_QWORD *)*v3;
      v8 -= 32;
      --v9;
    }
    while ( v9 );
  }
  if ( *(_WORD *)(a1 + 24) != v5 )
  {
    while ( 1 )
    {
      if ( *a2 - LODWORD(v3[v8 + 2]) <= 0 )
        return;
      TimeStamp = CTcpQueryTimeStamp();
      v11 = TimeStamp - HIDWORD(v3[v8 + 2]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v12 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v12 & 0x80u) != 0LL )
          WPP_SF_qDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v12,
            TimeStamp,
            a1,
            TimeStamp,
            v3[v8 + 2],
            v11,
            *(_DWORD *)(a1 + 36));
      }
      if ( v11 < 0 )
      {
        *(_QWORD *)(a1 + 20) = 0LL;
        *(_WORD *)(a1 + 28) = -1;
        *(_WORD *)(a1 + 30) = 0;
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 44) = 0;
        return;
      }
      *(_DWORD *)(a1 + 32) += v11;
      ++*(_WORD *)(a1 + 30);
      v13 = *(_WORD *)(a1 + 28);
      v14 = *(_WORD *)(a1 + 26);
      if ( v13 == v14 )
        goto LABEL_14;
      if ( v13 == -1 )
        break;
LABEL_25:
      ++*(_WORD *)(a1 + 26);
      if ( ++v8 == 32 )
      {
        if ( *(__int16 *)(a1 + 26) == 32 * (*(_WORD *)(a1 + 60) & 0xF) )
        {
          *(_WORD *)(a1 + 26) = 0;
          v3 = (_QWORD *)a1;
        }
        v3 = (_QWORD *)*v3;
        v8 = 0;
      }
      if ( *(_WORD *)(a1 + 24) == *(_WORD *)(a1 + 26) )
        return;
    }
    if ( v14 == -1 )
    {
LABEL_14:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
          a1);
      }
      CTcpTryToIncreaseCongestionWindow(a1, a2, a3);
      *(_DWORD *)(a1 + 32) = 0;
      *(_WORD *)(a1 + 30) = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
          a1);
      }
      *(_DWORD *)(a1 + 32) = v11;
      *(_WORD *)(a1 + 30) = 1;
    }
    *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 24);
    goto LABEL_25;
  }
}
