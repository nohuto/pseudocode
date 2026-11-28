/*
 * XREFs of LfsFlushLfcbPriv @ 0x1C00032B0
 * Callers:
 *     LfsFlushLfcb @ 0x1C0006070 (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00074B4 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C00074E8 (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsFlushLfcbPriv(
        __int64 a1,
        LARGE_INTEGER a2,
        signed int a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        _QWORD *a8,
        NTSTATUS *a9,
        LARGE_INTEGER *a10)
{
  char v10; // bp
  char v11; // r14
  signed int v13; // esi
  __int64 v15; // rax
  _QWORD **v16; // r14
  _QWORD *v17; // r15
  _QWORD *v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  struct _ERESOURCE *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  LARGE_INTEGER *v26; // r15
  NTSTATUS *v27; // r14
  LARGE_INTEGER v28; // rcx
  LARGE_INTEGER v29; // rcx
  __int64 v30; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp+10h] BYREF

  FileOffset = a2;
  v10 = 0;
  v11 = 0;
  v13 = a3;
  **(LARGE_INTEGER **)(a1 + 496) = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && a4 != LfsZeroLsn )
  {
    v22 = *(struct _ERESOURCE **)(a1 + 456);
    if ( a7 )
      ExAcquireResourceExclusiveLite(v22, 1u);
    else
      ExAcquireResourceSharedLite(v22, 1u);
    v10 = 1;
  }
  if ( a4 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v15 = *(_QWORD *)(a1 + 304);
    if ( v15 && v15 <= a4 )
    {
      *(_QWORD *)(a1 + 304) = 0LL;
      v11 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  }
  if ( v10 )
  {
    LfsReleaseLfcb(a1);
    v10 = 0;
  }
  if ( v11 && qword_1C007E598 )
    qword_1C007E598(*(_QWORD *)(a1 + 24));
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v13, &IoStatus);
  if ( IoStatus.Status < 0 && v13 > 0 )
  {
    v26 = a10;
    v27 = a9;
    v28 = FileOffset;
    do
    {
      **(LARGE_INTEGER **)(a1 + 496) = v28;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = *(_DWORD *)(a1 + 40);
      CcFlushCache(
        *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
        &FileOffset,
        *(_DWORD *)(a1 + 40),
        &IoStatus);
      v29 = FileOffset;
      if ( IoStatus.Status < 0 && *v27 >= 0 )
      {
        *v27 = IoStatus.Status;
        *v26 = v29;
      }
      v30 = *(unsigned int *)(a1 + 40);
      v28.QuadPart = v30 + v29.QuadPart;
      v13 -= v30;
      FileOffset = v28;
    }
    while ( v13 > 0 );
  }
  if ( !a5 )
  {
    v16 = (_QWORD **)a8;
    if ( !a6 )
    {
      if ( !a4 && (_QWORD *)*a8 == a8 )
      {
LABEL_15:
        while ( 1 )
        {
          v19 = *v16;
          if ( *v16 == v16 )
            break;
          v20 = *v19;
          v21 = (_QWORD *)v19[1];
          if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
            __fastfail(3u);
          *v21 = v20;
          *(_QWORD *)(v20 + 8) = v21;
          LfsDeallocateLbcb(a1);
        }
        if ( v10 )
          LfsReleaseLfcb(a1);
        return;
      }
      v23 = *(struct _ERESOURCE **)(a1 + 456);
      if ( a7 )
        ExAcquireResourceExclusiveLite(v23, 1u);
      else
        ExAcquireResourceSharedLite(v23, 1u);
      v10 = 1;
    }
    if ( a4 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      *(_QWORD *)(a1 + 280) = a4;
      v17 = (_QWORD *)(a1 + 472);
      while ( 1 )
      {
        v18 = (_QWORD *)*v17;
        if ( (_QWORD *)*v17 == v17 || a4 <= v18[5] )
          break;
        v24 = *v18;
        v25 = (_QWORD *)v18[1];
        if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v25 != v18 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        LfsTrackStatePriv(a1, 3LL, v18);
        LfsTrackStatePriv(a1, 5LL, v18[5]);
        KeSetEvent((PRKEVENT)(v18 + 2), 0, 0);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    goto LABEL_15;
  }
}
