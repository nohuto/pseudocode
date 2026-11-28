/*
 * XREFs of LfsCloseLogFile @ 0x1C020E4E0
 * Callers:
 *     NtfsStopLogFile @ 0x1C0159C9C (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0006040 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C0050EF0 (LfsExceptionFilter.c)
 *     LfsDeallocateLfcb @ 0x1C00A8840 (LfsDeallocateLfcb.c)
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C010F208 (LfsWriteLfsRestart.c)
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
  __int64 *v14; // r8
  __int64 *v15; // rdx
  __int64 **v16; // rcx
  int v17; // edx
  __int64 v18; // rdx
  __int64 **v19; // rcx
  __int64 *j; // rcx
  __int64 v21; // r9
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  char v28; // [rsp+30h] [rbp-68h]
  char v29; // [rsp+31h] [rbp-67h]
  struct _KEVENT Event; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+20h]

  v28 = 1;
  while ( 2 )
  {
    v29 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v5 = *(_QWORD *)(a1 + 24);
    v31 = v5;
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
      if ( v28 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v5 + 600) = &Event;
        v28 = 0;
      }
      v29 = 0;
      goto LABEL_57;
    }
    v10 = *(_DWORD *)(v5 + 616);
    v11 = LfsTrackTrackArrayMaxIndex;
    while ( v10 > v11 )
    {
      if ( v11 == _InterlockedCompareExchange(&LfsTrackTrackArrayMaxIndex, v10, v11) )
      {
        v5 = v31;
        break;
      }
      v11 = LfsTrackTrackArrayMaxIndex;
      v5 = v31;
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
      v14 = *(__int64 **)(v5 + 144);
      if ( v14 == (__int64 *)(v5 + 144) )
        break;
      v15 = (__int64 *)*v14;
      v16 = (__int64 **)v14[1];
      if ( *(__int64 **)(*v14 + 8) != v14 || *v16 != v14 )
        __fastfail(3u);
      *v16 = v15;
      v15[1] = (__int64)v16;
      *((_DWORD *)v14 + 21) &= ~2u;
      v4 = *((unsigned int *)v14 + 21);
      v17 = -*(_DWORD *)(v5 + 40) & (*(_DWORD *)(v5 + 40) + *((_DWORD *)v14 + 10) - 1);
      *((_DWORD *)v14 + 10) = v17;
      *((_DWORD *)v14 + 6) = v17;
      if ( *((_DWORD *)v14 + 7) == v17 )
      {
        v18 = *(v14 - 2);
        v19 = (__int64 **)*(v14 - 1);
        if ( *(__int64 **)(v18 + 8) != v14 - 2 || *v19 != v14 - 2 )
          __fastfail(3u);
        *v19 = (__int64 *)v18;
        *(_QWORD *)(v18 + 8) = v19;
LABEL_30:
        LfsDeallocateLbcb(v5, v14 - 3);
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
        LfsWriteLfsRestart(v5, 1, 1, v21);
        goto LABEL_49;
      }
    }
    while ( *(_QWORD *)(v5 + 128) != v5 + 128 )
    {
      v22 = (_QWORD *)(*(_QWORD *)(v5 + 136) - 8LL);
      v23 = *(_QWORD **)(v5 + 136);
      v24 = *v23;
      v25 = (_QWORD *)v23[1];
      if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
        __fastfail(3u);
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
      LfsDeallocateLbcb(v5, v22);
    }
LABEL_49:
    *(_QWORD *)(a1 + 24) = 0LL;
    v26 = *(_QWORD *)(a1 + 8);
    v27 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v26 + 8) != a1 + 8 || *v27 != a1 + 8 )
      __fastfail(3u);
    *v27 = v26;
    *(_QWORD *)(v26 + 8) = v27;
    LfsDeallocateLfcb(v5, 0);
LABEL_57:
    LfsReleaseLch(a1);
    if ( !v29 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      continue;
    }
    break;
  }
}
