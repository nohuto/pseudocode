/*
 * XREFs of NtfsScrubData @ 0x1C019E4B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1C0035F7C (WPP_SF_D.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C0036BC4 (WPP_SF_qxD.c)
 *     NtfsScrubGetSystemScb @ 0x1C003B874 (NtfsScrubGetSystemScb.c)
 *     WPP_SF_DxD @ 0x1C003C098 (WPP_SF_DxD.c)
 *     WPP_SF_qDDD @ 0x1C003C0F8 (WPP_SF_qDDD.c)
 *     WPP_SF_qdxxD @ 0x1C003C20C (WPP_SF_qdxxD.c)
 *     WPP_SF_qdxxxxD @ 0x1C003C290 (WPP_SF_qdxxxxD.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 */

__int64 __fastcall NtfsScrubData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 SystemScb; // r13
  __int64 v7; // rax
  __int64 v8; // r12
  int v9; // ebx
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __m128i *v15; // r15
  PDEVICE_OBJECT v16; // r10
  int v17; // eax
  int v18; // ecx
  __m128i *v19; // r15
  unsigned __int32 v20; // r8d
  unsigned __int16 v21; // cx
  unsigned __int32 v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // ebx
  PDEVICE_OBJECT v26; // r10
  unsigned int v27; // ebx
  char v28; // r12
  __int32 v29; // r8d
  __int64 v30; // r9
  __int32 v31; // eax
  __m128i v32; // xmm0
  __m128i v33; // xmm1
  size_t v34; // rbx
  unsigned int v35; // ebx
  __int64 v36; // [rsp+20h] [rbp-188h]
  int v37[2]; // [rsp+28h] [rbp-180h]
  __int64 v38; // [rsp+38h] [rbp-170h]
  __int64 v39; // [rsp+48h] [rbp-160h]
  char v40; // [rsp+50h] [rbp-158h]
  unsigned int v41; // [rsp+54h] [rbp-154h]
  unsigned __int32 v42; // [rsp+54h] [rbp-154h]
  bool v43; // [rsp+59h] [rbp-14Fh]
  int v44; // [rsp+5Ch] [rbp-14Ch]
  unsigned __int32 v45; // [rsp+60h] [rbp-148h]
  __int64 v46; // [rsp+68h] [rbp-140h]
  __m128i v47[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 v48; // [rsp+90h] [rbp-118h]
  __int32 v49; // [rsp+98h] [rbp-110h]
  __int64 v50; // [rsp+A0h] [rbp-108h] BYREF
  unsigned __int32 v51; // [rsp+A8h] [rbp-100h]
  __int32 v52; // [rsp+ACh] [rbp-FCh]
  __int64 v53; // [rsp+B0h] [rbp-F8h]
  __int64 v54[3]; // [rsp+B8h] [rbp-F0h] BYREF
  _BYTE Event[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v40 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  SystemScb = *(_QWORD *)(v5 + 24);
  v48 = SystemScb;
  if ( SystemScb )
  {
    v46 = *(_QWORD *)(SystemScb + 176);
    v7 = *(_QWORD *)(v5 + 32);
    v53 = v7;
    v8 = *(_QWORD *)(SystemScb + 168);
    if ( !v7 )
      goto LABEL_7;
    v9 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v53 = 0LL;
    v9 = 1;
    v8 = v54[1];
  }
  v44 = v9;
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
LABEL_7:
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220088LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220089LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_DWORD *)(v46 + 6820) < 2u )
  {
    v10 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 1220098LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740679, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220099LL;
    goto LABEL_11;
  }
  v43 = (*(_BYTE *)(v5 + 80) & 2) != 0;
  v13 = *(_DWORD *)(v4 + 16);
  v14 = *(_DWORD *)(v4 + 8);
  v41 = v14;
  if ( v13 < 0x80 )
  {
    v10 = -1073741578;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F6, 1220135LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741578, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220136LL;
    goto LABEL_11;
  }
  v15 = *(__m128i **)(a2 + 24);
  v50 = (__int64)v15;
  if ( v15->m128i_i32[0] != 944 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220143LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220144LL;
    goto LABEL_11;
  }
  if ( (v15->m128i_i32[1] & 1) != 0 && v13 < 0xA0 )
  {
    v10 = -1073741579;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220151LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220152LL;
    goto LABEL_11;
  }
  if ( v14 < 0x3B0 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1220158LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220159LL;
    goto LABEL_11;
  }
  if ( (v15->m128i_i32[1] & 1) != 0 )
  {
    if ( v15[8].m128i_i32[0] != 32 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220175LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220176LL;
      goto LABEL_11;
    }
    if ( (v15[8].m128i_i32[1] & 0xFFFFFFFE) != 0 )
    {
      v10 = -1073741579;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000F5, 1220181LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741579, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220182LL;
      goto LABEL_11;
    }
    v47[0] = v15[8];
    v47[1] = v15[9];
    if ( (v47[0].m128i_i8[4] & 1) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        goto LABEL_71;
      }
      v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
      v37[0] = v47[1].m128i_i32[2];
      v47[0].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(_mm_loadu_si128(v47), 8));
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
        goto LABEL_71;
      }
      v47[1].m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v47[1], 8));
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
        SystemScb,
        v47[1].m128i_i64[0],
        v47[1].m128i_i32[2]);
    }
  }
  else
  {
    memset(v47, 0, sizeof(v47));
    v47[0].m128i_i32[0] = 32;
    if ( v9 == 4 )
    {
      *(__int64 *)((char *)v47[0].m128i_i64 + 4) = 1LL;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
          0);
        v16 = WPP_GLOBAL_Control;
      }
      goto LABEL_71;
    }
  }
  v16 = WPP_GLOBAL_Control;
