/*
 * XREFs of NtfsQueryFileRegions @ 0x1C0113B90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     RtlLongLongAdd @ 0x1C0021624 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 *v10; // rbx
  unsigned int v11; // eax
  char v12; // r13
  __int64 v13; // r14
  __int64 v14; // r15
  signed __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  char v24; // [rsp+30h] [rbp-78h]
  int v25; // [rsp+34h] [rbp-74h]
  unsigned int v26; // [rsp+38h] [rbp-70h]
  __int64 *v27; // [rsp+40h] [rbp-68h]
  __int64 v28[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  __int64 v30; // [rsp+68h] [rbp-40h]
  __int64 v32; // [rsp+C0h] [rbp+18h]
  __int64 v33; // [rsp+C8h] [rbp+20h]

  v2 = a2;
  v26 = 0;
  v24 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v33 = v4;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v32 = *(_QWORD *)(v6 + 168);
    if ( !v7 )
      goto LABEL_59;
    v8 = *(unsigned __int8 *)(v7 + 88);
    v4 = v33;
  }
  else
  {
    v8 = 1;
  }
  if ( v8 == 2 )
  {
    v9 = *((_QWORD *)a2 + 3);
    v28[1] = v9;
    v10 = (__int64 *)(v9 + 16);
    v27 = (__int64 *)(v9 + 16);
    v11 = *(_DWORD *)(v4 + 16);
    if ( v11 )
    {
      if ( v11 < 0x18 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1222946LL);
        v25 = -1073741789;
        v10 = (__int64 *)(v9 + 16);
        goto LABEL_51;
      }
      si128 = *(__m128i *)v9;
      v30 = *(_QWORD *)(v9 + 16);
      v12 = v30;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12 = 1;
      LODWORD(v30) = 1;
    }
    v13 = si128.m128i_i64[1];
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1222960LL;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
      }
    }
    else
    {
      v14 = si128.m128i_i64[0];
      v25 = RtlLongLongAdd(si128.m128i_i64[0], si128.m128i_i64[1], v28);
      if ( v25 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v25, 1222974LL);
        goto LABEL_30;
      }
      if ( (v12 & 1) != 0 )
      {
        if ( *(_DWORD *)(v33 + 8) < 0x28u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1222995LL);
          v25 = -1073741789;
          goto LABEL_30;
        }
        NtfsAcquireSharedFcb(a1, v32, v6, 0);
        v24 = 1;
        if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v6, 0LL, v15);
        v16 = *(_QWORD *)(v6 + 40);
        v28[0] = *(_QWORD *)(v6 + 32);
        v17 = v28[0];
        v26 = 16;
        *(_QWORD *)v9 = 0LL;
        *(_QWORD *)(v9 + 8) = 0LL;
        if ( v14 > v17 || v14 == v17 && v17 > 0 )
          goto LABEL_20;
        *v10 = v14;
        if ( v14 >= v16 )
        {
          v20 = v17 - v14;
          if ( v13 < v20 )
            v20 = v13;
          *(_QWORD *)(v9 + 24) = v20;
          *(_DWORD *)(v9 + 32) = 0;
          *(_DWORD *)(v9 + 36) = 0;
          v26 = 40;
        }
        else
        {
          v18 = v13;
          if ( v16 - v14 < v13 )
            v18 = v16 - v14;
          *(_QWORD *)(v9 + 24) = v18;
          *(_DWORD *)(v9 + 32) = 1;
          *(_DWORD *)(v9 + 36) = 0;
          v26 = 40;
          v10 = (__int64 *)(v9 + 40);
          v27 = (__int64 *)(v9 + 40);
          ++*(_DWORD *)(v9 + 4);
          if ( v16 >= v17 || *(_QWORD *)(v9 + 24) >= v13 )
            goto LABEL_20;
          if ( *(_DWORD *)(v33 + 8) < 0x40u )
          {
            ++*(_DWORD *)(v9 + 4);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1223110LL);
            v25 = -2147483643;
            goto LABEL_30;
          }
          *v10 = v16;
          v21 = v13 - *(_QWORD *)(v9 + 24);
          v22 = v17 - v16;
          if ( v21 < v22 )
            v22 = v21;
          *(_QWORD *)(v9 + 48) = v22;
          *(_DWORD *)(v9 + 56) = 0;
          *(_DWORD *)(v9 + 60) = 0;
          v26 = 64;
        }
        v10 += 3;
        ++*(_DWORD *)(v9 + 4);
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1222984LL;
        goto LABEL_27;
      }
    }
    v25 = -1073741811;
LABEL_30:
    v10 = v27;
LABEL_20:
    v2 = a2;
LABEL_51:
    if ( v24 )
      NtfsReleaseFcb(a1, v32);
    if ( (v25 & 0xC0000000) != 0xC0000000 )
    {
      *(_DWORD *)(v9 + 8) = ((__int64)v10 - v9 - 16) / 24;
      *((_QWORD *)v2 + 7) = v26;
    }
    if ( NtfsStatusDebugFlags && v25 )
      NtfsStatusTraceAndDebugInternal(a1, v25, 1223148LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, v25, 1u, v25 >= 0);
    if ( NtfsStatusDebugFlags )
    {
      if ( v25 )
        NtfsStatusTraceAndDebugInternal(0LL, v25, 1223149LL);
    }
    return (unsigned int)v25;
  }
LABEL_59:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222920LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1222921LL);
  return 3221225485LL;
}
