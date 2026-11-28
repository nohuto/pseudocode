/*
 * XREFs of LfsCloseLogFile @ 0x1C0203348
 * Callers:
 *     NtfsStopLogFile @ 0x1C01A9548 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0019150 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C0050920 (LfsExceptionFilter.c)
 *     LfsDeallocateLbcb @ 0x1C00FBC5C (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00FBD18 (LfsWriteLfsRestart.c)
 *     LfsDeallocateLfcb @ 0x1C00FD54C (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  _QWORD *v6; // r14
  _QWORD *i; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int32 v10; // ecx
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  bool v13; // r14
  _QWORD *v14; // r8
  _QWORD *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // edx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 *j; // rcx
  __int64 v22; // r9
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rcx
  __int64 v27; // rdx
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
    v5 = *(_QWORD *)(a1 + 24);
    v32 = v5;
    if ( !v5 )
      goto LABEL_57;
    v6 = (_QWORD *)(v5 + 328);
    for ( i = *(_QWORD **)(v5 + 328); i != v6; i = (_QWORD *)*v6 )
    {
      v8 = *i;
      v9 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v9 != i )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      KeSetEvent((PRKEVENT)(i + 2), 0, 0);
    }
    if ( *(_DWORD *)(v5 + 464) || *(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) )
    {
      *(_QWORD *)(v5 + 608) = KeGetCurrentThread();
      if ( v29 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v5 + 600) = &Event;
        v29 = 0;
      }
      v30 = 0;
      goto LABEL_57;
    }
    v10 = *(_DWORD *)(v5 + 616);
    v11 = LfsTrackTrackArrayMaxIndex;
    while ( v10 > v11 )
    {
      if ( v11 == _InterlockedCompareExchange(&LfsTrackTrackArrayMaxIndex, v10, v11) )
      {
        v5 = v32;
        break;
      }
      v11 = LfsTrackTrackArrayMaxIndex;
      v5 = v32;
    }
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
      || (v12 = *(_QWORD *)(v5 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v12 + 20)) )
    {
      ExRaiseStatus(-1073741790);
    }
    v13 = LfsZeroLsn != *(_QWORD *)(v12 + 8);
    *(_DWORD *)(v5 + 428) |= 0x80u;
    while ( 1 )
    {
      v14 = (_QWORD *)(v5 + 144);
      if ( (_QWORD *)*v14 == v14 )
        break;
      v15 = (_QWORD *)*v14;
      v16 = *v15;
      v17 = (_QWORD *)v15[1];
      if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v17 != v15 )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      *((_DWORD *)v15 + 21) &= ~2u;
      v4 = *((unsigned int *)v15 + 21);
      v18 = -*(_DWORD *)(v5 + 40) & (*(_DWORD *)(v5 + 40) + *((_DWORD *)v15 + 10) - 1);
      *((_DWORD *)v15 + 10) = v18;
      *((_DWORD *)v15 + 6) = v18;
      if ( *((_DWORD *)v15 + 7) == v18 )
      {
        v19 = *(v15 - 2);
        v20 = (_QWORD *)*(v15 - 1);
        if ( *(_QWORD **)(v19 + 8) != v15 - 2 || (_QWORD *)*v20 != v15 - 2 )
          __fastfail(3u);
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
LABEL_30:
        LfsDeallocateLbcb(v5, v15 - 3);
      }
      else if ( (v4 & 4) == 0 )
      {
        goto LABEL_30;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 456) + 176LL) || v13 )
    {
      v13 = 1;
    }
    else
    {
      for ( j = *(__int64 **)(v5 + 128); j != (__int64 *)(v5 + 128); j = (__int64 *)*j )
      {
        if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
          goto LABEL_41;
      }
    }
    if ( v13 )
    {
LABEL_41:
      if ( (*(_DWORD *)(v5 + 428) & 0x400) == 0 && !a2 )
      {
        *(_WORD *)(*(_QWORD *)(v5 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v5, 0, 1, v4);
        LfsWriteLfsRestart(v5, 1, 1, v22);
        goto LABEL_49;
      }
    }
    while ( *(_QWORD *)(v5 + 128) != v5 + 128 )
    {
      v23 = (_QWORD *)(*(_QWORD *)(v5 + 136) - 8LL);
      v24 = *(_QWORD **)(v5 + 136);
      v25 = *v24;
      v26 = (_QWORD *)v24[1];
      if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v26 != v24 )
        __fastfail(3u);
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      LfsDeallocateLbcb(v5, v23);
    }
LABEL_49:
    *(_QWORD *)(a1 + 24) = 0LL;
    v27 = *(_QWORD *)(a1 + 8);
    v28 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v27 + 8) != a1 + 8 || *v28 != a1 + 8 )
      __fastfail(3u);
    *v28 = v27;
    *(_QWORD *)(v27 + 8) = v28;
    LfsDeallocateLfcb(v5, 0);
LABEL_57:
    LfsReleaseLch(a1);
    if ( !v30 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      continue;
    }
    break;
  }
}
