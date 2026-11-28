/*
 * XREFs of LfsFlushLfcbPriv @ 0x1C00195E8
 * Callers:
 *     LfsFlushLfcb @ 0x1C0017DDC (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019080 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C0019178 (LfsTrackStatePriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     LfsDeallocateLbcb @ 0x1C00FBC5C (LfsDeallocateLbcb.c)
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
  char v10; // r14
  char v11; // si
  signed int v12; // edi
  __int64 v14; // rax
  _QWORD **v15; // rsi
  __int64 v16; // rax
  __int64 *v17; // r15
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  struct _ERESOURCE *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  LARGE_INTEGER *v26; // r15
  NTSTATUS *v27; // rsi
  LARGE_INTEGER v28; // rcx
  LARGE_INTEGER v29; // rcx
  __int64 v30; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp+38h] BYREF
  __int64 v33; // [rsp+78h] [rbp+48h]

  v33 = a4;
  FileOffset = a2;
  v10 = 0;
  v11 = 0;
  v12 = a3;
  **(LARGE_INTEGER **)(a1 + 496) = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && v33 != LfsZeroLsn )
  {
    v22 = *(struct _ERESOURCE **)(a1 + 456);
    if ( a7 )
      ExAcquireResourceExclusiveLite(v22, 1u);
    else
      ExAcquireResourceSharedLite(v22, 1u);
    v10 = 1;
  }
  if ( v33 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v14 = *(_QWORD *)(a1 + 304);
    if ( v14 && v14 <= v33 )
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
  if ( v11 && qword_1C0078578 )
    qword_1C0078578(*(_QWORD *)(a1 + 24));
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v12, &IoStatus);
  if ( IoStatus.Status < 0 && v12 > 0 )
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
      v12 -= v30;
      FileOffset = v28;
    }
    while ( v12 > 0 );
  }
  if ( !a5 )
  {
    v15 = (_QWORD **)a8;
    if ( !a6 )
    {
      if ( !v33 && (_QWORD *)*a8 == a8 )
      {
LABEL_14:
        while ( 1 )
        {
          v19 = *v15;
          if ( *v15 == v15 )
            break;
          v20 = *v19;
          v21 = (_QWORD *)v19[1];
          if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
            __fastfail(3u);
          *v21 = v20;
          *(_QWORD *)(v20 + 8) = v21;
          LfsDeallocateLbcb(a1, v19 - 1);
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
    if ( v33 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v16 = v33;
      v17 = (__int64 *)(a1 + 472);
      v18 = *(_QWORD *)(a1 + 472);
      *(_QWORD *)(a1 + 280) = v33;
      if ( v18 != a1 + 472 )
      {
        while ( v16 > *(_QWORD *)(v18 + 40) )
        {
          v24 = *(_QWORD *)v18;
          v25 = *(_QWORD **)(v18 + 8);
          if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v25 != v18 )
            __fastfail(3u);
          *v25 = v24;
          *(_QWORD *)(v24 + 8) = v25;
          LfsTrackStatePriv(a1, 3, v18);
          LfsTrackStatePriv(a1, 5, *(_QWORD *)(v18 + 40));
          KeSetEvent((PRKEVENT)(v18 + 16), 0, 0);
          v18 = *v17;
          if ( (__int64 *)*v17 == v17 )
            break;
          v16 = v33;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    goto LABEL_14;
  }
}
