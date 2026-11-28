/*
 * XREFs of NtfsScrubData @ 0x1C01D072C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 *     NtfsScrubGetSystemScb @ 0x1C0043414 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DxD @ 0x1C0043938 (WPP_SF_DxD.c)
 *     WPP_SF_qDDD @ 0x1C0043A6C (WPP_SF_qDDD.c)
 *     WPP_SF_qdxxD @ 0x1C0043BF4 (WPP_SF_qdxxD.c)
 *     WPP_SF_qdxxxxD @ 0x1C0043C7C (WPP_SF_qdxxxxD.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  int v8; // r13d
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned int v12; // ecx
  __m128i *v13; // r15
  int v14; // ecx
  _QWORD *v15; // rbx
  int v16; // eax
  __m128i *v17; // r14
  __int64 v18; // r9
  unsigned __int32 v19; // r8d
  unsigned __int16 v20; // cx
  __int64 v21; // r9
  unsigned int v22; // eax
  __int64 v23; // r8
  int v24; // ebx
  unsigned int v25; // ebx
  char v26; // r15
  int v27; // edx
  __int32 v28; // r8d
  __int64 v29; // r9
  __int32 v30; // eax
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  size_t v33; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v35; // ebx
  __int64 v36; // [rsp+20h] [rbp-188h]
  __int64 v37; // [rsp+28h] [rbp-180h]
  __int64 v38; // [rsp+38h] [rbp-170h]
  __int64 v39; // [rsp+48h] [rbp-160h]
  char v40; // [rsp+50h] [rbp-158h]
  unsigned int v41; // [rsp+54h] [rbp-154h]
  unsigned int v42; // [rsp+54h] [rbp-154h]
  __int64 SystemScb; // [rsp+60h] [rbp-148h] BYREF
  int v44; // [rsp+68h] [rbp-140h]
  unsigned __int32 v45; // [rsp+6Ch] [rbp-13Ch]
  _QWORD *v46; // [rsp+70h] [rbp-138h] BYREF
  __m128i v47[2]; // [rsp+78h] [rbp-130h] BYREF
  __int32 v48; // [rsp+98h] [rbp-110h]
  __int32 v49; // [rsp+9Ch] [rbp-10Ch] BYREF
  int v50; // [rsp+A0h] [rbp-108h]
  unsigned __int32 v51; // [rsp+A4h] [rbp-104h]
  __int32 v52; // [rsp+A8h] [rbp-100h]
  __int64 v53; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v40 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v46, &v54, (__int64)&SystemScb, (__int64)&v53, 0);
  v8 = v6;
  v44 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221298LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221299LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *((_DWORD *)v46 + 1701) < 2u )
  {
    v9 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1221308LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221309LL;
    goto LABEL_7;
  }
  v50 = *(_DWORD *)(v5 + 80) & 2;
  v12 = *(_DWORD *)(v4 + 16);
  v41 = *(_DWORD *)(v4 + 8);
  if ( v12 < 0x50 )
  {
    v9 = -1073741578;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225718LL, 1221345LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221346LL;
    goto LABEL_7;
  }
  v13 = *(__m128i **)(a2 + 24);
  if ( v13->m128i_i32[0] != 896 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221353LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221354LL;
    goto LABEL_7;
  }
  if ( (v13->m128i_i8[4] & 1) != 0 && v12 < 0x70 )
  {
    v9 = -1073741579;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1221361LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221362LL;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x380u )
  {
    v9 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1221368LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221369LL;
    goto LABEL_7;
  }
  if ( (v13->m128i_i8[4] & 1) != 0 )
  {
    if ( v13[5].m128i_i32[0] != 32 )
    {
      v9 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1221385LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v10 = 1221386LL;
      goto LABEL_7;
    }
    if ( (v13[5].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v9 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225717LL, 1221391LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v10 = 1221392LL;
      goto LABEL_7;
    }
    v47[0] = v13[5];
    v47[1] = v13[6];
    if ( (v47[0].m128i_i8[4] & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
        LODWORD(v37) = v47[1].m128i_i32[2];
        v47[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v47), 8));
        WPP_SF_DxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
      LODWORD(v37) = v47[1].m128i_i32[2];
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
        SystemScb,
        v47[1].m128i_i64[0],
        v37);
    }
  }
  else
  {
    memset(v47, 0, sizeof(v47));
    v47[0].m128i_i32[0] = 32;
    if ( v8 == 4 )
    {
      *(__int64 *)((char *)v47[0].m128i_i64 + 4) = 1LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          0);
      }
    }
  }
  v14 = *(_DWORD *)(v54 + 160);
  if ( (v14 & 0x10000000) == 0 && (v14 & 0x20000) != 0 )
  {
    v9 = -1073740680;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226616LL, 1221455LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221456LL;
    goto LABEL_7;
  }
  if ( (*(_WORD *)(v53 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1221465LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221466LL;
    goto LABEL_7;
  }
  v15 = v46;
  if ( (*((_DWORD *)v46 + 1) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v16 = *((_DWORD *)v15 + 1);
    if ( (v16 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221483LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v10 = 1221484LL;
      goto LABEL_7;
    }
    if ( (v16 & 0x8000000) != 0 || (v16 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1221494LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v7, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1221495LL);
      return 3221226094LL;
    }
    if ( (v16 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1221503LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v9;
      v10 = 1221504LL;
      goto LABEL_7;
    }
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v9 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1221515LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221516LL;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(SystemScb + 512) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        v37);
    }
    v9 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1221534LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1221535LL;
    goto LABEL_7;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v13->m128i_i32[1];
  v51 = v13->m128i_u32[2];
  v17 = *(__m128i **)(a2 + 24);
  if ( (v13->m128i_i32[1] & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
    }
    memset(v17, 0, 0x50uLL);
    v17->m128i_i32[0] = 896;
    *(_QWORD *)(a2 + 56) = 80LL;
    LOBYTE(v18) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v18, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v17 + 7;
  v17[7].m128i_i16[0] = 24;
  v19 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v41 > 0x380 )
  {
    v20 = v41 - 896;
    if ( v41 - 896 >= 0x4000 )
      v20 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v20 >> 4;
  }
  if ( v44 != 4 )
    goto LABEL_133;
  NtfsAcquireSharedVcb(a1, (__int64)v46, 1);
  v40 = 1;
  if ( (*((_DWORD *)v15 + 1) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1221630LL);
    v42 = -1073741202;
    goto LABEL_128;
  }
  SystemScb = NtfsScrubGetSystemScb(v46, v47[0].m128i_i32[2]);
  if ( SystemScb )
  {
LABEL_133:
    v45 = v19;
    while ( 1 )
    {
      v22 = NtfsScrubDataInternal(
              a1,
              a2,
              v53,
              SystemScb,
              (__int64)Event,
              v47[1].m128i_i32[0],
              v47[1].m128i_i32[2],
              (__int64)&v55,
              (__int64)&v49);
      v24 = v22;
      v42 = v22;
      if ( ((v22 + 0x80000000) & 0x80000000) != 0 || v22 == -1073741807 )
      {
        v21 = 0LL;
        if ( *(int *)&Event[112] >= 0 && !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128]
          || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_152;
        }
        LODWORD(v39) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v36) = *(_DWORD *)&Event[112];
        WPP_SF_qdxxxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
          v23,
          SystemScb,
          v36,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          *(_QWORD *)&Event[144],
          *(_QWORD *)&Event[136],
          v39);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v38) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v36) = v22;
        WPP_SF_qdxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
          v23,
          SystemScb,
          v36,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          v38);
      }
      v21 = 0LL;
LABEL_152:
      if ( v24 == -1073741807 )
      {
        v25 = 0;
        v48 = 0;
        v26 = 0;
        if ( *(int *)&Event[112] >= 0
          && !*(_QWORD *)&Event[120]
          && !*(_QWORD *)&Event[128]
          && *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) != *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          goto LABEL_164;
        }
        v26 = 1;
        v27 = v44;
        if ( v44 != 4 )
          goto LABEL_169;
        v25 = v47[0].m128i_i32[2] + 1;
        v48 = v47[0].m128i_i32[2] + 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Fu,
            (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
            v25);
LABEL_164:
          v27 = v44;
        }
        if ( v27 != 4 )
        {
LABEL_169:
          SystemScb = 0LL;
LABEL_170:
          memset(v17, 0, 0x50uLL);
          v17->m128i_i32[0] = 896;
          v21 = 0LL;
          v17->m128i_i32[1] = SystemScb != 0;
          v17->m128i_i32[2] = *(_DWORD *)&Event[112];
          v17[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v17[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v17[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v17[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v17[3].m128i_i64[0] = v25;
          *(_QWORD *)(a2 + 56) = 80LL;
          v30 = v17->m128i_i32[1];
          if ( (v30 & 1) != 0 )
          {
            v31 = v47[0];
            v32 = v47[1];
            v17[3].m128i_i16[4] = 32;
            v17->m128i_i32[1] = v30 | 0x40000;
            goto LABEL_205;
          }
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v33 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
            memmove(&v17[5], *(const void **)&Event[152], v33);
            v17[3].m128i_i16[5] = 80;
            v17->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += v33;
            v21 = 0LL;
          }
LABEL_207:
          v42 = 0;
          goto LABEL_208;
        }
        SystemScb = NtfsScrubGetSystemScb(v46, v47[0].m128i_i32[2] + 1);
        if ( !SystemScb )
          goto LABEL_170;
        v47[0].m128i_i32[2] = v28;
        v47[1].m128i_i64[0] = v29;
        v47[1].m128i_i32[2] = v29;
        if ( v26 )
          goto LABEL_170;
      }
      else
      {
        if ( v24 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_208;
          NtfsStatusTraceAndDebugInternal(0LL, v42, 1221865LL);
          goto LABEL_128;
        }
        v47[1].m128i_i64[0] = v55;
        v47[1].m128i_i32[2] = v49;
        ++v45;
        if ( v50 )
        {
          IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
          v21 = 0LL;
          if ( IsThreadTerminating )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1221890LL);
              v21 = 0LL;
            }
            v42 = -1073741749;
            goto LABEL_208;
          }
        }
        if ( v51 && v45 >= v51
          || *(_BYTE *)(a2 + 68)
          || *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v35 = 0;
          v52 = 0;
          if ( (*(_QWORD *)&Event[120] || *(_QWORD *)&Event[128]) && v44 == 4 )
          {
            v35 = v47[0].m128i_i32[2] + 1;
            v52 = v47[0].m128i_i32[2] + 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x20u,
                (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
                v35);
            }
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
          memset(v17, 0, 0x50uLL);
          v17->m128i_i32[0] = 896;
          v17->m128i_i32[1] = 1;
          v17->m128i_i32[2] = *(_DWORD *)&Event[112];
          v17[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v17[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v17[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v17[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v17[3].m128i_i64[0] = v35;
          *(_QWORD *)(a2 + 56) = 80LL;
          v31 = v47[0];
          v32 = v47[1];
          v17[3].m128i_i16[4] = 32;
          v17->m128i_i32[1] |= 0x40000u;
          v21 = 0LL;
LABEL_205:
          v17[5] = v31;
          v17[6] = v32;
          *(_QWORD *)(a2 + 56) += 32LL;
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v17[3].m128i_i16[5] = 112;
            v17->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += 8LL;
            *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          }
          goto LABEL_207;
        }
      }
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225717LL, 1221651LL);
  v42 = -1073741579;
LABEL_128:
  v21 = 0LL;
LABEL_208:
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(v46 + 279));
  if ( (_BYTE)NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(a1, v42, 1222003LL);
  LOBYTE(v21) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, v21, (v42 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(0LL, v42, 1222005LL);
  return v42;
}
