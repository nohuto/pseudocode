/*
 * XREFs of NtfsQueryFileRegions @ 0x1C014D1E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     RtlLongLongAdd @ 0x1C00292D8 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // r12
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  __int64 *v7; // rbx
  unsigned int v8; // eax
  char v9; // r10
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  char v18; // [rsp+40h] [rbp-88h]
  unsigned int v19; // [rsp+44h] [rbp-84h]
  unsigned int v20; // [rsp+48h] [rbp-80h]
  __int64 *v21; // [rsp+50h] [rbp-78h]
  __m128i si128; // [rsp+58h] [rbp-70h]
  unsigned __int64 v23[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v24; // [rsp+80h] [rbp-48h] BYREF
  __int64 v25; // [rsp+88h] [rbp-40h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  v20 = 0;
  v18 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v25,
                       &v27,
                       (__int64)&v28,
                       (__int64)&v24,
                       0) == 2 )
  {
    v6 = *((_QWORD *)v2 + 3);
    v23[1] = v6;
    v7 = (__int64 *)(v6 + 16);
    v21 = (__int64 *)(v6 + 16);
    v8 = *(_DWORD *)(v4 + 16);
    if ( v8 )
    {
      if ( v8 < 0x18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1224156LL);
        v19 = -1073741789;
        v7 = (__int64 *)(v6 + 16);
        goto LABEL_49;
      }
      si128 = *(__m128i *)v6;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
    }
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 1224170LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      }
    }
    else
    {
      v19 = RtlLongLongAdd(si128.m128i_u64[0], si128.m128i_u64[1], v23);
      if ( (v19 & 0x80000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v19, 1224184LL);
        goto LABEL_28;
      }
      if ( (v9 & 1) != 0 )
      {
        if ( *(_DWORD *)(v4 + 8) < 0x28u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1224205LL);
          v19 = -1073741789;
        }
        else
        {
          v10 = v28;
          NtfsAcquireSharedFcb(a1, v27, v28, 0);
          v18 = 1;
          if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v10, 0LL, v5);
          v11 = *(_QWORD *)(v10 + 40);
          v23[0] = *(_QWORD *)(v10 + 32);
          v12 = v23[0];
          v20 = 16;
          *(_QWORD *)v6 = 0LL;
          *(_QWORD *)(v6 + 8) = 0LL;
          if ( si128.m128i_i64[0] > v12 || si128.m128i_i64[0] == v12 && v12 > 0 )
            goto LABEL_18;
          *v7 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= v11 )
          {
            v13 = v12 - si128.m128i_i64[0];
            if ( si128.m128i_i64[1] < v13 )
              v13 = si128.m128i_i64[1];
            *(_QWORD *)(v6 + 24) = v13;
            *(_QWORD *)(v6 + 32) = 0LL;
            v20 = 40;
LABEL_17:
            v7 += 3;
            ++*(_DWORD *)(v6 + 4);
LABEL_18:
            v2 = a2;
LABEL_49:
            if ( v18 )
              NtfsReleaseFcb(a1, v27);
            if ( (v19 & 0xC0000000) != 0xC0000000 )
            {
              *(_DWORD *)(v6 + 8) = (__int64)((__int64)v7 - v6 - 16) / 24;
              *((_QWORD *)v2 + 7) = v20;
            }
            if ( (_BYTE)NtfsStatusDebugFlags && v19 )
              NtfsStatusTraceAndDebugInternal(a1, v19, 1224358LL);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(a1, v2, v19, v5, (v19 & 0x80000000) == 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( v19 )
                NtfsStatusTraceAndDebugInternal(0LL, v19, 1224359LL);
            }
            return v19;
          }
          v15 = si128.m128i_i64[1];
          if ( v11 - si128.m128i_i64[0] < si128.m128i_i64[1] )
            v15 = v11 - si128.m128i_i64[0];
          *(_QWORD *)(v6 + 24) = v15;
          *(_QWORD *)(v6 + 32) = 1LL;
          v20 = 40;
          v7 = (__int64 *)(v6 + 40);
          v21 = (__int64 *)(v6 + 40);
          ++*(_DWORD *)(v6 + 4);
          if ( v11 >= v12 || *(_QWORD *)(v6 + 24) >= si128.m128i_i64[1] )
            goto LABEL_18;
          if ( *(_DWORD *)(v4 + 8) >= 0x40u )
          {
            *v7 = v11;
            v16 = v12 - v11;
            if ( si128.m128i_i64[1] - *(_QWORD *)(v6 + 24) < v16 )
              v16 = si128.m128i_i64[1] - *(_QWORD *)(v6 + 24);
            *(_QWORD *)(v6 + 48) = v16;
            *(_QWORD *)(v6 + 56) = 0LL;
            v20 = 64;
            goto LABEL_17;
          }
          ++*(_DWORD *)(v6 + 4);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1224320LL);
          v19 = -2147483643;
        }
LABEL_28:
        v7 = v21;
        goto LABEL_18;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 1224194LL;
        goto LABEL_25;
      }
    }
    v19 = -1073741811;
    goto LABEL_28;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1224130LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1224131LL);
  return 3221225485LL;
}
