/*
 * XREFs of TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01FBDD8
 * Callers:
 *     TxfCLRAndUndoWriteFile @ 0x1C01F5C38 (TxfCLRAndUndoWriteFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004CAF8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfInsertNewTopsRange @ 0x1C01F2EA8 (TxfInsertNewTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfRebuildWriteFileIsolationDuringRecovery(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v8; // r13
  __int64 v9; // r14
  ULONG i; // r9d
  __m128i *v11; // rax
  __int64 *v12; // rdi
  PVOID v13; // rax
  char v14; // dl
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  __m128i v20; // xmm0
  __m128i v21; // xmm2
  __m128i v22; // xmm1
  int v23; // eax
  int v24; // edx
  __int64 v25; // rdx
  int v26; // r10d
  __int32 v27; // r9d
  __int32 v28; // r10d
  unsigned int v29; // r8d
  _BYTE *inserted; // rax
  char v31; // cl
  int v32; // ebx
  __int64 v33; // rbx
  unsigned int v34; // ebx
  unsigned int v35; // r8d
  __int64 v36; // r8
  BOOLEAN NewElement[2]; // [rsp+42h] [rbp-1F6h] BYREF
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
  v43 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  Entry = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  TxfRebuildTxfStructuresForRecovery(a1, a3, a2, &v40);
  v44 = *(_QWORD *)(*(_QWORD *)(a3 + 512) + 56LL);
  v9 = v44;
  ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
  v40 = 0LL;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  for ( i = 0; ; i = 1 )
  {
    v11 = (__m128i *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)(v9 + 152),
                       (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                       a4,
                       i,
                       &RestartKey,
                       &DeleteCount,
                       a4);
    v12 = (__int64 *)v11;
    v43 = (__int64 *)v11;
    if ( !v11 )
      break;
    v16 = v11->m128i_i64[0];
    v17 = *(_QWORD *)a4;
    v18 = v11[1].m128i_u32[2];
    v19 = v11->m128i_i64[0] + v18;
    if ( v11->m128i_i64[0] >= *(_QWORD *)a4 )
    {
      v33 = a4[6];
      if ( v17 + v33 >= v19 )
      {
        v36 = v11->m128i_i64[1];
        if ( v36 != *((_QWORD *)a4 + 1) )
        {
          TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v36, v18, (_DWORD **)&Entry, 0LL);
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), v12);
        }
      }
      else
      {
        v34 = v17 + v33 - v16;
        TxfInsertNewTopsRange(*(_QWORD *)(v8 + 16), v9, v11->m128i_i64[1], v34, (_DWORD **)&Entry, 0LL);
        v35 = 0;
        v38 = 0;
        while ( v35 < 8 * (*((_DWORD *)v12 + 6) - v34) )
        {
          v52.m128i_i16[v35 + 2] = *((_WORD *)&v12[2 * v34 + 4] + v35 + 2);
          v38 = ++v35;
        }
        v12[1] += v34;
        *v12 += v34;
        *((_DWORD *)v12 + 6) -= v34;
        *((_DWORD *)v12 + 8) -= v34 << 12;
      }
    }
    else if ( v17 + (unsigned __int64)a4[6] >= v19 )
    {
      v32 = v17 - v16;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v11->m128i_i64[1] + (unsigned int)(v17 - v16),
        v18 - (v17 - v16),
        (_DWORD **)&Entry,
        0LL);
      *((_DWORD *)v12 + 6) = v32;
      *((_DWORD *)v12 + 8) = v32 << 12;
    }
    else
    {
      v46 = *v11;
      v20 = v46;
      v47 = v11[1];
      v21 = v47;
      v48 = v11[2];
      v22 = v48;
      v49 = v11[3].m128i_i32[0];
      v23 = v49;
      v24 = v17 - v16;
      *((_DWORD *)v12 + 6) = v24;
      *((_DWORD *)v12 + 8) = v24 << 12;
      v50 = v20;
      v51 = v21;
      v52 = v22;
      v53 = v23;
      v25 = a4[6];
      v26 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 8));
      v27 = v26 - v25 - *((_DWORD *)v12 + 6);
      v51.m128i_i32[2] = v27;
      v52.m128i_i32[0] = _mm_cvtsi128_si32(v22) - ((_DWORD)v25 << 12) - (*((_DWORD *)v12 + 6) << 12);
      v50.m128i_i64[0] = v25 + *(_QWORD *)a4;
      v50.m128i_i64[1] = v25 + *((unsigned int *)v12 + 6) + v12[1];
      v28 = v26 - v27;
      v29 = 0;
      v38 = 0;
      while ( v29 < 8 * v27 )
      {
        v52.m128i_i16[v29 + 2] = *((_WORD *)&v12[2 * v28 + 4] + v29 + 2);
        v38 = ++v29;
        v27 = v51.m128i_i32[2];
      }
      inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), &v50, 16 * (v27 - 1) + 52, NewElement);
      inserted[30] |= 1u;
      v31 = inserted[30] | 8;
      inserted[30] = v31;
      inserted[30] = v31 | 0x20;
      TxfInsertNewTopsRange(
        *(_QWORD *)(v8 + 16),
        v9,
        v12[1] + *((unsigned int *)v12 + 6),
        a4[6],
        (_DWORD **)&Entry,
        0LL);
    }
  }
  RestartKey = 0LL;
  v13 = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 152), a4, 16 * (a4[6] - 1) + 52, NewElement);
  *((_BYTE *)v13 + 30) |= 1u;
  v14 = *((_BYTE *)v13 + 30) | 0x10;
  *((_BYTE *)v13 + 30) = v14;
  *((_BYTE *)v13 + 30) = v14 | 0x20;
  TxfDirectlyAllocateTopsRange(*(_QWORD *)(v45 + 208), v9, *((_QWORD *)v13 + 1), *((_DWORD *)v13 + 6), 0);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 256));
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, Entry);
  return 0LL;
}