LABEL_71:
  v17 = *(_DWORD *)(v8 + 160);
  if ( (v17 & 0x10000000) == 0 && (v17 & 0x20000) != 0 )
  {
    v10 = -1073740680;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000478, 1220245LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740680, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220246LL;
    goto LABEL_11;
  }
  if ( (*(_WORD *)(v53 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1220255LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220256LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v46 + 4) & 0xA000021) != 1 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = *(_DWORD *)(v46 + 4);
    if ( (v18 & 0x20) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1220273LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220274LL;
      goto LABEL_11;
    }
    if ( (v18 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1220284LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1220285LL);
      return 3221226094LL;
    }
    if ( (v18 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1220293LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1220294LL;
      goto LABEL_11;
    }
    v16 = WPP_GLOBAL_Control;
  }
  if ( (*(_DWORD *)(SystemScb + 496) & 0x1000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v10 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1220305LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741816, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220306LL;
    goto LABEL_11;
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
        (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
        SystemScb,
        *(_QWORD *)(SystemScb + 512),
        *(_QWORD *)v37);
    }
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1220324LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1220325LL;
    goto LABEL_11;
  }
  memset(Event, 0, sizeof(Event));
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = v15->m128i_i32[1];
  v51 = v15->m128i_u32[2];
  v19 = *(__m128i **)(a2 + 24);
  if ( (*(_DWORD *)(v50 + 4) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids);
    }
    memset(v19, 0, 0x80uLL);
    v19->m128i_i32[0] = 944;
    *(_QWORD *)(a2 + 56) = 128LL;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
    return 0LL;
  }
  *(_QWORD *)&Event[152] = v19 + 10;
  v19[10].m128i_i16[0] = 24;
  v20 = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 2LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) = 0;
  *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) = 48;
  if ( v41 > 0x3B0 )
  {
    v21 = v41 - 944;
    if ( v41 - 944 >= 0x4000 )
      v21 = 0x4000;
    *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) += v21 >> 4;
  }
  if ( v9 == 4 )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v46, 1);
    v40 = 1;
    if ( (*(_DWORD *)(v46 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1220420LL);
      v42 = -1073741202;
      goto LABEL_213;
    }
    SystemScb = NtfsScrubGetSystemScb((_QWORD *)v46, v47[0].m128i_i32[2]);
    v48 = SystemScb;
    if ( !SystemScb )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F5, 1220441LL);
      v42 = -1073741579;
      goto LABEL_213;
    }
  }
  v45 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      v22 = NtfsScrubDataInternal(
              a1,
              (__int64)Event,
              v47[1].m128i_i32[0],
              v47[1].m128i_i32[2],
              (__int64)v54,
              (__int64)&v50);
      v25 = v22;
      v42 = v22;
      if ( ((v22 + 0x80000000) & 0x80000000) != 0 || v22 == -1073741807 )
      {
        if ( *(int *)&Event[112] >= 0 && !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] )
        {
          v26 = WPP_GLOBAL_Control;
          goto LABEL_157;
        }
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v39) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v36) = *(_DWORD *)&Event[112];
          WPP_SF_qdxxxxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v23,
            v24,
            SystemScb,
            v36,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            *(_QWORD *)&Event[144],
            *(_QWORD *)&Event[136],
            v39);
          goto LABEL_156;
        }
      }
      else
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v38) = *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          LODWORD(v36) = v22;
          WPP_SF_qdxxD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL),
            v24,
            SystemScb,
            v36,
            *(_QWORD *)&Event[120],
            *(_QWORD *)&Event[128],
            v38);
LABEL_156:
          v26 = WPP_GLOBAL_Control;
        }
      }
