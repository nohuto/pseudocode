/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C00B5430
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00B5240 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     CTcpGetSamplingRateMultiplier @ 0x1C00B566C (CTcpGetSamplingRateMultiplier.c)
 *     CTcpFastThreeQuadSqrt @ 0x1C00B56CC (CTcpFastThreeQuadSqrt.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qq @ 0x1C01274E8 (Template_qq.c)
 *     Template_pqqqqqqq @ 0x1C012D4FC (Template_pqqqqqqq.c)
 */

__int64 __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, _DWORD **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  __int64 result; // rax
  _DWORD **v8; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r12d
  _QWORD *v20; // rdx
  unsigned __int16 v21; // bp
  unsigned __int16 v22; // di
  unsigned int v23; // edi
  unsigned int v24; // eax
  int v25; // ecx
  __int16 v26; // cx
  int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  _QWORD *v31; // r8
  unsigned __int16 v32; // di
  _QWORD *v33; // rbp
  _QWORD *v34; // rax
  __int16 v35; // ax
  _QWORD *v36; // r13
  _QWORD *v37; // rax
  __int16 v38; // ax
  unsigned __int64 v39; // rax
  _QWORD *v40; // rdi
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  __int64 v44; // r9
  _DWORD *v45; // rcx
  __int16 v46; // r9
  char v47; // [rsp+60h] [rbp-58h]
  char v48; // [rsp+64h] [rbp-54h]
  _DWORD **v49; // [rsp+68h] [rbp-50h] BYREF
  __int64 v50; // [rsp+70h] [rbp-48h]

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  v49 = a3;
  result = v6 / v3;
  v48 = v5;
  v47 = result;
  v8 = a3;
  if ( (_DWORD)result )
  {
    v10 = *(_DWORD *)(a1 + 36);
    if ( v10 && (unsigned int)result >= v10 )
    {
      v11 = **a3;
      v12 = v11 - v5;
      v13 = v11 - v10 * (unsigned __int64)v11 / (unsigned int)result;
      v14 = v12 - v10 * (unsigned __int64)v12 / (unsigned int)result;
      if ( v14 > 0xEA60 )
        v14 = 60000;
      v15 = *(_DWORD *)(a1 + 48);
      if ( v15 )
      {
        v16 = v14 - v15;
        if ( v16 < 0 )
          v17 = -(-v16 >> 2);
        else
          v17 = v16 >> 2;
        *(_DWORD *)(a1 + 48) = v17 + v15;
      }
      else
      {
        *(_DWORD *)(a1 + 48) = v14;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 36) = result;
      v13 = 0;
    }
    if ( v13 <= *(_DWORD *)(a1 + 56) )
    {
      if ( v13 > 0x1194 )
        goto LABEL_32;
      v27 = CTcpFastThreeQuadSqrt(
              (unsigned int)(**a3 / *(_DWORD *)(a2 + 8)),
              (unsigned int)(**a3 % *(_DWORD *)(a2 + 8)));
      if ( !v27 )
        v27 = 1;
      *(_DWORD *)(a1 + 20) = v27;
      v28 = (unsigned int)(v27 * *(_DWORD *)(a2 + 8)) >> 3;
      *(_DWORD *)(a1 + 20) = v28;
      v29 = *(_DWORD *)(a2 + 8);
      if ( v28 <= v29 )
LABEL_32:
        *(_DWORD *)(a1 + 20) = 0;
      else
        *(_DWORD *)(a1 + 20) = v28 - v29;
      v19 = *(_DWORD *)(a1 + 20) + **v8;
    }
    else
    {
      *(_DWORD *)(a1 + 20) = 0;
      if ( v5 > v13 )
      {
        *(_DWORD *)(a1 + 16) = v5 - v13;
        **a3 -= v13;
      }
      else
      {
        v18 = **a3;
        if ( v18 > v5 )
          **a3 = v18 - v5;
        *(_DWORD *)(a1 + 16) = 0;
      }
      v19 = **a3;
    }
    v20 = *(_QWORD **)a1;
    v21 = *(_WORD *)(a1 + 24);
    v22 = *(_WORD *)(a1 + 26);
    if ( (*(_WORD *)(a1 + 60) & 0xFu) > 1 )
    {
      if ( v21 >= v22 )
      {
        if ( v22 >= 0x20u )
        {
          do
          {
            v36 = (_QWORD *)*v20;
            v37 = (_QWORD *)v20[1];
            if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v37 != v20 )
              __fastfail(3u);
            *v37 = v36;
            v36[1] = v37;
            FsbFree(v20);
            v38 = *(_WORD *)(a1 + 60);
            v22 -= 32;
            *(_WORD *)(a1 + 26) -= 32;
            v21 -= 32;
            *(_WORD *)(a1 + 24) -= 32;
            v20 = v36;
            *(_WORD *)(a1 + 60) = v38 ^ ((unsigned __int8)v38 ^ (unsigned __int8)(v38 - 1)) & 0xF;
          }
          while ( v22 >= 0x20u );
          LOBYTE(v5) = v48;
        }
        if ( v21 >= 0x20u )
        {
          v39 = (unsigned __int64)v21 >> 5;
          do
          {
            v20 = (_QWORD *)*v20;
            --v39;
          }
          while ( v39 );
        }
        v40 = (_QWORD *)*v20;
        while ( v40 != (_QWORD *)a1 )
        {
          v41 = v40;
          v40 = (_QWORD *)*v40;
          v42 = *v41;
          v43 = (_QWORD *)v41[1];
          if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v43 != v41 )
            __fastfail(3u);
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          FsbFree(v41);
          *(_WORD *)(a1 + 60) ^= ((unsigned __int8)*(_WORD *)(a1 + 60) ^ (unsigned __int8)(*(_WORD *)(a1 + 60) - 1)) & 0xF;
        }
      }
      else
      {
        if ( v21 >= 0x20u )
        {
          v30 = (unsigned __int64)v21 >> 5;
          do
          {
            v20 = (_QWORD *)*v20;
            v22 -= 32;
            --v30;
          }
          while ( v30 );
        }
        if ( v22 >= 0x20u )
        {
          v31 = (_QWORD *)*v20;
          v32 = v22 - 32;
          while ( v32 >= 0x20u )
          {
            v33 = (_QWORD *)*v31;
            v34 = (_QWORD *)v31[1];
            if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v34 != v31 )
              __fastfail(3u);
            *v34 = v33;
            v33[1] = v34;
            FsbFree(v31);
            v35 = *(_WORD *)(a1 + 60);
            v32 -= 32;
            v31 = v33;
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 60) = v35 ^ ((unsigned __int8)v35 ^ (unsigned __int8)(v35 - 1)) & 0xF;
          }
        }
      }
      v8 = v49;
    }
    v23 = *(_DWORD *)(a1 + 36);
    v24 = v23;
    if ( CTcpTSFreq )
      v24 = v23 / CTcpTSFreq;
    *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v19, v24))) & 0xF0;
    if ( (unsigned __int8)((unsigned __int8)*(_WORD *)(a1 + 60) >> 4) < (unsigned __int16)(*(_WORD *)(a1 + 60) & 0xF) )
      *(_WORD *)(a1 + 60) = *(_WORD *)(a1 + 60) & 0xFF0F | (16 * (*(_WORD *)(a1 + 60) & 0xF));
    v25 = (*(unsigned __int16 *)(a1 + 60) >> 4) & 0xF;
    *(_DWORD *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 40) = v19 / (32 * v25);
    result = 1LL;
    v26 = dword_1C01BECB4;
    if ( (dword_1C01BECB4 & 0x400) != 0 )
    {
      v44 = a1 - 200;
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v44 + 578) & 0x1000) != 0) )
      {
        v45 = *v8;
        v49 = (_DWORD **)(a1 - 200);
        v50 = 0LL;
        Template_pqqqqqqq(
          (_DWORD)v45,
          (unsigned int)&TCP_CTCP_CONGESTION_WNDW,
          (unsigned int)&v49,
          v44,
          *(_DWORD *)(a1 + 16),
          v5,
          v23,
          v47,
          *v45,
          v13,
          *(_DWORD *)(a1 + 20));
        v26 = dword_1C01BECB4;
        result = 1LL;
      }
      if ( (v26 & 0x400) != 0
        && dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 578) & 0x1000) != 0) )
      {
        v46 = *(_WORD *)(a1 + 60);
        v49 = (_DWORD **)(a1 - 200);
        v50 = 0LL;
        return Template_qq(
                 Microsoft_Windows_TCPIPHandle,
                 &TCP_CTCP_ASSIGNED_BLOCKS,
                 &v49,
                 v46 & 0xF,
                 (unsigned __int8)v46 >> 4);
      }
    }
  }
  return result;
}
