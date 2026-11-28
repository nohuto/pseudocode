/*
 * XREFs of NtfsProcessUsnRecordsForCommit @ 0x1C000CCA0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     TxfAllocateTopsRange @ 0x1C0200604 (TxfAllocateTopsRange.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C00534D0 (NtfsUsnDeleteRangeTrack.c)
 */

__int64 __fastcall NtfsProcessUsnRecordsForCommit(__int64 a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rbx
  _QWORD *v4; // r15
  __int64 v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 **v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  bool v18; // zf
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 **v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // r9
  _QWORD *v29; // r8
  __int64 v30; // rax

  v1 = (_QWORD *)(a1 + 192);
  v3 = (_QWORD *)(a1 + 192);
  v4 = 0LL;
  while ( 1 )
  {
    v5 = v3[1];
    if ( !v5 )
      goto LABEL_3;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2056LL));
    v7 = *(_QWORD **)(v5 + 272);
    if ( v7 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) != 0
        || (v30 = *(_QWORD *)(v5 + 304)) != 0 && *(_QWORD *)(v30 + 24) )
      {
        v8 = v7[29];
        if ( v8 > *(_QWORD *)(v5 + 264) && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
          *(_QWORD *)(v5 + 264) = v8;
        if ( *((int *)v7 + 62) < 0 )
        {
          v18 = v7[4] == 0LL;
          v19 = v7 + 4;
          v7[31] = 0LL;
          if ( !v18 )
          {
            v20 = *v19;
            if ( *(_QWORD **)(*v19 + 8LL) != v19 || (v21 = (_QWORD *)v7[5], (_QWORD *)*v21 != v19) )
              __fastfail(3u);
            *v21 = v20;
            v22 = v7 + 2;
            *(_QWORD *)(v20 + 8) = v21;
            *v19 = 0LL;
            if ( *v22 )
            {
              v23 = *v22;
              if ( *(_QWORD **)(*v22 + 8LL) != v22 || (v24 = (_QWORD *)v22[1], (_QWORD *)*v24 != v22) )
                __fastfail(3u);
              *v24 = v23;
              *(_QWORD *)(v23 + 8) = v24;
              *v22 = 0LL;
            }
          }
          goto LABEL_21;
        }
        v9 = *(_QWORD *)(v5 + 304);
        if ( !v9 || !*(_QWORD *)(v9 + 24) )
        {
          v10 = v7 + 4;
          if ( v7[4] )
          {
            v25 = *v10;
            if ( *(__int64 **)(*v10 + 8) != v10 || (v26 = (__int64 **)v7[5], *v26 != v10) )
              __fastfail(3u);
            *v26 = (__int64 *)v25;
            *(_QWORD *)(v25 + 8) = v26;
            v27 = v7 + 2;
            if ( v7[2] )
            {
              v28 = *v27;
              if ( *(_QWORD **)(*v27 + 8LL) != v27 || (v29 = (_QWORD *)v7[3], (_QWORD *)*v29 != v27) )
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
              *v27 = 0LL;
            }
          }
          v11 = *(_QWORD *)(a1 + 64) + 2040LL;
          v12 = *(__int64 ***)(*(_QWORD *)(a1 + 64) + 2048LL);
          if ( *v12 != (__int64 *)v11 )
            __fastfail(3u);
          *v10 = v11;
          v7[5] = v12;
          *v12 = v10;
          *(_QWORD *)(v11 + 8) = v10;
          if ( !*(_DWORD *)(v5 + 20) )
          {
            v14 = v7 + 2;
            v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2112LL);
            v16 = *(_QWORD **)(v15 + 8);
            if ( *v16 != v15 )
              __fastfail(3u);
            goto LABEL_20;
          }
          v13 = v7[6];
          if ( v13 && ((*(_DWORD *)(v13 + 144) & 1) != 0 || *(_QWORD *)(v13 + 136)) )
          {
            v14 = v7 + 2;
            if ( !*v14 )
            {
              v15 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2128LL);
              v16 = *(_QWORD **)(v15 + 8);
              if ( *v16 != v15 )
                __fastfail(3u);
LABEL_20:
              *v14 = v15;
              v14[1] = v16;
              *v16 = v14;
              *(_QWORD *)(v15 + 8) = v14;
            }
          }
        }
      }
    }
LABEL_21:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2056LL));
    v17 = (_DWORD *)v3[2];
    if ( v17 && (v17[36] & 0x20) != 0 )
    {
      NtfsUsnDeleteRangeTrack(v17);
      v3[2] = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    if ( v3[2] )
    {
      v3[3] = 0LL;
      v3[4] = 0LL;
    }
    else if ( v3 == v1 )
    {
      memset(v3 + 1, 0, 0x20uLL);
    }
    else
    {
      *v4 = *v3;
      ExFreePoolWithTag(v3, 0);
      v3 = v4;
    }
LABEL_3:
    result = *v3;
    if ( !*v3 )
      return result;
    v4 = v3;
    v3 = (_QWORD *)*v3;
  }
}