LABEL_157:
      if ( v25 != -1073741807 )
        break;
      v27 = 0;
      v49 = 0;
      v28 = 0;
      if ( *(int *)&Event[112] < 0
        || *(_QWORD *)&Event[120]
        || *(_QWORD *)&Event[128]
        || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
      {
        v28 = 1;
        if ( v44 != 4 )
          goto LABEL_173;
        v27 = v47[0].m128i_i32[2] + 1;
        v49 = v47[0].m128i_i32[2] + 1;
        if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_D(*((_QWORD *)v26 + 3), 0x1Du, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids, v27);
        }
      }
      if ( v44 != 4 )
      {
LABEL_173:
        SystemScb = 0LL;
        v48 = 0LL;
LABEL_174:
        memset(v19, 0, 0x80uLL);
        v19->m128i_i32[0] = 944;
        v19->m128i_i32[1] = SystemScb != 0;
        v19->m128i_i32[2] = *(_DWORD *)&Event[112];
        v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
        v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
        v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
        v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
        v19[3].m128i_i64[0] = v27;
        *(_QWORD *)(a2 + 56) = 128LL;
        v31 = v19->m128i_i32[1];
        if ( (v31 & 1) != 0 )
        {
          v32 = v47[0];
          v33 = v47[1];
          v19[3].m128i_i16[4] = 32;
          v19->m128i_i32[1] = v31 | 0x40000;
LABEL_210:
          v19[8] = v32;
          v19[9] = v33;
          *(_QWORD *)(a2 + 56) += 32LL;
          if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
          {
            v19[3].m128i_i16[5] = 160;
            v19->m128i_i32[1] |= 0x20000u;
            *(_QWORD *)(a2 + 56) += 8LL;
            *(_QWORD *)(a2 + 56) += 16LL * *(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL);
          }
        }
        else if ( *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) )
        {
          v34 = 16 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Event[152] + 4LL) + 8;
          memmove(&v19[8], *(const void **)&Event[152], v34);
          v19[3].m128i_i16[5] = 128;
          v19->m128i_i32[1] |= 0x20000u;
          *(_QWORD *)(a2 + 56) += v34;
        }
        v42 = 0;
        goto LABEL_213;
      }
      SystemScb = NtfsScrubGetSystemScb((_QWORD *)v46, v47[0].m128i_i32[2] + 1);
      v48 = SystemScb;
      if ( SystemScb )
      {
        v47[0].m128i_i32[2] = v29;
        v47[1].m128i_i64[0] = v30;
        v47[1].m128i_i32[2] = v30;
        if ( !v28 )
          continue;
      }
      goto LABEL_174;
    }
    if ( v25 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v42, 1220655LL);
      goto LABEL_213;
    }
    v47[1].m128i_i64[0] = v54[0];
    v47[1].m128i_i32[2] = v50;
    ++v45;
    if ( v43 )
      break;
LABEL_187:
    if ( v51 && v45 >= v51
      || *(_BYTE *)(a2 + 68)
      || *(int *)&Event[112] < 0
      || *(_QWORD *)&Event[120]
      || *(_QWORD *)&Event[128]
      || *(_WORD *)(*(_QWORD *)&Event[152] + 4LL) == *(_WORD *)(*(_QWORD *)&Event[152] + 6LL) )
    {
      v35 = 0;
      v52 = 0;
      if ( !*(_QWORD *)&Event[120] && !*(_QWORD *)&Event[128] || v44 != 4 )
        goto LABEL_203;
      v35 = v47[0].m128i_i32[2] + 1;
      v52 = v47[0].m128i_i32[2] + 1;
      if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_D(*((_QWORD *)v26 + 3), 0x1Eu, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids, v35);
          v26 = WPP_GLOBAL_Control;
        }
LABEL_203:
        if ( v26 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v26 + 11) & 0x800000) != 0
          && *((_BYTE *)v26 + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_qDDD(*((_QWORD *)v26 + 3));
        }
      }
      memset(v19, 0, 0x80uLL);
      v19->m128i_i32[0] = 944;
      v19->m128i_i32[1] = 1;
      v19->m128i_i32[2] = *(_DWORD *)&Event[112];
      v19[2].m128i_i64[0] = *(_QWORD *)&Event[120];
      v19[2].m128i_i64[1] = *(_QWORD *)&Event[128];
      v19[1].m128i_i64[0] = *(_QWORD *)&Event[144];
      v19[1].m128i_i64[1] = *(_QWORD *)&Event[136];
      v19[3].m128i_i64[0] = v35;
      *(_QWORD *)(a2 + 56) = 128LL;
      v32 = v47[0];
      v33 = v47[1];
      v19[3].m128i_i16[4] = 32;
      v19->m128i_i32[1] |= 0x40000u;
      goto LABEL_210;
    }
  }
  if ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    SystemScb = v48;
    v26 = WPP_GLOBAL_Control;
    goto LABEL_187;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 1220680LL);
  v42 = -1073741749;
LABEL_213:
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(v46 + 2184));
  if ( NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(a1, v42, 1220793LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, a2 != 0, (v42 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v42 )
    NtfsStatusTraceAndDebugInternal(0LL, v42, 1220795LL);
  return v42;
}
