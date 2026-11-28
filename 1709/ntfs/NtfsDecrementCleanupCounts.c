/*
 * XREFs of NtfsDecrementCleanupCounts @ 0x1C001FB20
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsDecrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdx
  unsigned int v8; // eax
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rdi
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  _QWORD *v14; // rax
  _QWORD **v15; // rsi
  KIRQL v16; // al
  _QWORD *v17; // rdx
  KIRQL v18; // r14
  _QWORD *v19; // rbp
  _QWORD *v20; // rdx
  _QWORD *v21; // rsi
  _QWORD *v22; // rbp

  v6 = *(_QWORD *)(a2 + 176);
  if ( a3 )
    --*(_DWORD *)(a3 + 212);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
  if ( a4 )
    --*(_DWORD *)(a2 + 188);
  if ( a5 )
    --*(_DWORD *)(*(_QWORD *)(a2 + 168) + 260LL);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 248));
  if ( !*(_DWORD *)(a2 + 192) )
  {
    v8 = *(_DWORD *)(a2 + 240);
    if ( v8 == 128 || v8 >= 0x1000 || !v8 )
    {
      v9 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 && *(_QWORD *)(a2 + 264) && (*(_DWORD *)(a2 + 184) & 0x400) == 0 )
      {
        LOBYTE(a3) = *(_WORD *)(v9 + 172) == 0;
        NtfsDeleteInternalAttributeStream(a1, a2, a3, 0LL);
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
          v16 = KeAcquireSpinLockRaiseToDpc(v10);
          v17 = *v15;
          v18 = v16;
          if ( *v15 )
          {
            do
            {
              v19 = (_QWORD *)*v17;
              if ( v17[1] )
              {
                v15 = (_QWORD **)v17;
              }
              else
              {
                *v15 = v19;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v17);
              }
              v17 = v19;
            }
            while ( v19 );
          }
          v20 = (_QWORD *)v10[1];
          v21 = v10 + 1;
          if ( v20 )
          {
            do
            {
              v22 = (_QWORD *)*v20;
              if ( v20[1] )
              {
                v21 = v20;
              }
              else
              {
                *v21 = v22;
                ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v20);
              }
              v20 = v22;
            }
            while ( v22 );
          }
          KeReleaseSpinLock(v10, v18);
        }
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(v11 + 20) )
  {
    v12 = 0LL;
    if ( (*(_DWORD *)(v11 + 4) & 0x20100) == 0 || *(_DWORD *)(v11 + 8) == 5 )
    {
      v13 = (_QWORD *)(v11 + 56);
      while ( 1 )
      {
        if ( v12 )
          v14 = (_QWORD *)v12[19];
        else
          v14 = (_QWORD *)*v13;
        v12 = v14 - 19;
        if ( v14 == v13 )
          v12 = 0LL;
        if ( !v12 )
          break;
        if ( *(_WORD *)v12 != 1796 && *((_DWORD *)v12 + 60) != 32 )
        {
          if ( *((_DWORD *)v12 + 48) || *(_WORD *)v12 == 1795 && (_QWORD *)v12[76] != v12 + 76 )
            return;
          if ( v12[33] && (v12[23] & 0x400) == 0 )
          {
            if ( *(_WORD *)(v11 + 172) )
              v13 = 0LL;
            else
              LOBYTE(v13) = 1;
            NtfsDeleteInternalAttributeStream(a1, v12, v13, 0LL);
            return;
          }
        }
      }
    }
  }
}
