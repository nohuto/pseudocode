/*
 * XREFs of NtfsQueryFileRegions @ 0x1C01050BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     RtlLongLongAdd @ 0x1C0020C64 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  __int64 *v12; // rbx
  unsigned int v13; // eax
  char v14; // r13
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  int v23; // r8d
  char v25; // [rsp+30h] [rbp-78h]
  NTSTATUS v26; // [rsp+34h] [rbp-74h]
  unsigned int v27; // [rsp+38h] [rbp-70h]
  __int64 *v28; // [rsp+40h] [rbp-68h]
  __int64 v29[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i si128; // [rsp+58h] [rbp-50h]
  __int64 v31; // [rsp+68h] [rbp-40h]
  __int64 v33; // [rsp+C0h] [rbp+18h]
  __int64 v34; // [rsp+C8h] [rbp+20h]

  v4 = (__int64)a2;
  v27 = 0;
  v25 = 0;
  a2[7] = 0LL;
  v6 = a2[23];
  v34 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v33 = *(_QWORD *)(v8 + 168);
    if ( !v9 )
      goto LABEL_59;
    v10 = *(unsigned __int8 *)(v9 + 88);
    v6 = v34;
  }
  else
  {
    v10 = 1;
  }
  if ( v10 == 2 )
  {
    v11 = a2[3];
    v29[1] = v11;
    v12 = (__int64 *)(v11 + 16);
    v28 = (__int64 *)(v11 + 16);
    v13 = *(_DWORD *)(v6 + 16);
    if ( v13 )
    {
      if ( v13 < 0x18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1222119);
        v26 = -1073741789;
        v12 = (__int64 *)(v11 + 16);
        goto LABEL_51;
      }
      si128 = *(__m128i *)v11;
      v31 = *(_QWORD *)(v11 + 16);
      v14 = v31;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v14 = 1;
      LODWORD(v31) = 1;
    }
    v15 = si128.m128i_i64[1];
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 1222133;
LABEL_36:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v23);
      }
    }
    else
    {
      v16 = si128.m128i_i64[0];
      v26 = RtlLongLongAdd(si128.m128i_i64[0], si128.m128i_i64[1], v29);
      if ( v26 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v26, 1222147);
        goto LABEL_39;
      }
      if ( (v14 & 1) != 0 )
      {
        if ( *(_DWORD *)(v34 + 8) < 0x28u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1222168);
          v26 = -1073741789;
        }
        else
        {
          NtfsAcquireSharedFcb(a1, v33, v8, 0);
          v25 = 1;
          if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v8, 0LL, a4);
          v17 = *(_QWORD *)(v8 + 40);
          v29[0] = *(_QWORD *)(v8 + 32);
          v18 = v29[0];
          v27 = 16;
          *(_QWORD *)v11 = 0LL;
          *(_QWORD *)(v11 + 8) = 0LL;
          if ( v16 > v18 || v16 == v18 && v18 > 0 )
            goto LABEL_20;
          *v12 = v16;
          if ( v16 >= v17 )
          {
            v20 = v18 - v16;
            if ( v15 < v20 )
              v20 = v15;
            *(_QWORD *)(v11 + 24) = v20;
            *(_DWORD *)(v11 + 32) = 0;
            *(_DWORD *)(v11 + 36) = 0;
            v27 = 40;
            goto LABEL_24;
          }
          v19 = v15;
          if ( v17 - v16 < v15 )
            v19 = v17 - v16;
          *(_QWORD *)(v11 + 24) = v19;
          *(_DWORD *)(v11 + 32) = 1;
          *(_DWORD *)(v11 + 36) = 0;
          v27 = 40;
          v12 = (__int64 *)(v11 + 40);
          v28 = (__int64 *)(v11 + 40);
          ++*(_DWORD *)(v11 + 4);
          if ( v17 >= v18 || *(_QWORD *)(v11 + 24) >= v15 )
            goto LABEL_20;
          if ( *(_DWORD *)(v34 + 8) >= 0x40u )
          {
            *v12 = v17;
            v21 = v15 - *(_QWORD *)(v11 + 24);
            v22 = v18 - v17;
            if ( v21 < v22 )
              v22 = v21;
            *(_QWORD *)(v11 + 48) = v22;
            *(_DWORD *)(v11 + 56) = 0;
            *(_DWORD *)(v11 + 60) = 0;
            v27 = 64;
LABEL_24:
            v12 += 3;
            ++*(_DWORD *)(v11 + 4);
LABEL_20:
            v4 = (__int64)a2;
LABEL_51:
            if ( v25 )
              NtfsReleaseFcb(a1, v33);
            if ( (v26 & 0xC0000000) != 0xC0000000 )
            {
              *(_DWORD *)(v11 + 8) = ((__int64)v12 - v11 - 16) / 24;
              *(_QWORD *)(v4 + 56) = v27;
            }
            if ( (_BYTE)NtfsStatusDebugFlags && v26 )
              NtfsStatusTraceAndDebugInternal(a1, v26, 1222321);
            LOBYTE(a4) = 1;
            NtfsExtendedCompleteRequestInternal(a1, v4, v26, a4, v26 >= 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( v26 )
                NtfsStatusTraceAndDebugInternal(0LL, v26, 1222322);
            }
            return (unsigned int)v26;
          }
          ++*(_DWORD *)(v11 + 4);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1222283);
          v26 = -2147483643;
        }
LABEL_39:
        v12 = v28;
        goto LABEL_20;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 1222157;
        goto LABEL_36;
      }
    }
    v26 = -1073741811;
    goto LABEL_39;
  }
LABEL_59:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1222093);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1222094);
  return 3221225485LL;
}
