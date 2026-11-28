/*
 * XREFs of NtfsQueryFileRegions @ 0x1C015A280
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     RtlLongLongAdd @ 0x1C00295A0 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r11
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  __m128i *v11; // rdi
  __int64 *m128i_i64; // rbx
  unsigned int v13; // eax
  char v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rdx
  char v23; // [rsp+30h] [rbp-78h]
  int v24; // [rsp+34h] [rbp-74h]
  unsigned int v25; // [rsp+38h] [rbp-70h]
  __m128i *v26; // [rsp+40h] [rbp-68h]
  __int64 v27; // [rsp+48h] [rbp-60h]
  __m128i si128; // [rsp+58h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp+18h]
  __int64 v30; // [rsp+C8h] [rbp+20h] BYREF

  v25 = 0;
  v23 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v27 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v29 = *(_QWORD *)(v8 + 168);
    if ( !v9 )
      goto LABEL_59;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 1;
  }
  if ( v10 == 2 )
  {
    v11 = (__m128i *)*((_QWORD *)a2 + 3);
    m128i_i64 = v11[1].m128i_i64;
    v26 = v11 + 1;
    v13 = *(_DWORD *)(v6 + 16);
    if ( v13 )
    {
      if ( v13 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_25:
          v24 = -1073741789;
LABEL_27:
          m128i_i64 = (__int64 *)v26;
LABEL_51:
          if ( v23 )
            NtfsReleaseFcb(a1, v29, a3);
          if ( (v24 & 0xC0000000) != 0xC0000000 )
          {
            v11->m128i_i32[2] = ((char *)m128i_i64 - (char *)v11 - 16) / 24;
            *((_QWORD *)a2 + 7) = v25;
          }
          if ( NtfsStatusDebugFlags && v24 )
            NtfsStatusTraceAndDebugInternal(a1, v24, 1223448LL);
          LOBYTE(a4) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v24, a4, v24 >= 0);
          if ( NtfsStatusDebugFlags )
          {
            if ( v24 )
              NtfsStatusTraceAndDebugInternal(0LL, v24, 1223449LL);
          }
          return (unsigned int)v24;
        }
        v18 = 1223246LL;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v18);
        goto LABEL_25;
      }
      si128 = *v11;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
    }
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1223260LL;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
      }
    }
    else
    {
      v24 = RtlLongLongAdd(si128.m128i_u64[0], si128.m128i_u64[1], (unsigned __int64 *)&v30);
      if ( v24 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v24, 1223274LL);
        goto LABEL_27;
      }
      if ( (v14 & 1) != 0 )
      {
        if ( *(_DWORD *)(v15 + 8) >= 0x28u )
        {
          NtfsAcquireSharedFcb(a1, v29, v8, 0);
          v23 = 1;
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v8, 0LL, a4);
          a3 = *(_QWORD *)(v8 + 40);
          v30 = *(_QWORD *)(v8 + 32);
          v16 = v30;
          v25 = 16;
          v11->m128i_i64[0] = 0LL;
          v11->m128i_i64[1] = 0LL;
          if ( si128.m128i_i64[0] > v16 || si128.m128i_i64[0] == v16 && v16 > 0 )
            goto LABEL_51;
          *m128i_i64 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= a3 )
          {
            v20 = v16 - si128.m128i_i64[0];
            if ( si128.m128i_i64[1] < v20 )
              v20 = si128.m128i_i64[1];
            v11[1].m128i_i64[1] = v20;
            v11[2].m128i_i32[0] = 0;
            v11[2].m128i_i32[1] = 0;
            v25 = 40;
          }
          else
          {
            v17 = si128.m128i_i64[1];
            if ( a3 - si128.m128i_i64[0] < si128.m128i_i64[1] )
              v17 = a3 - si128.m128i_i64[0];
            v11[1].m128i_i64[1] = v17;
            v11[2].m128i_i32[0] = 1;
            v11[2].m128i_i32[1] = 0;
            v25 = 40;
            m128i_i64 = &v11[2].m128i_i64[1];
            v26 = (__m128i *)((char *)v11 + 40);
            ++v11->m128i_i32[1];
            if ( a3 >= v16 || v11[1].m128i_i64[1] >= si128.m128i_i64[1] )
              goto LABEL_51;
            if ( *(_DWORD *)(v27 + 8) < 0x40u )
            {
              ++v11->m128i_i32[1];
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1223410LL);
              v24 = -2147483643;
              goto LABEL_27;
            }
            *m128i_i64 = a3;
            v21 = v16 - a3;
            if ( si128.m128i_i64[1] - v11[1].m128i_i64[1] < v21 )
              v21 = si128.m128i_i64[1] - v11[1].m128i_i64[1];
            v11[3].m128i_i64[0] = v21;
            v11[3].m128i_i32[2] = 0;
            v11[3].m128i_i32[3] = 0;
            v25 = 64;
          }
          m128i_i64 += 3;
          ++v11->m128i_i32[1];
          goto LABEL_51;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v18 = 1223295LL;
        goto LABEL_24;
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1223284LL;
        goto LABEL_30;
      }
    }
    v24 = -1073741811;
    goto LABEL_27;
  }
LABEL_59:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1223220LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1223221LL);
  return 3221225485LL;
}
