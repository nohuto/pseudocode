/*
 * XREFs of NtfsScrubData @ 0x1C01A35EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0038170 (WPP_SF_D.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C00389F4 (WPP_SF_qxD.c)
 *     NtfsScrubGetSystemScb @ 0x1C003CEE8 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DxD @ 0x1C003D4F4 (WPP_SF_DxD.c)
 *     WPP_SF_qDDD @ 0x1C003D554 (WPP_SF_qDDD.c)
 *     WPP_SF_qdxxD @ 0x1C003D668 (WPP_SF_qdxxD.c)
 *     WPP_SF_qdxxxxD @ 0x1C003D6EC (WPP_SF_qdxxxxD.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 SystemScb; // r13
  __int64 v8; // rax
  __int64 v9; // r12
  int v10; // ebx
  unsigned __int32 v11; // ebx
  int v12; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __m128i *v16; // r15
  PDEVICE_OBJECT v17; // r10
  int v18; // eax
  int v19; // ecx
  __m128i *v20; // r15
  __int64 v21; // r9
  unsigned __int32 v22; // r8d
  unsigned __int16 v23; // cx
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // ebx
  PDEVICE_OBJECT v29; // r10
  unsigned int v30; // ebx
  char v31; // r12
  __int32 v32; // r8d
  __int64 v33; // r9
  __int32 v34; // eax
  __m128i v35; // xmm0
  __m128i v36; // xmm1
  size_t v37; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v39; // ebx
  __int64 v40; // [rsp+20h] [rbp-188h]
  __int64 v41; // [rsp+28h] [rbp-180h]
  __int64 v42; // [rsp+38h] [rbp-170h]
  __int64 v43; // [rsp+48h] [rbp-160h]
  char v44; // [rsp+50h] [rbp-158h]
  unsigned int v45; // [rsp+54h] [rbp-154h]
  NTSTATUS v46; // [rsp+54h] [rbp-154h]
  bool v47; // [rsp+59h] [rbp-14Fh]
  int v48; // [rsp+5Ch] [rbp-14Ch]
  unsigned __int32 v49; // [rsp+60h] [rbp-148h]
  __int64 v50; // [rsp+68h] [rbp-140h]
  __m128i v51[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 v52; // [rsp+90h] [rbp-118h]
  unsigned __int32 v53; // [rsp+98h] [rbp-110h]
  __int32 v54; // [rsp+9Ch] [rbp-10Ch]
  __int64 v55; // [rsp+A0h] [rbp-108h]
  __int32 v56; // [rsp+A8h] [rbp-100h]
  __m128i *v57; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD v58[3]; // [rsp+B8h] [rbp-F0h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v4 = 0LL;
  v44 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  SystemScb = *(_QWORD *)(v6 + 24);
  v52 = SystemScb;
  if ( SystemScb )
  {
    v50 = *(_QWORD *)(SystemScb + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v55 = v8;
    v9 = *(_QWORD *)(SystemScb + 168);
    if ( !v8 )
      goto LABEL_7;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v55 = 0LL;
    v10 = 1;
    v9 = v58[1];
  }
  v48 = v10;
  if ( (unsigned int)(v10 - 2) > 2 && v10 != 6 )
  {
LABEL_7:
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1219265);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219266;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( *(_DWORD *)(v50 + 6812) < 2u )
  {
    v11 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073740679, 1219275);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219276;
    goto LABEL_11;
  }
  v47 = (*(_BYTE *)(v6 + 80) & 2) != 0;
  v14 = *(_DWORD *)(v5 + 16);
  v15 = *(_DWORD *)(v5 + 8);
  v45 = v15;
  if ( v14 < 0x50 )
  {
    v11 = -1073741578;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741578, 1219312);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741578, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219313;
    goto LABEL_11;
  }
  v16 = *(__m128i **)(a2 + 24);
  v57 = v16;
  if ( v16->m128i_i32[0] != 896 )
  {
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1219320);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219321;
    goto LABEL_11;
  }
  if ( (v16->m128i_i32[1] & 1) != 0 && v14 < 0x70 )
  {
    v11 = -1073741579;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1219328);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219329;
    goto LABEL_11;
  }
  if ( v15 < 0x380 )
  {
    v11 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1219335);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219336;
    goto LABEL_11;
  }
  if ( (v16->m128i_i32[1] & 1) != 0 )
  {
    if ( v16[5].m128i_i32[0] != 32 )
    {
      v11 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1219352);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1219353;
      goto LABEL_11;
    }
    if ( (v16[5].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v11 = -1073741579;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, -1073741579, 1219358);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741579, v4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1219359;
      goto LABEL_11;
    }
    v51[0] = v16[5];
    v51[1] = v16[6];
    if ( (v51[0].m128i_i8[4] & 1) != 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      v51[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v51[1], 8));
      LODWORD(v41) = v51[1].m128i_i32[2];
      v51[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v51), 8));
      WPP_SF_DxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      v51[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v51[1], 8));
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
        SystemScb,
        v51[1].m128i_i64[0],
        v51[1].m128i_i32[2]);
    }
  }
  else
  {
    memset(v51, 0, sizeof(v51));
    v51[0].m128i_i32[0] = 32;
    if ( v10 == 4 )
    {
      *(__int64 *)((char *)v51[0].m128i_i64 + 4) = 1LL;
      v4 = 0LL;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
          0);
        v17 = WPP_GLOBAL_Control;
        v4 = 0LL;
      }
      goto LABEL_71;
    }
  }
  v17 = WPP_GLOBAL_Control;
  v4 = 0LL;
LABEL_71:
  v18 = *(_DWORD *)(v9 + 160);
  if ( (v18 & 0x10000000) == 0 && (v18 & 0x20000) != 0 )
  {
    v11 = -1073740680;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073740680, 1219422);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740680, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219423;
    goto LABEL_11;
  }
  if ( (*(_WORD *)(v55 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1219432);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219433;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v50 + 4) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v19 = *(_DWORD *)(v50 + 4);
    if ( (v19 & 0x20) != 0 )
    {
      v11 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1219450);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1219451;
      goto LABEL_11;
    }
    if ( (v19 & 0x8000001) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1219461);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1219462);
      return 3221226094LL;
    }
    if ( (v19 & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1219470);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v11;
      v12 = 1219471;
      goto LABEL_11;
    }
    v17 = WPP_GLOBAL_Control;
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v11 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1219482);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219483;
    goto LABEL_11;
  }
  if ( *(_QWORD *)(SystemScb + 512) )
  {
    if ( v17 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v17 + 11) & 0x800000) != 0
      && *((_BYTE *)v17 + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)v17 + 3),
        0x19u,
        (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        v41);
      v4 = 0LL;
    }
    v11 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1219501);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v11;
    v12 = 1219502;
    goto LABEL_11;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v16->m128i_i32[1];
  v53 = v16->m128i_u32[2];
  v20 = *(__m128i **)(a2 + 24);
  if ( (v57->m128i_i32[1] & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids);
    }
    memset(v20, 0, 0x50uLL);
    v20->m128i_i32[0] = 896;
    *(_QWORD *)(a2 + 56) = 80LL;
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v21, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v20 + 7;
  v20[7].m128i_i16[0] = 24;
  v22 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v45 > 0x380 )
  {
    v23 = v45 - 896;
    if ( v45 - 896 >= 0x4000 )
      v23 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v23 >> 4;
  }
  if ( v10 != 4 )
    goto LABEL_138;
  NtfsAcquireSharedVcb(a1, v50, 1);
  v44 = 1;
  if ( (*(_DWORD *)(v50 + 4) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1219597);
    v46 = -1073741202;
    goto LABEL_133;
  }
  SystemScb = NtfsScrubGetSystemScb((_QWORD *)v50, v51[0].m128i_i32[2]);
  v52 = SystemScb;
  if ( SystemScb )
  {
LABEL_138:
    v49 = v22;
    while ( 1 )
    {
      v25 = NtfsScrubDataInternal(
              a1,
              a2,
              v55,
              SystemScb,
              (__int64)Event,
              v51[1].m128i_i32[0],
              v51[1].m128i_i32[2],
              (__int64)v58,
              (__int64)&v57);
      v28 = v25;
      v46 = v25;
      if ( ((v25 + 0x80000000) & 0x80000000) == 0 && v25 != -1073741807 )
        break;
      v24 = 0LL;
      if ( *(int *)&Event[112] < 0 || *(_QWORD *)&Event[120] || *(_QWORD *)&Event[128] )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_159;
        }
        LODWORD(v43) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v40) = *(_DWORD *)&Event[112];
        WPP_SF_qdxxxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v26,
          v27,
          SystemScb,
          v40,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          *(_QWORD *)&Event[144],
          *(_QWORD *)&Event[136],
          v43);
LABEL_157:
        v29 = WPP_GLOBAL_Control;
LABEL_158:
        v24 = 0LL;
        goto LABEL_159;
      }
      v29 = WPP_GLOBAL_Control;
LABEL_159:
      if ( v28 == -1073741807 )
      {
        v30 = 0;
        v54 = 0;
        v31 = 0;
        if ( *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v31 = 1;
          if ( v48 != 4 )
            goto LABEL_175;
          v30 = v51[0].m128i_i32[2] + 1;
          v54 = v51[0].m128i_i32[2] + 1;
          if ( v29 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v29 + 11) & 0x800000) != 0
            && *((_BYTE *)v29 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_D(*((_QWORD *)v29 + 3), 0x1Du, (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids, v30);
          }
        }
        if ( v48 != 4 )
        {
LABEL_175:
          SystemScb = 0LL;
          v52 = 0LL;
LABEL_176:
          memset(v20, 0, 0x50uLL);
          v20->m128i_i32[0] = 896;
          v24 = 0LL;
          v20->m128i_i32[1] = SystemScb != 0;
          v20->m128i_i32[2] = *(_DWORD *)&Event[112];
          v20[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v20[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v20[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v20[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v20[3].m128i_i64[0] = v30;
          *(_QWORD *)(a2 + 56) = 80LL;
          v34 = v20->m128i_i32[1];
          if ( (v34 & 1) != 0 )
          {
            v35 = v51[0];
            v36 = v51[1];
            v20[3].m128i_i16[4] = 32;
            v20->m128i_i32[1] = v34 | 0x40000;
LABEL_212:
            v20[5] = v35;
            v20[6] = v36;
            *(_QWORD *)(a2 + 56) += 32LL;
            if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
            {
              v20[3].m128i_i16[5] = 112;
              v20->m128i_i32[1] |= 0x20000u;
              *(_QWORD *)(a2 + 56) += 8LL;
              *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
            }
          }
          else if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v37 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
            memmove(&v20[5], *(const void **)&Event[152], v37);
            v20[3].m128i_i16[5] = 80;
            v20->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += v37;
            v24 = 0LL;
          }
          v46 = 0;
          goto LABEL_215;
        }
        SystemScb = NtfsScrubGetSystemScb((_QWORD *)v50, v51[0].m128i_i32[2] + 1);
        v52 = SystemScb;
        if ( !SystemScb )
          goto LABEL_176;
        v51[0].m128i_i32[2] = v32;
        v51[1].m128i_i64[0] = v33;
        v51[1].m128i_i32[2] = v33;
        if ( v31 )
          goto LABEL_176;
      }
      else
      {
        if ( v28 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_215;
          NtfsStatusTraceAndDebugInternal(0LL, v46, 1219832);
          goto LABEL_133;
        }
        v51[1].m128i_i64[0] = v58[0];
        v51[1].m128i_i32[2] = (int)v57;
        ++v49;
        if ( v47 )
        {
          IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
          v24 = 0LL;
          if ( IsThreadTerminating )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, -1073741749, 1219857);
              v24 = 0LL;
            }
            v46 = -1073741749;
            goto LABEL_215;
          }
          SystemScb = v52;
          v29 = WPP_GLOBAL_Control;
        }
        if ( v53 && v49 >= v53
          || *(_BYTE *)(a2 + 68)
          || *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v39 = 0;
          v56 = 0;
          if ( !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] || v48 != 4 )
            goto LABEL_205;
          v39 = v51[0].m128i_i32[2] + 1;
          v56 = v51[0].m128i_i32[2] + 1;
          if ( v29 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            if ( (*((_DWORD *)v29 + 11) & 0x800000) != 0
              && *((_BYTE *)v29 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_D(*((_QWORD *)v29 + 3), 0x1Eu, (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids, v39);
              v29 = WPP_GLOBAL_Control;
            }
LABEL_205:
            if ( v29 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v29 + 11) & 0x800000) != 0
              && *((_BYTE *)v29 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qDDD(*((_QWORD *)v29 + 3));
            }
          }
          memset(v20, 0, 0x50uLL);
          v20->m128i_i32[0] = 896;
          v20->m128i_i32[1] = 1;
          v20->m128i_i32[2] = *(_DWORD *)&Event[112];
          v20[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v20[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v20[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v20[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v20[3].m128i_i64[0] = v39;
          *(_QWORD *)(a2 + 56) = 80LL;
          v35 = v51[0];
          v36 = v51[1];
          v20[3].m128i_i16[4] = 32;
          v20->m128i_i32[1] |= 0x40000u;
          v24 = 0LL;
          goto LABEL_212;
        }
      }
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v42) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
      LODWORD(v40) = v25;
      WPP_SF_qdxxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
        v27,
        SystemScb,
        v40,
        *(_QWORD *)&Event[120],
        *(_QWORD *)&Event[128],
        v42);
      goto LABEL_157;
    }
    goto LABEL_158;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741579, 1219618);
  v46 = -1073741579;
LABEL_133:
  v24 = 0LL;
LABEL_215:
  if ( v44 )
  {
    ExReleaseResourceLite((PERESOURCE)(v50 + 2176));
    v24 = 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v46 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v46, 1219970);
    v24 = 0LL;
  }
  LOBYTE(v24) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v46, v24, v46 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v46 )
    NtfsStatusTraceAndDebugInternal(0LL, v46, 1219972);
  return (unsigned int)v46;
}
