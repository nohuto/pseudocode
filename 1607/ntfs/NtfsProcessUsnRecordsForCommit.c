/*
 * XREFs of NtfsProcessUsnRecordsForCommit @ 0x1C000E240
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     TxfAllocateTopsRange @ 0x1C01E0464 (TxfAllocateTopsRange.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C004F548 (NtfsUsnDeleteRangeTrack.c)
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
  __int64 v11; // r8
  __int64 **v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // r9
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 **v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rax

  v1 = (_QWORD *)(a1 + 192);
  v3 = (_QWORD *)(a1 + 192);
  v4 = 0LL;
  while ( 1 )
  {
    v5 = v3[1];
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2008LL));
      v7 = *(_QWORD **)(v5 + 264);
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) != 0
          || (v33 = *(_QWORD *)(v5 + 296)) != 0 && *(_QWORD *)(v33 + 24) )
        {
          v8 = v7[29];
          if ( v8 > *(_QWORD *)(v5 + 256) && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
            *(_QWORD *)(v5 + 256) = v8;
          if ( *((int *)v7 + 62) < 0 )
          {
            v23 = v7[4] == 0LL;
            v24 = v7 + 4;
            v7[31] = 0LL;
            if ( !v23 )
            {
              v25 = *v24;
              v26 = (_QWORD *)v7[5];
              if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v26 != v24 )
                __fastfail(3u);
              *v26 = v25;
              v27 = v7 + 2;
              *(_QWORD *)(v25 + 8) = v26;
              *v24 = 0LL;
              if ( *v27 )
              {
                v28 = *v27;
                v29 = (_QWORD *)v27[1];
                if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v29 != v27 )
                  __fastfail(3u);
                *v29 = v28;
                *(_QWORD *)(v28 + 8) = v29;
                *v27 = 0LL;
              }
            }
          }
          else
          {
            v9 = *(_QWORD *)(v5 + 296);
            if ( !v9 || !*(_QWORD *)(v9 + 24) )
            {
              v10 = v7 + 4;
              if ( v7[4] )
              {
                v11 = *v10;
                v12 = (__int64 **)v7[5];
                if ( *(__int64 **)(*v10 + 8) != v10 || *v12 != v10 )
                  __fastfail(3u);
                *v12 = (__int64 *)v11;
                *(_QWORD *)(v11 + 8) = v12;
                v13 = v7 + 2;
                if ( v7[2] )
                {
                  v14 = *v13;
                  v15 = (_QWORD *)v7[3];
                  if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v15 != v13 )
                    __fastfail(3u);
                  *v15 = v14;
                  *(_QWORD *)(v14 + 8) = v15;
                  *v13 = 0LL;
                }
              }
              v16 = *(_QWORD *)(a1 + 64) + 1992LL;
              v17 = *(__int64 ***)(*(_QWORD *)(a1 + 64) + 2000LL);
              if ( *v17 != (__int64 *)v16 )
                __fastfail(3u);
              *v10 = v16;
              v7[5] = v17;
              *v17 = v10;
              *(_QWORD *)(v16 + 8) = v10;
              if ( *(_DWORD *)(v5 + 20) )
              {
                v18 = v7[6];
                if ( v18 && ((*(_DWORD *)(v18 + 144) & 1) != 0 || *(_QWORD *)(v18 + 136)) )
                {
                  v19 = v7 + 2;
                  if ( !v7[2] )
                  {
                    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2080LL);
                    v21 = *(_QWORD **)(v20 + 8);
                    if ( *v21 != v20 )
                      __fastfail(3u);
                    *v19 = v20;
                    v19[1] = v21;
                    *v21 = v19;
                    *(_QWORD *)(v20 + 8) = v19;
                  }
                }
              }
              else
              {
                v30 = v7 + 2;
                v31 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 2064LL);
                v32 = *(_QWORD **)(v31 + 8);
                if ( *v32 != v31 )
                  __fastfail(3u);
                *v30 = v31;
                v30[1] = v32;
                *v32 = v30;
                *(_QWORD *)(v31 + 8) = v30;
              }
            }
          }
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 64) + 2008LL));
      v22 = v3[2];
      if ( v22 && (*(_DWORD *)(v22 + 144) & 0x20) != 0 )
      {
        NtfsUsnDeleteRangeTrack(v22, *(_QWORD *)(*(_QWORD *)(v5 + 88) + 8016LL));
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
    }
    result = *v3;
    if ( !*v3 )
      break;
    v4 = v3;
    v3 = (_QWORD *)*v3;
  }
  return result;
}
