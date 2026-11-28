/*
 * XREFs of NtfsRemoveClose @ 0x1C001D98C
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsRemoveClose(__int64 a1, char a2, char a3, __int64 a4)
{
  struct _FAST_MUTEX *v4; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int128 *v14; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int128 v18; // xmm0

  v4 = (struct _FAST_MUTEX *)(a1 + 8456);
  v9 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8456));
  v10 = *(_QWORD **)(a1 + 8408);
  if ( v10 != (_QWORD *)(a1 + 8408) )
  {
    v16 = *v10;
    v9 = v10 - 14;
    v17 = (_QWORD *)v10[1];
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v17 != v10 )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    --*(_DWORD *)(a1 + 8428);
    if ( v10 != (_QWORD *)112 )
      goto LABEL_17;
  }
  if ( !a3 )
    goto LABEL_5;
  if ( !*(_BYTE *)(a1 + 8425) )
    goto LABEL_17;
  if ( *(_DWORD *)(a1 + 8432) <= (unsigned int)NtfsMinDelayedCloseCount )
  {
    *(_BYTE *)(a1 + 8425) = 0;
  }
  else
  {
LABEL_5:
    v11 = *(_QWORD **)(a1 + 8440);
    if ( v11 != (_QWORD *)(a1 + 8440) )
    {
      v12 = *v11;
      v9 = v11 - 14;
      v13 = (_QWORD *)v11[1];
      if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      --*(_DWORD *)(a1 + 8432);
      KeReleaseGuardedMutex(v4);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9[9] + 168LL) + 252LL));
      *((_DWORD *)v9 + 3) |= 0x8000u;
      goto LABEL_9;
    }
  }
LABEL_17:
  if ( a3 && !v9 && !a2 )
    *(_BYTE *)(a1 + 8424) = 0;
  KeReleaseGuardedMutex(v4);
LABEL_9:
  if ( v9 )
  {
    v14 = (__int128 *)v9[10];
    if ( v14 )
    {
      v18 = *v14;
      *(_QWORD *)a4 = a4 + 8;
      *(_OWORD *)(a4 + 8) = v18;
    }
    else
    {
      *(_QWORD *)a4 = 0LL;
    }
    v9[17] = v9 + 16;
    v9[16] = v9 + 16;
    v9[15] = v9 + 14;
    v9[14] = v9 + 14;
  }
  return v9;
}
