/*
 * XREFs of TxfHandleRecoveryError @ 0x1C004F03C
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01FFE48 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C004C7BC (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int16 *a5)
{
  unsigned int v8; // r14d
  int v9; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  int v16; // r12d
  unsigned int *v17; // r13
  unsigned int v18; // ecx
  unsigned int v19; // edi
  __int128 v20; // xmm0
  __int64 v21; // r8
  __int128 v22; // xmm0
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int64 v28; // [rsp+20h] [rbp-61h]
  __int64 v29; // [rsp+28h] [rbp-59h]
  unsigned int v30; // [rsp+30h] [rbp-51h]
  unsigned int v31; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v32; // [rsp+38h] [rbp-49h]
  int v33; // [rsp+40h] [rbp-41h] BYREF
  __int128 v34; // [rsp+44h] [rbp-3Dh]
  unsigned int v35; // [rsp+58h] [rbp-29h] BYREF
  __int128 v36; // [rsp+5Ch] [rbp-25h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  __int16 v38; // [rsp+78h] [rbp-9h]
  int v39; // [rsp+7Ch] [rbp-5h]
  __int16 v40; // [rsp+80h] [rbp-1h]

  v32 = a1;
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
      NtfsStatusTraceAndDebugInternal(0LL, a4, 3604593LL);
    v8 = a4;
  }
  v14 = 0x1448000001LL;
  v15 = 2098243;
  do
  {
    v31 = a3;
    v16 = -2147221370;
    v30 = 4;
    v17 = &v31;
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
          NtfsStatusTraceAndDebugInternal(0LL, a4, 3604643LL);
        v8 = a4;
        goto LABEL_95;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967265LL, 3604648LL);
        v8 = -31;
LABEL_95:
        v21 = v30;
        goto LABEL_96;
      }
    }
    v18 = a3 & 0xFFFFFFFB;
    if ( (a3 & 4) == 0 )
      v18 = a3;
    v19 = v18;
    if ( (v18 & 8) != 0 )
    {
      if ( a5 )
      {
        v20 = *((_OWORD *)a5 + 16);
        v17 = (unsigned int *)&v33;
        v33 = *((_DWORD *)a5 + 4);
        v21 = 24LL;
        v34 = v20;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v18 & 0xFFFFFFF7;
    }
    else
    {
      if ( (v18 & 0x18010) == 0 )
      {
        v23 = v18 & 0xFFFFFFBF;
        if ( (v19 & 0x40) == 0 )
          v23 = v19;
        v24 = v23 & 0xFFFFFFDF;
        if ( (v23 & 0x20) == 0 )
          v24 = v23;
        v25 = v24 & 0xFFFFFBFF;
        if ( (v24 & 0x400) == 0 )
          v25 = v24;
        a3 = v25 & 0xFFFFF7FF;
        if ( (v25 & 0x800) == 0 )
          a3 = v25;
        if ( (a3 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v17 = &v35;
            v27 = *((_OWORD *)a5 + 2);
            v38 = a5[37];
            v39 = *((_DWORD *)a5 + 1);
            v40 = *a5;
            v37 = *((_QWORD *)a5 + 1);
            v35 = a3;
            v36 = v27;
            v30 = 48;
          }
          if ( a4 == -1072103376 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604789LL);
            v8 = -1072103376;
          }
          a3 &= 0xFFFF8E7F;
        }
        else if ( (a3 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v26 = *((_OWORD *)a5 + 16);
            v17 = (unsigned int *)&v33;
            v33 = *((_DWORD *)a5 + 4);
            v34 = v26;
            v30 = 24;
          }
          if ( a4 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
            {
              v16 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v16 = -1073479543;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604850LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, a4, 3604861LL);
            v8 = a4;
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3604865LL);
            v8 = -1073741807;
          }
          a3 &= ~0x200u;
        }
        goto LABEL_95;
      }
      if ( a5 )
      {
        v22 = *((_OWORD *)a5 + 16);
        v17 = (unsigned int *)&v33;
        v33 = *((_DWORD *)a5 + 4);
        v21 = 24LL;
        v34 = v22;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v18 & 0xFFFE7FEF;
    }
LABEL_96:
    LODWORD(v29) = a4;
    LODWORD(v28) = v16;
    NtfsLogEvent(v32, v17, v21, 0LL, v28, v29);
    v15 = 2098243;
    v14 = 0x1448000001LL;
  }
  while ( a3 );
  return v8;
}
