/*
 * XREFs of TxfHandleRecoveryError @ 0x1C004840C
 * Callers:
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01D0F00 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C0045B30 (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x1C004C600 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, int a3, unsigned __int32 a4, __int16 *a5)
{
  unsigned int v8; // esi
  int v9; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // r15d
  int *v17; // r12
  __int128 v18; // xmm0
  __int64 v19; // r8
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int64 v23; // [rsp+20h] [rbp-61h]
  __int64 v24; // [rsp+28h] [rbp-59h]
  unsigned int v25; // [rsp+30h] [rbp-51h]
  int v26; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v27; // [rsp+38h] [rbp-49h]
  int v28; // [rsp+40h] [rbp-41h] BYREF
  __int128 v29; // [rsp+44h] [rbp-3Dh]
  int v30; // [rsp+58h] [rbp-29h] BYREF
  __int128 v31; // [rsp+5Ch] [rbp-25h]
  __int64 v32; // [rsp+70h] [rbp-11h]
  __int16 v33; // [rsp+78h] [rbp-9h]
  int v34; // [rsp+7Ch] [rbp-5h]
  __int16 v35; // [rsp+80h] [rbp-1h]

  v27 = a1;
  v8 = 0;
  if ( !TxfRmInForcedRecovery(a2) )
    return a4;
  if ( a4 == -1072037845
    || a4 == -1073741202
    || a4 == -1073741435
    || a4 == -1073741496
    || (v11 = (unsigned int)(v9 + 1073741667), (unsigned int)v11 <= 0x23)
    && (v12 = 0x800000041LL, _bittest64(&v12, v11))
    || (unsigned int)(v9 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v9 + 1073741811))
    || a4 == -2147483626
    || a4 == -1072037841 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && a4 )
      NtfsStatusTraceAndDebugInternal(0LL, a4, 3604593);
    v8 = a4;
  }
  v14 = 0x1448000001LL;
  v15 = 2098243;
  do
  {
    v26 = a3;
    v16 = -2147221370;
    v25 = 4;
    v17 = &v26;
    if ( (a3 & 0x80000003) != 0 )
    {
      a3 &= 0x7FFFFFFCu;
      v16 = -2147221368;
      if ( a4 == -1072037841
        || a4 == -1072037845
        || a4 == -1073741202
        || a4 == -1073741435
        || a4 == -1073741496
        || a4 == -1073741632
        || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
        || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
        || a4 == -2147483626 )
      {
        v16 = -2147221370;
        if ( (_BYTE)NtfsStatusDebugFlags && a4 )
          NtfsStatusTraceAndDebugInternal(0LL, a4, 3604643);
        v8 = a4;
        goto LABEL_95;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -31, 3604648);
        v8 = -31;
LABEL_95:
        v19 = v25;
        goto LABEL_96;
      }
    }
    if ( (a3 & 4) != 0 )
      a3 &= ~4u;
    if ( (a3 & 8) != 0 )
    {
      if ( a5 )
      {
        v18 = *((_OWORD *)a5 + 16);
        v17 = &v28;
        v28 = *((_DWORD *)a5 + 4);
        v19 = 24LL;
        v29 = v18;
      }
      else
      {
        v19 = 4LL;
      }
      a3 &= ~8u;
    }
    else
    {
      if ( (a3 & 0x18010) == 0 )
      {
        if ( (a3 & 0x40) != 0 )
          a3 &= ~0x40u;
        if ( (a3 & 0x20) != 0 )
          a3 &= ~0x20u;
        if ( (a3 & 0x400) != 0 )
          a3 &= ~0x400u;
        if ( (a3 & 0x800) != 0 )
          a3 &= ~0x800u;
        if ( (a3 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v17 = &v30;
            v22 = *((_OWORD *)a5 + 2);
            v33 = a5[37];
            v34 = *((_DWORD *)a5 + 1);
            v35 = *a5;
            v32 = *((_QWORD *)a5 + 1);
            v30 = a3;
            v31 = v22;
            v25 = 48;
          }
          if ( a4 == -1072103376 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3604789);
            v8 = -1072103376;
          }
          a3 &= 0xFFFF8E7F;
        }
        else if ( (a3 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v21 = *((_OWORD *)a5 + 16);
            v17 = &v28;
            v28 = *((_DWORD *)a5 + 4);
            v29 = v21;
            v25 = 24;
          }
          if ( a4 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
            {
              v16 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v16 = -1073479543;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3604850);
            v8 = -1072103376;
          }
          else if ( a4 == -1072037841
                 || a4 == -1072037845
                 || a4 == -1073741202
                 || a4 == -1073741435
                 || a4 == -1073741496
                 || a4 == -1073741632
                 || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
                 || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
                 || a4 == -2147483626 )
          {
            v16 = -1073479543;
            if ( (_BYTE)NtfsStatusDebugFlags && a4 )
              NtfsStatusTraceAndDebugInternal(0LL, a4, 3604861);
            v8 = a4;
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 3604865);
            v8 = -1073741807;
          }
          a3 &= ~0x200u;
        }
        goto LABEL_95;
      }
      if ( a5 )
      {
        v20 = *((_OWORD *)a5 + 16);
        v17 = &v28;
        v28 = *((_DWORD *)a5 + 4);
        v19 = 24LL;
        v29 = v20;
      }
      else
      {
        v19 = 4LL;
      }
      a3 &= 0xFFFE7FEF;
    }
LABEL_96:
    LODWORD(v24) = a4;
    LODWORD(v23) = v16;
    NtfsLogEvent(v27, v17, v19, 0LL, v23, v24);
    v15 = 2098243;
    v14 = 0x1448000001LL;
  }
  while ( a3 );
  return v8;
}
