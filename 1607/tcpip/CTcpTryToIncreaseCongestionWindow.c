/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C00BB2D4
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00BB0C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     CTcpFastThreeQuadSqrt @ 0x1C00BB568 (CTcpFastThreeQuadSqrt.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 */

__int64 __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, _DWORD **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  __int64 result; // rax
  _DWORD **v8; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // r12d
  unsigned int v12; // r9d
  unsigned int v13; // r12d
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  unsigned int v18; // r14d
  _QWORD *v19; // rdx
  unsigned __int16 v20; // bp
  unsigned __int16 v21; // di
  unsigned int v22; // r10d
  unsigned int v23; // eax
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // r8
  int v26; // ecx
  __int16 v27; // cx
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned __int64 v32; // rax
  _QWORD *v33; // r8
  unsigned __int16 v34; // di
  _QWORD *v35; // rbp
  _QWORD *v36; // rax
  __int16 v37; // ax
  _QWORD *v38; // r13
  _QWORD *v39; // rax
  __int16 v40; // ax
  unsigned __int64 v41; // rax
  _QWORD *v42; // rdi
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rax
  __int64 v46; // r9
  _DWORD *v47; // rcx
  __int16 v48; // r9
  char v49; // [rsp+60h] [rbp-58h]
  char v50; // [rsp+64h] [rbp-54h]
  _DWORD **v51; // [rsp+68h] [rbp-50h] BYREF
  __int64 v52; // [rsp+70h] [rbp-48h]

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  v51 = a3;
  result = v6 / v3;
  v49 = v5;
  v50 = result;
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
      if ( v5 > v13 )
      {
        *(_DWORD *)(a1 + 16) = v5 - v13;
        **a3 -= v13;
      }
      else
      {
        v28 = **a3;
        if ( v28 > v5 )
          **a3 = v28 - v5;
        *(_DWORD *)(a1 + 16) = 0;
      }
      v18 = **a3;
    }
    else
    {
      if ( v13 > 0x1194 )
        goto LABEL_12;
      v29 = CTcpFastThreeQuadSqrt(
              (unsigned int)(**a3 / *(_DWORD *)(a2 + 8)),
              (unsigned int)(**a3 % *(_DWORD *)(a2 + 8)));
      if ( !v29 )
        v29 = 1;
      *(_DWORD *)(a1 + 20) = v29;
      v30 = (unsigned int)(v29 * *(_DWORD *)(a2 + 8)) >> 3;
      *(_DWORD *)(a1 + 20) = v30;
      v31 = *(_DWORD *)(a2 + 8);
      if ( v30 <= v31 )
LABEL_12:
        *(_DWORD *)(a1 + 20) = 0;
      else
        *(_DWORD *)(a1 + 20) = v30 - v31;
      v18 = *(_DWORD *)(a1 + 20) + **v8;
    }
    v19 = *(_QWORD **)a1;
    v20 = *(_WORD *)(a1 + 24);
    v21 = *(_WORD *)(a1 + 26);
    if ( (*(_WORD *)(a1 + 60) & 0xFu) > 1 )
    {
      if ( v20 >= v21 )
      {
        if ( v21 >= 0x20u )
        {
          do
          {
            v38 = (_QWORD *)*v19;
            v39 = (_QWORD *)v19[1];
            if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v39 != v19 )
              __fastfail(3u);
            *v39 = v38;
            v38[1] = v39;
            FsbFree(v19);
            v40 = *(_WORD *)(a1 + 60);
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 24) -= 32;
            v21 -= 32;
            v20 -= 32;
            v19 = v38;
            *(_WORD *)(a1 + 60) = v40 ^ (v40 ^ (v40 - 1)) & 0xF;
          }
          while ( v21 >= 0x20u );
          LOBYTE(v5) = v49;
        }
        if ( v20 >= 0x20u )
        {
          v41 = (unsigned __int64)v20 >> 5;
          do
          {
            v19 = (_QWORD *)*v19;
            --v41;
          }
          while ( v41 );
        }
        v42 = (_QWORD *)*v19;
        while ( v42 != (_QWORD *)a1 )
        {
          v43 = v42;
          v42 = (_QWORD *)*v42;
          v44 = *v43;
          v45 = (_QWORD *)v43[1];
          if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v45 != v43 )
            __fastfail(3u);
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          FsbFree(v43);
          *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (*(_WORD *)(a1 + 60) - 1)) & 0xF;
        }
      }
      else
      {
        if ( v20 >= 0x20u )
        {
          v32 = (unsigned __int64)v20 >> 5;
          do
          {
            v19 = (_QWORD *)*v19;
            v21 -= 32;
            --v32;
          }
          while ( v32 );
        }
        if ( v21 >= 0x20u )
        {
          v33 = (_QWORD *)*v19;
          v34 = v21 - 32;
          while ( v34 >= 0x20u )
          {
            v35 = (_QWORD *)*v33;
            v36 = (_QWORD *)v33[1];
            if ( *(_QWORD **)(*v33 + 8LL) != v33 || (_QWORD *)*v36 != v33 )
              __fastfail(3u);
            *v36 = v35;
            v35[1] = v36;
            FsbFree(v33);
            v37 = *(_WORD *)(a1 + 60);
            v34 -= 32;
            v33 = v35;
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 60) = v37 ^ ((unsigned __int8)v37 ^ (unsigned __int8)(v37 - 1)) & 0xF;
          }
        }
      }
      v8 = v51;
    }
    v22 = *(_DWORD *)(a1 + 36);
    v23 = v22;
    if ( CTcpTSFreq )
      v23 = v22 / CTcpTSFreq;
    v24 = 2;
    if ( v18 > 0x1E654 )
    {
      if ( v18 > 0x1310DC )
      {
        if ( v18 > 0xBEBA2C )
        {
          v25 = 3;
          if ( v18 > 0x1DCD45C )
            v25 = 4;
        }
        else
        {
          v25 = 2;
        }
      }
      else
      {
        v25 = 1;
      }
    }
    else
    {
      v25 = 0;
    }
    if ( v23 > 0x64 )
    {
      if ( v23 > 0xC8 )
      {
        if ( v23 > 0x12C )
        {
          v24 = 3;
          if ( v23 > 0x190 )
            v24 = 4;
        }
      }
      else
      {
        v24 = 1;
      }
    }
    else
    {
      v24 = 0;
    }
    *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (16 * SamplingRateMultiplier[5 * v25 + v24])) & 0xF0;
    if ( (unsigned __int8)((unsigned __int8)*(_WORD *)(a1 + 60) >> 4) < (unsigned __int16)(*(_WORD *)(a1 + 60) & 0xF) )
      *(_WORD *)(a1 + 60) = (16 * (*(_WORD *)(a1 + 60) & 0xF)) | *(_WORD *)(a1 + 60) & 0xFF0F;
    v26 = (*(unsigned __int16 *)(a1 + 60) >> 4) & 0xF;
    *(_DWORD *)(a1 + 44) = 0;
    result = v18 / (32 * v26);
    *(_DWORD *)(a1 + 40) = result;
    v27 = dword_1C01CFF34;
    if ( (dword_1C01CFF34 & 0x400) != 0 )
    {
      v46 = a1 - 200;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v46 + 586) & 0x1000) != 0) )
      {
        v47 = *v8;
        v51 = (_DWORD **)(a1 - 200);
        v52 = 0LL;
        result = Template_pqqqqqqq(
                   (_DWORD)v47,
                   (unsigned int)&TCP_CTCP_CONGESTION_WNDW,
                   (unsigned int)&v51,
                   v46,
                   *(_DWORD *)(a1 + 16),
                   v5,
                   v22,
                   v50,
                   *v47,
                   v13,
                   *(_DWORD *)(a1 + 20));
        v27 = dword_1C01CFF34;
      }
      if ( (v27 & 0x400) != 0
        && dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 586) & 0x1000) != 0) )
      {
        v48 = *(_WORD *)(a1 + 60);
        v51 = (_DWORD **)(a1 - 200);
        v52 = 0LL;
        return Template_qq(
                 Microsoft_Windows_TCPIPHandle,
                 &TCP_CTCP_ASSIGNED_BLOCKS,
                 &v51,
                 v48 & 0xF,
                 (unsigned __int8)v48 >> 4);
      }
    }
  }
  return result;
}
