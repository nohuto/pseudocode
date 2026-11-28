/*
 * XREFs of LfsCloseLogFile @ 0x1C012A5C4
 * Callers:
 *     NtfsStopLogFile @ 0x1C01202E8 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000651C (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C00543F8 (LfsExceptionFilter.c)
 *     LfsDeallocateLbcb @ 0x1C00AF5C4 (LfsDeallocateLbcb.c)
 *     LfsDeallocateLfcb @ 0x1C012A964 (LfsDeallocateLfcb.c)
 *     LfsWriteLfsRestart @ 0x1C012BD68 (LfsWriteLfsRestart.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // r14
  _QWORD *i; // rax
  unsigned __int32 v7; // ecx
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  bool v10; // r14
  __int64 *v11; // r8
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 *v18; // rdx
  __int64 **v19; // rcx
  int v20; // r9d
  int v21; // edx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 *j; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // r8
  _QWORD *v28; // rcx
  char v29; // [rsp+30h] [rbp-68h]
  char v30; // [rsp+31h] [rbp-67h]
  struct _KEVENT Event; // [rsp+58h] [rbp-40h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v29 = 1;
  while ( 2 )
  {
    v30 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v4 = *(_QWORD *)(a1 + 24);
    v32 = v4;
    if ( !v4 )
      goto LABEL_58;
    v5 = (_QWORD *)(v4 + 328);
    for ( i = *(_QWORD **)(v4 + 328); i != v5; i = (_QWORD *)*v5 )
    {
      v16 = *i;
      v17 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v17 != i )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      KeSetEvent((PRKEVENT)(i + 2), 0, 0);
    }
    if ( *(_DWORD *)(v4 + 464) || *(_DWORD *)(*(_QWORD *)(v4 + 456) + 176LL) )
    {
      *(_QWORD *)(v4 + 608) = KeGetCurrentThread();
      if ( v29 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v4 + 600) = &Event;
        v29 = 0;
      }
      v30 = 0;
      goto LABEL_58;
    }
    v7 = *(_DWORD *)(v4 + 616);
    v8 = LfsTrackTrackArrayMaxIndex;
    while ( v7 > v8 )
    {
      if ( v8 == _InterlockedCompareExchange(&LfsTrackTrackArrayMaxIndex, v7, v8) )
      {
        v4 = v32;
        break;
      }
      v8 = LfsTrackTrackArrayMaxIndex;
      v4 = v32;
    }
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
      || (v9 = *(_QWORD *)(v4 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v9 + 20)) )
    {
      ExRaiseStatus(-1073741790);
    }
    v10 = LfsZeroLsn != *(_QWORD *)(v9 + 8);
    *(_DWORD *)(v4 + 428) |= 0x80u;
    while ( 1 )
    {
      v11 = *(__int64 **)(v4 + 144);
      if ( v11 == (__int64 *)(v4 + 144) )
        break;
      v18 = (__int64 *)*v11;
      v19 = (__int64 **)v11[1];
      if ( *(__int64 **)(*v11 + 8) != v11 || *v19 != v11 )
        __fastfail(3u);
      *v19 = v18;
      v18[1] = (__int64)v19;
      *((_DWORD *)v11 + 21) &= ~2u;
      v20 = *((_DWORD *)v11 + 21);
      v21 = -*(_DWORD *)(v4 + 40) & (*((_DWORD *)v11 + 10) + *(_DWORD *)(v4 + 40) - 1);
      *((_DWORD *)v11 + 10) = v21;
      *((_DWORD *)v11 + 6) = v21;
      if ( *((_DWORD *)v11 + 7) == v21 )
      {
        v22 = *(v11 - 2);
        v23 = (__int64 **)*(v11 - 1);
        if ( *(__int64 **)(v22 + 8) != v11 - 2 || *v23 != v11 - 2 )
          __fastfail(3u);
        *v23 = (__int64 *)v22;
        *(_QWORD *)(v22 + 8) = v23;
LABEL_42:
        LfsDeallocateLbcb(v4, v11 - 3);
      }
      else if ( (v20 & 4) == 0 )
      {
        goto LABEL_42;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 456) + 176LL) || v10 )
    {
      v10 = 1;
    }
    else
    {
      for ( j = *(__int64 **)(v4 + 128); j != (__int64 *)(v4 + 128); j = (__int64 *)*j )
      {
        if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
          goto LABEL_19;
      }
    }
    if ( v10 )
    {
LABEL_19:
      if ( (*(_DWORD *)(v4 + 428) & 0x400) == 0 && !a2 )
      {
        *(_WORD *)(*(_QWORD *)(v4 + 200) + 14LL) |= 2u;
        LOBYTE(v11) = 1;
        LfsWriteLfsRestart(v4, 0LL, v11);
        LOBYTE(v12) = 1;
        LOBYTE(v13) = 1;
        LfsWriteLfsRestart(v4, v13, v12);
        goto LABEL_22;
      }
    }
    while ( *(_QWORD *)(v4 + 128) != v4 + 128 )
    {
      v25 = (_QWORD *)(*(_QWORD *)(v4 + 136) - 8LL);
      v26 = *(_QWORD **)(v4 + 136);
      v27 = *v26;
      v28 = (_QWORD *)v26[1];
      if ( *(_QWORD **)(*v26 + 8LL) != v26 || (_QWORD *)*v28 != v26 )
        __fastfail(3u);
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      LfsDeallocateLbcb(v4, v25);
    }
LABEL_22:
    *(_QWORD *)(a1 + 24) = 0LL;
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v14 + 8) != a1 + 8 || *v15 != a1 + 8 )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    LfsDeallocateLfcb((PVOID)v4);
LABEL_58:
    LfsReleaseLch(a1);
    if ( !v30 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      continue;
    }
    break;
  }
}
