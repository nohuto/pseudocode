/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C013335C
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0133144 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 *     CTcpFastThreeQuadSqrt @ 0x1C0132F50 (CTcpFastThreeQuadSqrt.c)
 *     CTcpGetSamplingRateMultiplier @ 0x1C0132FE8 (CTcpGetSamplingRateMultiplier.c)
 */

unsigned int __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  unsigned int result; // eax
  unsigned int **v8; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r12d
  unsigned int v22; // eax
  _QWORD *v23; // rdx
  unsigned __int16 v24; // bp
  unsigned __int16 v25; // di
  unsigned __int64 v26; // rax
  _QWORD *v27; // r8
  unsigned __int16 v28; // di
  _QWORD *v29; // rbp
  _QWORD *v30; // rax
  __int16 v31; // ax
  unsigned int v32; // eax
  int v33; // r9d
  int v34; // r10d
  int v35; // r11d
  unsigned __int16 v36; // cx
  int v37; // ecx
  __int16 v38; // cx
  unsigned int *v39; // rcx
  unsigned int v40; // r9d
  _QWORD *v41; // r13
  _QWORD *v42; // rax
  __int16 v43; // ax
  unsigned __int64 v44; // rax
  _QWORD *v45; // rdi
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  _QWORD *v48; // rax
  __int64 v49; // [rsp+20h] [rbp-98h]
  unsigned int v50; // [rsp+60h] [rbp-58h]
  unsigned int v51; // [rsp+64h] [rbp-54h]
  unsigned __int128 v52; // [rsp+68h] [rbp-50h] BYREF

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  *(_QWORD *)&v52 = a3;
  result = v6 / v3;
  v50 = v5;
  v51 = result;
  v8 = a3;
  if ( result )
  {
    v10 = *(_DWORD *)(a1 + 36);
    if ( v10 && result >= v10 )
    {
      v11 = **a3;
      v12 = v11 - v5;
      v13 = v11 - v10 * (unsigned __int64)v11 / result;
      v14 = v12 - v10 * (unsigned __int64)v12 / result;
      if ( v14 > 0xEA60 )
        v14 = 60000;
      v15 = *(_DWORD *)(a1 + 48);
      if ( v15 )
      {
        v16 = v14 - v15;
        if ( v16 >= 0 )
          v17 = v16 >> 2;
        else
          v17 = -(-v16 >> 2);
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
    if ( v13 > *(_DWORD *)(a1 + 56) )
    {
      *(_DWORD *)(a1 + 20) = 0;
      if ( v5 <= v13 )
      {
        v22 = **a3;
        if ( v22 > v5 )
          **a3 = v22 - v5;
        *(_DWORD *)(a1 + 16) = 0;
      }
      else
      {
        *(_DWORD *)(a1 + 16) = v5 - v13;
        **a3 -= v13;
      }
      v21 = **a3;
    }
    else
    {
      if ( v13 > 0x1194 )
        goto LABEL_18;
      v18 = CTcpFastThreeQuadSqrt(**a3 / *(_DWORD *)(a2 + 8));
      if ( !v18 )
        v18 = 1;
      *(_DWORD *)(a1 + 20) = v18;
      v19 = (unsigned int)(v18 * *(_DWORD *)(a2 + 8)) >> 3;
      *(_DWORD *)(a1 + 20) = v19;
      v20 = *(_DWORD *)(a2 + 8);
      if ( v19 > v20 )
        *(_DWORD *)(a1 + 20) = v19 - v20;
      else
LABEL_18:
        *(_DWORD *)(a1 + 20) = 0;
      v21 = *(_DWORD *)(a1 + 20) + **v8;
    }
    v23 = *(_QWORD **)a1;
    v24 = *(_WORD *)(a1 + 24);
    v25 = *(_WORD *)(a1 + 26);
    if ( (*(_WORD *)(a1 + 60) & 0xFu) > 1 )
    {
      if ( v24 >= v25 )
      {
        if ( v25 >= 0x20u )
        {
          do
          {
            v41 = (_QWORD *)*v23;
            v42 = (_QWORD *)v23[1];
            if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v42 != v23 )
              __fastfail(3u);
            *v42 = v41;
            v41[1] = v42;
            FsbFree(v23);
            v43 = *(_WORD *)(a1 + 60);
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 24) -= 32;
            v25 -= 32;
            v24 -= 32;
            v23 = v41;
            *(_WORD *)(a1 + 60) = v43 ^ (v43 ^ (v43 - 1)) & 0xF;
          }
          while ( v25 >= 0x20u );
          v5 = v50;
        }
        if ( v24 >= 0x20u )
        {
          v44 = (unsigned __int64)v24 >> 5;
          do
          {
            v23 = (_QWORD *)*v23;
            --v44;
          }
          while ( v44 );
        }
        v45 = (_QWORD *)*v23;
        while ( v45 != (_QWORD *)a1 )
        {
          v46 = v45;
          v45 = (_QWORD *)*v45;
          v47 = *v46;
          v48 = (_QWORD *)v46[1];
          if ( *(_QWORD **)(*v46 + 8LL) != v46 || (_QWORD *)*v48 != v46 )
            __fastfail(3u);
          *v48 = v47;
          *(_QWORD *)(v47 + 8) = v48;
          FsbFree(v46);
          *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) - 1)) & 0xF;
        }
      }
      else
      {
        if ( v24 >= 0x20u )
        {
          v26 = (unsigned __int64)v24 >> 5;
          do
          {
            v23 = (_QWORD *)*v23;
            v25 -= 32;
            --v26;
          }
          while ( v26 );
        }
        if ( v25 >= 0x20u )
        {
          v27 = (_QWORD *)*v23;
          v28 = v25 - 32;
          while ( v28 >= 0x20u )
          {
            v29 = (_QWORD *)*v27;
            v30 = (_QWORD *)v27[1];
            if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v30 != v27 )
              __fastfail(3u);
            *v30 = v29;
            v29[1] = v30;
            FsbFree(v27);
            v31 = *(_WORD *)(a1 + 60);
            v28 -= 32;
            v27 = v29;
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 60) = v31 ^ (v31 ^ (v31 - 1)) & 0xF;
          }
        }
      }
      v8 = (unsigned int **)v52;
    }
    v32 = *(_DWORD *)(a1 + 36);
    if ( CTcpTSFreq )
      v32 /= (unsigned int)CTcpTSFreq;
    *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v21, v32))) & 0xF0;
    v36 = *(_WORD *)(a1 + 60);
    if ( (unsigned __int16)(v35 & (v36 >> 4)) < (unsigned __int16)(v35 & v36) )
      *(_WORD *)(a1 + 60) = (16 * (v35 & v36)) | v36 & 0xFF0F;
    v37 = v35 & (*(unsigned __int16 *)(a1 + 60) >> 4);
    *(_DWORD *)(a1 + 44) = 0;
    result = v21 / (32 * v37);
    *(_DWORD *)(a1 + 40) = result;
    v38 = dword_1C01E4FD4;
    if ( (dword_1C01E4FD4 & 0x400) != 0 )
    {
      if ( dword_1C01DE0A4 == v34 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
      {
        v39 = *v8;
        v52 = (unsigned __int64)(a1 - 200);
        result = Template_pqqqqqqq(
                   (__int64)v39,
                   &TCP_CTCP_CONGESTION_WNDW,
                   (const GUID *)&v52,
                   a1 - 200,
                   *(_DWORD *)(a1 + 16),
                   v5,
                   v33,
                   v51,
                   *v39,
                   v13,
                   *(_DWORD *)(a1 + 20));
        v38 = dword_1C01E4FD4;
        v35 = 15;
      }
      if ( (v38 & 0x400) != 0
        && dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
      {
        v40 = *(unsigned __int16 *)(a1 + 60);
        v52 = (unsigned __int64)(a1 - 200);
        LODWORD(v49) = v35 & (v40 >> 4);
        return Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_CTCP_ASSIGNED_BLOCKS, (const GUID *)&v52, v35 & v40, v49);
      }
    }
  }
  return result;
}
