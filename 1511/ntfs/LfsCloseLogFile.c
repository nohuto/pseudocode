/*
 * XREFs of LfsCloseLogFile @ 0x1C013F714
 * Callers:
 *     NtfsStopLogFile @ 0x1C013F574 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005468 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x1C0019C3C (LfsReleaseLfcb.c)
 *     LfsExceptionFilter @ 0x1C004D130 (LfsExceptionFilter.c)
 *     LfsWriteLfsRestart @ 0x1C00A03D0 (LfsWriteLfsRestart.c)
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
 *     LfsDeallocateLfcb @ 0x1C013FAB8 (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v4; // r15
  __int64 v5; // r9
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *i; // rax
  __int64 v9; // rdx
  bool v10; // r14
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  int v20; // edx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 *j; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD v29[2]; // [rsp+58h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v31; // [rsp+80h] [rbp-38h]

  while ( 2 )
  {
    v4 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v6 = *(_QWORD *)(a1 + 24);
    if ( !v6 )
      goto LABEL_52;
    v7 = (_QWORD *)(v6 + 328);
    for ( i = *(_QWORD **)(v6 + 328); i != v7; i = (_QWORD *)*v7 )
    {
      v15 = *i;
      v16 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v16 != i )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      KeSetEvent((PRKEVENT)(i + 2), 0, 0);
    }
    if ( *(_DWORD *)(v6 + 464) || *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v31 = 0x7FFFFFFFFFFFFFFFLL;
      v28 = *(_QWORD **)(v6 + 480);
      v29[0] = v6 + 472;
      v29[1] = v28;
      if ( *v28 != v6 + 472 )
        __fastfail(3u);
      *v28 = v29;
      *(_QWORD *)(v6 + 480) = v29;
      v4 = 0;
      ++*(_DWORD *)(v6 + 464);
      goto LABEL_52;
    }
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
      || (v9 = *(_QWORD *)(v6 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v9 + 20)) )
    {
      ExRaiseStatus(-1073741790);
    }
    v10 = LfsZeroLsn != *(_QWORD *)(v9 + 8);
    *(_DWORD *)(v6 + 428) |= 0x80u;
    while ( 1 )
    {
      v11 = (_QWORD *)(v6 + 144);
      if ( (_QWORD *)*v11 == v11 )
        break;
      v17 = (_QWORD *)*v11;
      v18 = *v17;
      v19 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      *((_DWORD *)v17 + 21) &= ~2u;
      v5 = *((unsigned int *)v17 + 21);
      v20 = -*(_DWORD *)(v6 + 40) & (*(_DWORD *)(v6 + 40) + *((_DWORD *)v17 + 10) - 1);
      *((_DWORD *)v17 + 10) = v20;
      *((_DWORD *)v17 + 6) = v20;
      if ( *((_DWORD *)v17 + 7) == v20 )
      {
        v21 = *(v17 - 2);
        v22 = (_QWORD *)*(v17 - 1);
        if ( *(_QWORD **)(v21 + 8) != v17 - 2 || (_QWORD *)*v22 != v17 - 2 )
          __fastfail(3u);
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
LABEL_36:
        LfsDeallocateLbcb(v6, v17 - 3);
      }
      else if ( (v5 & 4) == 0 )
      {
        goto LABEL_36;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) || v10 )
    {
      v10 = 1;
    }
    else
    {
      for ( j = *(__int64 **)(v6 + 128); j != (__int64 *)(v6 + 128); j = (__int64 *)*j )
      {
        if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
          goto LABEL_16;
      }
    }
    if ( v10 )
    {
LABEL_16:
      if ( (*(_DWORD *)(v6 + 428) & 0x400) == 0 && !a2 )
      {
        *(_WORD *)(*(_QWORD *)(v6 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v6, 0, 1, v5);
        LfsWriteLfsRestart(v6, 1, 1, v12);
        goto LABEL_19;
      }
    }
    while ( *(_QWORD *)(v6 + 128) != v6 + 128 )
    {
      v24 = (_QWORD *)(*(_QWORD *)(v6 + 136) - 8LL);
      v25 = *(_QWORD **)(v6 + 136);
      v26 = *v25;
      v27 = (_QWORD *)v25[1];
      if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      LfsDeallocateLbcb(v6, v24);
    }
LABEL_19:
    *(_QWORD *)(a1 + 24) = 0LL;
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v13 + 8) != a1 + 8 || *v14 != a1 + 8 )
      __fastfail(3u);
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    LfsDeallocateLfcb(v6, 0LL);
LABEL_52:
    LfsReleaseLch(a1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 456), 1u);
      --*(_DWORD *)(v6 + 464);
      LfsReleaseLfcb(v6);
      continue;
    }
    break;
  }
}
