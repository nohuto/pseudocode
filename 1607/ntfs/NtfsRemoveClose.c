/*
 * XREFs of NtfsRemoveClose @ 0x1C001D08C
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsRemoveClose(__int64 a1, char a2, char a3, __int64 a4)
{
  struct _FAST_MUTEX *v4; // r14
  _QWORD *v9; // rbx
  _QWORD **v10; // rax
  _QWORD **v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdx
  __int128 *v15; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int128 v20; // xmm0

  v4 = (struct _FAST_MUTEX *)(a1 + 8392);
  v9 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8392));
  v10 = (_QWORD **)(a1 + 8344);
  if ( *v10 != v10 )
  {
    v17 = *v10;
    v18 = *v17;
    v9 = v17 - 14;
    v19 = (_QWORD *)v17[1];
    if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    --*(_DWORD *)(a1 + 8364);
    if ( v17 != (_QWORD *)112 )
      goto LABEL_17;
  }
  if ( !a3 )
    goto LABEL_5;
  if ( !*(_BYTE *)(a1 + 8361) )
    goto LABEL_17;
  if ( *(_DWORD *)(a1 + 8368) <= (unsigned int)NtfsMinDelayedCloseCount )
  {
    *(_BYTE *)(a1 + 8361) = 0;
  }
  else
  {
LABEL_5:
    v11 = (_QWORD **)(a1 + 8376);
    if ( *v11 != v11 )
    {
      v12 = *v11;
      v13 = *v12;
      v9 = v12 - 14;
      v14 = (_QWORD *)v12[1];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      --*(_DWORD *)(a1 + 8368);
      KeReleaseGuardedMutex(v4);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9[9] + 168LL) + 244LL));
      *((_DWORD *)v9 + 3) |= 0x8000u;
      goto LABEL_9;
    }
  }
LABEL_17:
  if ( a3 && !v9 && !a2 )
    *(_BYTE *)(a1 + 8360) = 0;
  KeReleaseGuardedMutex(v4);
LABEL_9:
  if ( v9 )
  {
    v15 = (__int128 *)v9[10];
    if ( v15 )
    {
      v20 = *v15;
      *(_QWORD *)a4 = a4 + 8;
      *(_OWORD *)(a4 + 8) = v20;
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
