/*
 * XREFs of CTcpTryToIncreaseCongestionWindow @ 0x1C013A998
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C013A100 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 *     CTcpFastThreeQuadSqrt @ 0x1C0139D20 (CTcpFastThreeQuadSqrt.c)
 *     CTcpGetSamplingRateMultiplier @ 0x1C0139EB0 (CTcpGetSamplingRateMultiplier.c)
 */

ULONG __fastcall CTcpTryToIncreaseCongestionWindow(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r13d
  unsigned int v6; // eax
  ULONG result; // eax
  unsigned int **v8; // rsi
  ULONG v10; // ecx
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  unsigned int v13; // r14d
  unsigned int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // ecx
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
  unsigned __int16 v36; // dx
  int v37; // ecx
  unsigned int *v38; // rcx
  unsigned int v39; // r9d
  _QWORD *v40; // r13
  _QWORD *v41; // rax
  __int16 v42; // ax
  unsigned __int64 v43; // rax
  _QWORD *v44; // rdi
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  unsigned int v48; // [rsp+60h] [rbp-58h]
  ULONG v49; // [rsp+64h] [rbp-54h]
  GUID Activity; // [rsp+68h] [rbp-50h] BYREF

  v3 = *(__int16 *)(a1 + 30);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v3 + *(_DWORD *)(a1 + 32) - 1;
  *(_QWORD *)&Activity.Data1 = a3;
  result = v6 / v3;
  v48 = v5;
  v49 = result;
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
      v19 = (unsigned int)(*(_DWORD *)(a2 + 8) * v18) >> 3;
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
    if ( (*(_BYTE *)(a1 + 60) & 0xFu) > 1 )
    {
      if ( v24 >= v25 )
      {
        if ( v25 >= 0x20u )
        {
          do
          {
            v40 = (_QWORD *)*v23;
            if ( *(_QWORD **)(*v23 + 8LL) != v23 || (v41 = (_QWORD *)v23[1], (_QWORD *)*v41 != v23) )
              __fastfail(3u);
            *v41 = v40;
            v40[1] = v41;
            FsbFree(v23);
            v42 = *(_WORD *)(a1 + 60);
            *(_WORD *)(a1 + 26) -= 32;
            *(_WORD *)(a1 + 24) -= 32;
            v25 -= 32;
            v24 -= 32;
            v23 = v40;
            *(_WORD *)(a1 + 60) = v42 ^ (v42 ^ (v42 - 1)) & 0xF;
          }
          while ( v25 >= 0x20u );
          v5 = v48;
        }
        if ( v24 >= 0x20u )
        {
          v43 = (unsigned __int64)v24 >> 5;
          do
          {
            v23 = (_QWORD *)*v23;
            --v43;
          }
          while ( v43 );
        }
        v44 = (_QWORD *)*v23;
        while ( v44 != (_QWORD *)a1 )
        {
          v45 = (_QWORD *)*v44;
          v46 = v44;
          v44 = v45;
          if ( (_QWORD *)v45[1] != v46 || (v47 = (_QWORD *)v46[1], (_QWORD *)*v47 != v46) )
            __fastfail(3u);
          *v47 = v45;
          v45[1] = v47;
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
            if ( *(_QWORD **)(*v27 + 8LL) != v27 || (v30 = (_QWORD *)v27[1], (_QWORD *)*v30 != v27) )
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
      v8 = *(unsigned int ***)&Activity.Data1;
    }
    v32 = *(_DWORD *)(a1 + 36);
    if ( CTcpTSFreq )
      v32 /= (unsigned int)CTcpTSFreq;
    *(_WORD *)(a1 + 60) ^= (*(_WORD *)(a1 + 60) ^ (16 * CTcpGetSamplingRateMultiplier(v21, v32))) & 0xF0;
    v36 = *(_WORD *)(a1 + 60);
    if ( (unsigned __int16)(v35 & (v36 >> 4)) < (unsigned __int16)(v35 & v36) )
      *(_WORD *)(a1 + 60) = v36 & 0xFF0F | (16 * (v35 & v36));
    v37 = v35 & (*(unsigned __int16 *)(a1 + 60) >> 4);
    *(_DWORD *)(a1 + 44) = 0;
    result = v21 / (32 * v37);
    *(_DWORD *)(a1 + 40) = result;
    if ( (dword_1C01F6F34 & 0x400) != 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == v34
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
      {
        v38 = *v8;
        Activity = (GUID)(unsigned __int64)(a1 - 200);
        result = McTemplateK0pqqqqqqq(
                   &MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_CTCP_CONGESTION_WNDW,
                   &Activity,
                   a1 - 200,
                   *(_DWORD *)(a1 + 16),
                   v5,
                   v33,
                   v49,
                   *v38,
                   v13,
                   *(_DWORD *)(a1 + 20));
        v35 = 15;
      }
      if ( (dword_1C01F6F34 & 0x400) != 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 610) & 0x200) != 0) )
      {
        v39 = *(unsigned __int16 *)(a1 + 60);
        *(_QWORD *)&Activity.Data1 = a1 - 200;
        *(_QWORD *)Activity.Data4 = 0LL;
        return McTemplateK0qq(
                 (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_CTCP_ASSIGNED_BLOCKS,
                 &Activity,
                 v35 & v39,
                 v35 & (v39 >> 4));
      }
    }
  }
  return result;
}
