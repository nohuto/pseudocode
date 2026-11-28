/*
 * XREFs of NtfsScrubData @ 0x1C01BD120
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003A35C (WPP_SF_qxD.c)
 *     NtfsScrubGetSystemScb @ 0x1C003E89C (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DxD @ 0x1C003F03C (WPP_SF_DxD.c)
 *     WPP_SF_qDDD @ 0x1C003F0A4 (WPP_SF_qDDD.c)
 *     WPP_SF_qdxxD @ 0x1C003F1B8 (WPP_SF_qdxxD.c)
 *     WPP_SF_qdxxxxD @ 0x1C003F240 (WPP_SF_qdxxxxD.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 SystemScb; // r13
  __int64 v8; // r12
  int v9; // ebx
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __m128i *v15; // r14
  PDEVICE_OBJECT v16; // r10
  int v17; // eax
  int v18; // ecx
  __m128i *v19; // r14
  __int64 v20; // r9
  unsigned __int32 v21; // r8d
  unsigned __int16 v22; // cx
  __int64 v23; // r9
  unsigned __int32 v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // ebx
  PDEVICE_OBJECT v28; // r10
  unsigned int v29; // ebx
  char v30; // r12
  __int32 v31; // r8d
  __int64 v32; // r9
  __int32 v33; // eax
  __m128i v34; // xmm0
  __m128i v35; // xmm1
  size_t v36; // rbx
  BOOLEAN IsThreadTerminating; // al
  unsigned int v38; // ebx
  __int64 v39; // [rsp+20h] [rbp-188h]
  __int64 v40; // [rsp+28h] [rbp-180h]
  __int64 v41; // [rsp+38h] [rbp-170h]
  __int64 v42; // [rsp+48h] [rbp-160h]
  char v43; // [rsp+50h] [rbp-158h]
  unsigned int v44; // [rsp+54h] [rbp-154h]
  unsigned __int32 v45; // [rsp+54h] [rbp-154h]
  int v46; // [rsp+5Ch] [rbp-14Ch]
  unsigned __int32 v47; // [rsp+60h] [rbp-148h]
  __int64 v48; // [rsp+68h] [rbp-140h]
  __m128i v49[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 v50; // [rsp+90h] [rbp-118h]
  __int64 v51; // [rsp+98h] [rbp-110h]
  __int32 v52; // [rsp+A0h] [rbp-108h]
  __m128i *v53; // [rsp+A8h] [rbp-100h] BYREF
  int v54; // [rsp+B0h] [rbp-F8h]
  unsigned __int32 v55; // [rsp+B4h] [rbp-F4h]
  __int32 v56; // [rsp+B8h] [rbp-F0h]
  _QWORD v57[2]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v4 = 0LL;
  v43 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  SystemScb = *(_QWORD *)(v6 + 24);
  v51 = SystemScb;
  if ( SystemScb )
  {
    v48 = *(_QWORD *)(SystemScb + 176);
    v50 = *(_QWORD *)(v6 + 32);
    v8 = *(_QWORD *)(SystemScb + 168);
    if ( v50 )
      v9 = *(unsigned __int8 *)(v50 + 88);
    else
      v9 = 5;
  }
  else
  {
    v50 = 0LL;
    v9 = 1;
    v8 = v57[1];
  }
  v46 = v9;
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220388LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220389LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_DWORD *)(v48 + 6868) < 2u )
  {
    v10 = -1073740679;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 1220398LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220399LL;
    goto LABEL_12;
  }
  v54 = *(_DWORD *)(v6 + 80) & 2;
  v13 = *(_DWORD *)(v5 + 16);
  v14 = *(_DWORD *)(v5 + 8);
  v44 = v14;
  if ( v13 < 0x50 )
  {
    v10 = -1073741578;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 1220435LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220436LL;
    goto LABEL_12;
  }
  v15 = *(__m128i **)(a2 + 24);
  v53 = v15;
  if ( v15->m128i_i32[0] != 896 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220443LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220444LL;
    goto LABEL_12;
  }
  if ( (v15->m128i_i8[4] & 1) != 0 && v13 < 0x70 )
  {
    v10 = -1073741579;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220451LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220452LL;
    goto LABEL_12;
  }
  if ( v14 < 0x380 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1220458LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220459LL;
    goto LABEL_12;
  }
  if ( (v15->m128i_i8[4] & 1) != 0 )
  {
    if ( v15[5].m128i_i32[0] != 32 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220475LL);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220476LL;
      goto LABEL_12;
    }
    if ( (v15[5].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220481LL);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220482LL;
      goto LABEL_12;
    }
    v49[0] = v15[5];
    v49[1] = v15[6];
    if ( (v49[0].m128i_i8[4] & 1) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_72;
      }
      v49[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49[1], 8));
      LODWORD(v40) = v49[1].m128i_i32[2];
      v49[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v49), 8));
      WPP_SF_DxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_72;
      }
      v49[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v49[1], 8));
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
        SystemScb,
        v49[1].m128i_i64[0],
        v49[1].m128i_i32[2]);
    }
  }
  else
  {
    memset(v49, 0, sizeof(v49));
    v49[0].m128i_i32[0] = 32;
    if ( v9 == 4 )
    {
      *(__int64 *)((char *)v49[0].m128i_i64 + 4) = 1LL;
      v4 = 0LL;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          0);
        v16 = WPP_GLOBAL_Control;
        v4 = 0LL;
      }
      goto LABEL_72;
    }
  }
  v16 = WPP_GLOBAL_Control;
  v4 = 0LL;
LABEL_72:
  v17 = *(_DWORD *)(v8 + 160);
  if ( (v17 & 0x10000000) == 0 && (v17 & 0x20000) != 0 )
  {
    v10 = -1073740680;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 1220545LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220546LL;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v50 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1220555LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220556LL;
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(v48 + 4) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = *(_DWORD *)(v48 + 4);
    if ( (v18 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1220573LL);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220574LL;
      goto LABEL_12;
    }
    if ( (v18 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1220584LL);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1220585LL);
      return 3221226094LL;
    }
    if ( (v18 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1220593LL);
        v4 = 0LL;
      }
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220594LL;
      goto LABEL_12;
    }
    v16 = WPP_GLOBAL_Control;
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v10 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1220605LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220606LL;
    goto LABEL_12;
  }
  if ( *(_QWORD *)(SystemScb + 512) )
  {
    if ( v16 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v16 + 11) & 0x800000) != 0
      && *((_BYTE *)v16 + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)v16 + 3),
        0x19u,
        (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        v40);
      v4 = 0LL;
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1220624LL);
      v4 = 0LL;
    }
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220625LL;
    goto LABEL_12;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v15->m128i_i32[1];
  v55 = v15->m128i_u32[2];
  v19 = *(__m128i **)(a2 + 24);
  if ( (v53->m128i_i32[1] & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids);
    }
    memset(v19, 0, 0x50uLL);
    v19->m128i_i32[0] = 896;
    *(_QWORD *)(a2 + 56) = 80LL;
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v20, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v19 + 7;
  v19[7].m128i_i16[0] = 24;
  v21 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v44 > 0x380 )
  {
    v22 = v44 - 896;
    if ( v44 - 896 >= 0x4000 )
      v22 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v22 >> 4;
  }
  if ( v9 != 4 )
    goto LABEL_139;
  NtfsAcquireSharedVcb(a1, v48, 1);
  v43 = 1;
  if ( (*(_DWORD *)(v48 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1220720LL);
    v45 = -1073741202;
    goto LABEL_134;
  }
  SystemScb = NtfsScrubGetSystemScb((_QWORD *)v48, v49[0].m128i_i32[2]);
  v51 = SystemScb;
  if ( SystemScb )
  {
LABEL_139:
    v47 = v21;
    while ( 1 )
    {
      v24 = NtfsScrubDataInternal(
              a1,
              a2,
              v50,
              SystemScb,
              (__int64)Event,
              v49[1].m128i_i32[0],
              v49[1].m128i_i32[2],
              (__int64)v57,
              (__int64)&v53);
      v27 = v24;
      v45 = v24;
      if ( ((v24 + 0x80000000) & 0x80000000) == 0 && v24 != -1073741807 )
        break;
      v23 = 0LL;
      if ( *(int *)&Event[112] < 0 || *(_QWORD *)&Event[120] || *(_QWORD *)&Event[128] )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
        {
          goto LABEL_160;
        }
        LODWORD(v42) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
        LODWORD(v39) = *(_DWORD *)&Event[112];
        WPP_SF_qdxxxxD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v25,
          v26,
          SystemScb,
          v39,
          *(_QWORD *)&Event[120],
          *(_QWORD *)&Event[128],
          *(_QWORD *)&Event[144],
          *(_QWORD *)&Event[136],
          v42);
LABEL_158:
        v28 = WPP_GLOBAL_Control;
LABEL_159:
        v23 = 0LL;
        goto LABEL_160;
      }
      v28 = WPP_GLOBAL_Control;
LABEL_160:
      if ( v27 == -1073741807 )
      {
        v29 = 0;
        v52 = 0;
        v30 = 0;
        if ( *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v30 = 1;
          if ( v46 != 4 )
            goto LABEL_176;
          v29 = v49[0].m128i_i32[2] + 1;
          v52 = v49[0].m128i_i32[2] + 1;
          if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v28 + 11) & 0x800000) != 0
            && *((_BYTE *)v28 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_D(*((_QWORD *)v28 + 3), 0x1Du, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids, v29);
          }
        }
        if ( v46 != 4 )
        {
LABEL_176:
          SystemScb = 0LL;
          v51 = 0LL;
LABEL_177:
          memset(v19, 0, 0x50uLL);
          v19->m128i_i32[0] = 896;
          v23 = 0LL;
          v19->m128i_i32[1] = SystemScb != 0;
          v19->m128i_i32[2] = *(_DWORD *)&Event[112];
          v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v19[3].m128i_i64[0] = v29;
          *(_QWORD *)(a2 + 56) = 80LL;
          v33 = v19->m128i_i32[1];
          if ( (v33 & 1) != 0 )
          {
            v34 = v49[0];
            v35 = v49[1];
            v19[3].m128i_i16[4] = 32;
            v19->m128i_i32[1] = v33 | 0x40000;
LABEL_213:
            v19[5] = v34;
            v19[6] = v35;
            *(_QWORD *)(a2 + 56) += 32LL;
            if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
            {
              v19[3].m128i_i16[5] = 112;
              v19->m128i_i32[1] |= 0x20000u;
              *(_QWORD *)(a2 + 56) += 8LL;
              *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
            }
          }
          else if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v36 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
            memmove(&v19[5], *(const void **)&Event[152], v36);
            v19[3].m128i_i16[5] = 80;
            v19->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += v36;
            v23 = 0LL;
          }
          v45 = 0;
          goto LABEL_216;
        }
        SystemScb = NtfsScrubGetSystemScb((_QWORD *)v48, v49[0].m128i_i32[2] + 1);
        v51 = SystemScb;
        if ( !SystemScb )
          goto LABEL_177;
        v49[0].m128i_i32[2] = v31;
        v49[1].m128i_i64[0] = v32;
        v49[1].m128i_i32[2] = v32;
        if ( v30 )
          goto LABEL_177;
      }
      else
      {
        if ( v27 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_216;
          NtfsStatusTraceAndDebugInternal(0LL, v45, 1220955LL);
          goto LABEL_134;
        }
        v49[1].m128i_i64[0] = v57[0];
        v49[1].m128i_i32[2] = (int)v53;
        ++v47;
        if ( v54 )
        {
          IsThreadTerminating = PsIsThreadTerminating(KeGetCurrentThread());
          v23 = 0LL;
          if ( IsThreadTerminating )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 1220980LL);
              v23 = 0LL;
            }
            v45 = -1073741749;
            goto LABEL_216;
          }
          SystemScb = v51;
          v28 = WPP_GLOBAL_Control;
        }
        if ( v55 && v47 >= v55
          || *(_BYTE *)(a2 + 68)
          || *(int *)&Event[112] < 0
          || *(_QWORD *)&Event[120]
          || *(_QWORD *)&Event[128]
          || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
        {
          v38 = 0;
          v56 = 0;
          if ( !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] || v46 != 4 )
            goto LABEL_206;
          v38 = v49[0].m128i_i32[2] + 1;
          v56 = v49[0].m128i_i32[2] + 1;
          if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            if ( (*((_DWORD *)v28 + 11) & 0x800000) != 0
              && *((_BYTE *)v28 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_D(*((_QWORD *)v28 + 3), 0x1Eu, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids, v38);
              v28 = WPP_GLOBAL_Control;
            }
LABEL_206:
            if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v28 + 11) & 0x800000) != 0
              && *((_BYTE *)v28 + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qDDD(*((_QWORD *)v28 + 3));
            }
          }
          memset(v19, 0, 0x50uLL);
          v19->m128i_i32[0] = 896;
          v19->m128i_i32[1] = 1;
          v19->m128i_i32[2] = *(_DWORD *)&Event[112];
          v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
          v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
          v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
          v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
          v19[3].m128i_i64[0] = v38;
          *(_QWORD *)(a2 + 56) = 80LL;
          v34 = v49[0];
          v35 = v49[1];
          v19[3].m128i_i16[4] = 32;
          v19->m128i_i32[1] |= 0x40000u;
          v23 = 0LL;
          goto LABEL_213;
        }
      }
    }
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v41) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
      LODWORD(v39) = v24;
      WPP_SF_qdxxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
        v26,
        SystemScb,
        v39,
        *(_QWORD *)&Event[120],
        *(_QWORD *)&Event[128],
        v41);
      goto LABEL_158;
    }
    goto LABEL_159;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 1220741LL);
  v45 = -1073741579;
LABEL_134:
  v23 = 0LL;
LABEL_216:
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(v48 + 2232));
  if ( NtfsStatusDebugFlags && v45 )
    NtfsStatusTraceAndDebugInternal(a1, v45, 1221093LL);
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v23, (v45 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v45 )
    NtfsStatusTraceAndDebugInternal(0LL, v45, 1221095LL);
  return v45;
}
