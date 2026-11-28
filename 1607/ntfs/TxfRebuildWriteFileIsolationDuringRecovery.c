/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01EB520
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C01E5028 (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004B390 (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C01E1C50 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(_QWORD *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  __m128i *v10; // rax
  __int64 *v11; // rdi
  PVOID v12; // rax
  char v13; // dl
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  __m128i v19; // xmm3
  __m128i v20; // xmm2
  __m128i v21; // xmm1
  int v22; // eax
  int v23; // edx
  __int64 v24; // rdx
  int v25; // r10d
  __int32 v26; // r9d
  __int32 v27; // r10d
  unsigned int v28; // r8d
  _BYTE *inserted; // rax
  char v30; // cl
  int v31; // ebx
  __int64 v32; // rbx
  unsigned int v33; // ebx
  unsigned int v34; // r8d
  __int64 v35; // r8
  unsigned __int8 v36; // [rsp+41h] [rbp-1F7h]
  BOOLEAN NewElement; // [rsp+43h] [rbp-1F5h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-1F4h]
  PVOID Entry; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-1E8h] BYREF
  ULONG DeleteCount; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID RestartKey; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 *v43; // [rsp+68h] [rbp-1D0h]
  __int64 v44; // [rsp+70h] [rbp-1C8h]
  __int64 v45; // [rsp+78h] [rbp-1C0h]
  __m128i v46; // [rsp+80h] [rbp-1B8h]
  __m128i v47; // [rsp+90h] [rbp-1A8h]
  __m128i v48; // [rsp+A0h] [rbp-198h]
  __int32 v49; // [rsp+B0h] [rbp-188h]
  __m128i v50; // [rsp+C0h] [rbp-178h] BYREF
  __m128i v51; // [rsp+D0h] [rbp-168h]
  __m128i v52; // [rsp+E0h] [rbp-158h]
  int v53; // [rsp+F0h] [rbp-148h]

  v45 = a2;
  v8 = *(_QWORD *)(a2 + 208);
  DeleteCount = 0;
  RestartKey = 0LL;
  v36 = 0;
  v43 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery((__int64)a1, a3, a2, &v40);
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v44;
  ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  v40 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  while ( 1 )
  {
    v10 = (__m128i *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)(v9 + 152),
                       (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                       a4,
                       v36,
                       &RestartKey,
                       &DeleteCount,
                       a4);
    v11 = (__int64 *)v10;
    v43 = (__int64 *)v10;
    if ( !v10 )
      break;
    v36 = 1;
    v15 = v10->m128i_i64[0];
    v16 = *(_QWORD *)a4;
    v17 = v10[1].m128i_u32[2];
    v18 = v10->m128i_i64[0] + v17;
    if ( v10->m128i_i64[0] >= *(_QWORD *)a4 )
    {
      v32 = a4[6];
      if ( v16 + v32 >= v18 )
      {
        v35 = v10->m128i_i64[1];
        if ( v35 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(struct _FAST_MUTEX **)(v8 + 16), v9, v35, v17, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v11);
        }
      }
      else
      {
        v33 = v16 + v32 - v15;
        TxfInsertNewTopsRange(*(struct _FAST_MUTEX **)(v8 + 16), v9, v10->m128i_i64[1], v33, (_DWORD **)&Entry, 0LL);
        v34 = 0;
        v38 = 0;
        while ( v34 < 8 * (*((_DWORD *)v11 + 6) - v33) )
        {
          v52.m128i_i16[v34 + 2] = *((_WORD *)&v11[2 * v33 + 4] + v34 + 2);
          v38 = ++v34;
        }
        v11[1] += v33;
        *v11 += v33;
        *((_DWORD *)v11 + 6) -= v33;
        *((_DWORD *)v11 + 8) -= v33 << 12;
      }
    }
    else if ( v16 + (unsigned __int64)a4[6] >= v18 )
    {
      v31 = v16 - v15;
      TxfInsertNewTopsRange(
        *(struct _FAST_MUTEX **)(v8 + 16),
        v9,
        v10->m128i_i64[1] + (unsigned int)(v16 - v15),
        v17 - (v16 - v15),
        (_DWORD **)&Entry,
        0LL);
      *((_DWORD *)v11 + 6) = v31;
      *((_DWORD *)v11 + 8) = v31 << 12;
    }
    else
    {
      v46 = *v10;
      v19 = v46;
      v47 = v10[1];
      v20 = v47;
      v48 = v10[2];
      v21 = v48;
      v49 = v10[3].m128i_i32[0];
      v22 = v49;
      v23 = v16 - v15;
      *((_DWORD *)v11 + 6) = v23;
      *((_DWORD *)v11 + 8) = v23 << 12;
      v50 = v19;
      v51 = v20;
      v52 = v21;
      v53 = v22;
      v24 = a4[6];
      v25 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
      v26 = v25 - v24 - *((_DWORD *)v11 + 6);
      v51.m128i_i32[2] = v26;
      v52.m128i_i32[0] = _mm_cvtsi128_si32(v21) - ((_DWORD)v24 << 12) - (*((_DWORD *)v11 + 6) << 12);
      v50.m128i_i64[0] = v24 + *(_QWORD *)a4;
      v50.m128i_i64[1] = v24 + *((unsigned int *)v11 + 6) + v11[1];
      v27 = v25 - v26;
      v28 = 0;
      v38 = 0;
      while ( v28 < 8 * v26 )
      {
        v52.m128i_i16[v28 + 2] = *((_WORD *)&v11[2 * v27 + 4] + v28 + 2);
        v38 = ++v28;
        v26 = v51.m128i_i32[2];
      }
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), &v50, 16 * (v26 - 1) + 52, &NewElement);
      v30 = inserted[30] | 1;
      inserted[30] = v30;
      inserted[30] = v30 | 8;
      inserted[30] = v30 | 0x28;
      TxfInsertNewTopsRange(
        *(struct _FAST_MUTEX **)(v8 + 16),
        v9,
        v11[1] + *((unsigned int *)v11 + 6),
        a4[6],
        (_DWORD **)&Entry,
        0LL);
    }
  }
  RestartKey = 0LL;
  v12 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, &NewElement);
  v13 = *((_BYTE *)v12 + 30) | 1;
  *((_BYTE *)v12 + 30) = v13;
  *((_BYTE *)v12 + 30) = v13 | 0x10;
  *((_BYTE *)v12 + 30) = v13 | 0x30;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v45 + 208), v9, *((_QWORD *)v12 + 1), *((_DWORD *)v12 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
