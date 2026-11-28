/*
 * XREFs of LfsFlushLfcbPriv @ 0x1C0019C6C
 * Callers:
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019C3C (LfsReleaseLfcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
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
  signed int v10; // edi
  char v12; // r14
  char v13; // si
  __int64 v14; // rax
  _QWORD **v15; // rdi
  __int64 v16; // rax
  _QWORD *v17; // rsi
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rcx
  struct _ERESOURCE *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rdx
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
  v10 = a3;
  v12 = 0;
  v13 = 0;
  **(LARGE_INTEGER **)(a1 + 496) = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = a3;
  if ( !a6 && v33 != LfsZeroLsn )
  {
    v22 = *(struct _ERESOURCE **)(a1 + 456);
    if ( a7 )
      ExAcquireResourceExclusiveLite(v22, 1u);
    else
      ExAcquireResourceSharedLite(v22, 1u);
    v12 = 1;
  }
  if ( v33 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    v14 = *(_QWORD *)(a1 + 304);
    if ( v14 && v14 <= v33 )
    {
      v13 = 1;
      *(_QWORD *)(a1 + 304) = 0LL;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
  }
  if ( v12 )
  {
    LfsReleaseLfcb(a1);
    v12 = 0;
  }
  if ( v13 && qword_1C0073318 )
    qword_1C0073318(*(_QWORD *)(a1 + 24));
  CcFlushCache(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL), &FileOffset, v10, &IoStatus);
  if ( IoStatus.Status < 0 && v10 > 0 )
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
      v10 -= v30;
      FileOffset = v28;
    }
    while ( v10 > 0 );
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
        if ( v12 )
          LfsReleaseLfcb(a1);
        return;
      }
      v23 = *(struct _ERESOURCE **)(a1 + 456);
      if ( a7 )
        ExAcquireResourceExclusiveLite(v23, 1u);
      else
        ExAcquireResourceSharedLite(v23, 1u);
      v12 = 1;
    }
    if ( v33 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v16 = v33;
      v17 = (_QWORD *)(a1 + 472);
      v18 = *(_QWORD **)(a1 + 472);
      *(_QWORD *)(a1 + 280) = v33;
      if ( v18 != (_QWORD *)(a1 + 472) )
      {
        while ( v16 > v18[5] )
        {
          v24 = *v18;
          v25 = (_QWORD *)v18[1];
          if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v25 != v18 )
            __fastfail(3u);
          *v25 = v24;
          *(_QWORD *)(v24 + 8) = v25;
          KeSetEvent((PRKEVENT)(v18 + 2), 0, 0);
          v18 = (_QWORD *)*v17;
          if ( (_QWORD *)*v17 == v17 )
            break;
          v16 = v33;
        }
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    goto LABEL_14;
  }
}
