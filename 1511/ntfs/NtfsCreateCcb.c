/*
 * XREFs of NtfsCreateCcb @ 0x1C012525C
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

_DWORD *__fastcall NtfsCreateCcb(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int16 a7,
        _QWORD *a8)
{
  int v8; // eax
  _DWORD *v13; // rbx
  __int128 v14; // xmm0
  _QWORD *v15; // rdx
  _DWORD *v16; // rax
  _DWORD *result; // rax
  ULONG v18; // r8d
  SIZE_T v19; // rdx
  _DWORD *PoolWithTag; // rax
  struct _NPAGED_LOOKASIDE_LIST *v21; // rcx

  v8 = *(_DWORD *)(a1 + 4);
  if ( (v8 & 2) != 0 )
  {
    if ( a3 )
    {
      v18 = 1130787918;
      v19 = 208LL;
    }
    else
    {
      v18 = 1667658830;
      v19 = 136LL;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v19, v18);
LABEL_18:
    v13 = PoolWithTag;
    goto LABEL_4;
  }
  if ( (v8 & 0x400) == 0 || (v13 = (_DWORD *)(a1 + 1032), *(_WORD *)(a1 + 1032)) )
  {
    if ( a3 )
    {
      v21 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    }
    else
    {
      if ( (v8 & 0x200) != 0 )
      {
        v13 = (_DWORD *)(a1 + 904);
        if ( !*(_WORD *)(a1 + 904) )
          goto LABEL_19;
      }
      v21 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    }
    PoolWithTag = ExAllocateFromNPagedLookasideList(v21);
    goto LABEL_18;
  }
LABEL_4:
  if ( a3 )
  {
    memset(v13, 0, 0xD0uLL);
    *v13 = 13633288;
    goto LABEL_6;
  }
LABEL_19:
  memset(v13, 0, 0x88uLL);
  *v13 = 8914697;
LABEL_6:
  v13[1] = a5;
  *((_WORD *)v13 + 17) = a4;
  v14 = *(_OWORD *)(a6 + 88);
  *((_WORD *)v13 + 16) = a7;
  *((_OWORD *)v13 + 1) = v14;
  *((_QWORD *)v13 + 8) = v13 + 14;
  *((_QWORD *)v13 + 7) = v13 + 14;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  v15 = *(_QWORD **)(a2 + 472);
  v16 = v13 + 10;
  *((_QWORD *)v13 + 5) = a2 + 464;
  *((_QWORD *)v13 + 6) = v15;
  if ( *v15 != a2 + 464 )
    __fastfail(3u);
  *v15 = v16;
  *(_QWORD *)(a2 + 472) = v16;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 8LL));
  *((_QWORD *)v13 + 14) = a6;
  *((_QWORD *)v13 + 10) = *a8;
  result = v13;
  *a8 = 0LL;
  return result;
}
