/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C0018820
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rcx
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  KSPIN_LOCK *v10; // rdi
  __int64 v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // r9
  _QWORD *v14; // rax
  _QWORD **v15; // rsi
  bool v16; // zf
  KIRQL v17; // al
  _QWORD *v18; // rdx
  KIRQL v19; // r14
  _QWORD *v20; // rbp
  _QWORD *v21; // rdx
  _QWORD *v22; // rsi
  _QWORD *v23; // rbp

  v5 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --*(_DWORD *)(a3 + 204);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 260LL);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 248));
  v7 = *(unsigned int *)(a2 + 192);
  if ( !(_DWORD)v7 )
  {
    v8 = *(_DWORD *)(a2 + 240);
    if ( v8 == 128 || v8 >= 0x1000 || !v8 )
    {
      v9 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
      {
        v16 = *(_WORD *)(v9 + 172) == 0;
        v12 = (_QWORD *)a2;
        v11 = v16;
LABEL_40:
        NtfsDeleteInternalAttributeStream(v7, v12, v11, 0LL);
        return;
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x40000) == 0 )
    {
      v10 = *(KSPIN_LOCK **)(*(_QWORD *)(a2 + 272) + 48LL);
      if ( v10 )
      {
        v15 = (_QWORD **)(v10 + 2);
        if ( v10[2] || v10[1] )
        {
          v17 = KeAcquireSpinLockRaiseToDpc(v10);
          v18 = *v15;
          v19 = v17;
          if ( *v15 )
          {
            do
            {
              v20 = (_QWORD *)*v18;
              if ( v18[1] )
              {
                v15 = (_QWORD **)v18;
              }
              else
              {
                *v15 = v20;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v18);
              }
              v18 = v20;
            }
            while ( v20 );
          }
          v21 = (_QWORD *)v10[1];
          v22 = v10 + 1;
          if ( v21 )
          {
            do
            {
              v23 = (_QWORD *)*v21;
              if ( v21[1] )
              {
                v22 = v21;
              }
              else
              {
                *v22 = v23;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v21);
              }
              v21 = v23;
            }
            while ( v23 );
          }
          KeReleaseSpinLock(v10, v19);
        }
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(v7 + 20) )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( (*(_DWORD *)(v7 + 4) & 0x20100) == 0 || *(_DWORD *)(v7 + 8) == 5 )
    {
      v13 = (_QWORD *)(v7 + 56);
      while ( 1 )
      {
        v14 = (_QWORD *)(v12 ? v12[19] : *v13);
        v12 = v14 - 19;
        if ( v14 == v13 )
          v12 = 0LL;
        if ( !v12 )
          break;
        if ( *(_WORD *)v12 != 1796 && *((_DWORD *)v12 + 60) != 32 )
        {
          if ( *((_DWORD *)v12 + 48) || *(_WORD *)v12 == 1795 && (_QWORD *)v12[75] != v12 + 75 )
            return;
          if ( v12[33] && (v12[23] & 0x400) == 0 )
          {
            if ( !*(_WORD *)(v7 + 172) )
              v11 = 1LL;
            goto LABEL_40;
          }
        }
      }
    }
  }
}
