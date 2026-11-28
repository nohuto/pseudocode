/*
 * XREFs of LfsWriteRestartArea @ 0x1C012B1C0
 * Callers:
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C0005B2C (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C000651C (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00AF5C4 (LfsDeallocateLbcb.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C01034B0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushLogPages @ 0x1C012A544 (LfsFlushLogPages.c)
 *     LfsWriteLfsRestart @ 0x1C012BD68 (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C012C4E8 (LfsSetBaseLsnPriv.c)
 *     LfsPinOrMapData @ 0x1C012F46C (LfsPinOrMapData.c)
 *     LfsClearLogFile @ 0x1C021CF00 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C021D200 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, char *a3, char a4, unsigned __int64 *a5)
{
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rdx
  _QWORD *v11; // r15
  __int16 v12; // ax
  __int64 v13; // rdi
  __int64 v14; // rdx
  char v15; // r13
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // rsi
  NTSTATUS Status; // r15d
  _QWORD *v19; // r14
  _QWORD *v20; // rcx
  __int64 v21; // rdi
  LARGE_INTEGER v22; // rdx
  unsigned int v23; // ecx
  int v24; // r9d
  ULONG *v25; // r14
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // edi
  size_t v30; // r8
  LARGE_INTEGER *v31; // rdi
  LARGE_INTEGER *v32; // rdx
  char *v33; // rcx
  NTSTATUS v34; // eax
  _QWORD *v35; // r8
  _QWORD *v36; // r15
  __int64 v37; // rcx
  __int64 v38; // rax
  bool v39; // dl
  __int64 v40; // rdx
  _QWORD *v41; // r8
  _QWORD *v42; // r9
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rax
  bool v46; // dl
  __int64 v47; // r9
  LARGE_INTEGER v48; // r10
  unsigned int v49; // edx
  unsigned int v50; // r8d
  int v51; // eax
  char *v52; // r15
  int v53; // edx
  unsigned __int16 v54; // cx
  unsigned __int16 v55; // ax
  unsigned __int16 v56; // r13
  unsigned int v57; // r12d
  char *v58; // rcx
  unsigned __int16 i; // dx
  unsigned int v60; // edx
  unsigned int v61; // ecx
  __int64 v62; // rdx
  _QWORD *v63; // rcx
  size_t v64; // r8
  ULONG v65; // esi
  char v66; // r12
  unsigned __int64 v67; // rdi
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rdi
  unsigned __int64 v70; // r8
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rdi
  _BYTE v73[4]; // [rsp+64h] [rbp-E4h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-E0h] BYREF
  NTSTATUS v75; // [rsp+70h] [rbp-D8h] BYREF
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v78; // [rsp+88h] [rbp-C0h]
  int v79; // [rsp+90h] [rbp-B8h]
  _BYTE v80[4]; // [rsp+94h] [rbp-B4h] BYREF
  ULONG v81; // [rsp+98h] [rbp-B0h]
  LARGE_INTEGER v82; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-A0h]
  char *v84; // [rsp+B0h] [rbp-98h]
  char *v85; // [rsp+B8h] [rbp-90h]
  __int64 v86; // [rsp+C0h] [rbp-88h]
  char *v87; // [rsp+C8h] [rbp-80h] BYREF
  unsigned int v88; // [rsp+D0h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v90; // [rsp+E8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+F0h] [rbp-58h] BYREF

  v6 = a1;
  Bcb = 0LL;
  v7 = a4 & 1;
  v86 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v78 = v8;
  if ( !v8 )
    ExRaiseStatus(-1073741790);
  v9 = v8 + 200;
  v10 = *(_QWORD *)(v8 + 200);
  if ( *(_WORD *)(v6 + 34) >= *(_WORD *)(v10 + 8)
    || (v11 = (_QWORD *)(v8 + 208),
        *(_WORD *)(v6 + 32) != *(_WORD *)(*(unsigned int *)(v6 + 48) + *(_QWORD *)(v8 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v12 = *(_WORD *)(v10 + 14);
  if ( (v12 & 2) == 0 || v7 )
    goto LABEL_7;
  *(_WORD *)(v10 + 14) = v12 & 0xFFFD;
  v8 = v78;
  if ( LfsForceUpgrade && (*(_DWORD *)(v78 + 428) & 0x30000) == 0x10000 && *(_DWORD *)(v78 + 422) == 65537 )
  {
    *(_DWORD *)(v78 + 422) = 2;
    if ( (*(_DWORD *)(v8 + 428) & 2) != 0 )
      *(_DWORD *)(v8 + 192) = 16 * *(_DWORD *)(v8 + 40);
    v41 = (_QWORD *)(v8 + 64);
    v42 = (_QWORD *)(v8 + 56);
    if ( *(_QWORD *)(v8 + 64) != *(_QWORD *)(v8 + 56) )
      goto LABEL_57;
    v44 = v8 + 144;
    v45 = *(_QWORD *)(v8 + 144);
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v46 = v45 == v8 + 144;
    v8 = v78;
    if ( v45 != v44 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v44 + 16LL) + *(unsigned int *)(*(_QWORD *)v44 + 24LL) == *(_QWORD *)(v78 + 32) )
      {
LABEL_67:
        *v41 = (unsigned int)(34 * *(_DWORD *)(v78 + 40));
LABEL_57:
        *v42 = (unsigned int)(34 * *(_DWORD *)(v8 + 40));
        v43 = *(_DWORD *)(v8 + 40);
        if ( *(_QWORD *)(v8 + 160) == 3 * v43 )
          *(_QWORD *)(v8 + 160) = (unsigned int)(18 * v43);
        goto LABEL_59;
      }
      v46 = 0;
    }
    if ( !v46 )
      goto LABEL_57;
    goto LABEL_67;
  }
LABEL_59:
  LfsWriteLfsRestart(v8, 0LL, 0LL);
  LfsWriteLfsRestart(v8, 1LL, 0LL);
  if ( !a3 )
    goto LABEL_129;
LABEL_7:
  v13 = *v11 + *(unsigned int *)(v6 + 48);
  v90 = v13;
  if ( *a5 )
    LfsSetBaseLsnPriv(v8, v13, *a5);
  v87 = a3;
  v88 = a2;
  LfsWriteLogRecordIntoLogPage(v8, v6, 1, &v87, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1u, a5);
  *(_QWORD *)(v13 + 8) = *a5;
  if ( !v7 )
  {
    LOBYTE(v14) = 1;
LABEL_11:
    LfsWriteLfsRestart(v8, v14, 0LL);
    goto LABEL_129;
  }
  v15 = a4;
  v16 = 2LL;
  if ( (a4 & 2) == 0 || (*(_DWORD *)(v8 + 428) & 0x80000) != 0 || *(__int16 *)(v8 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
    LfsWriteLfsRestart(v8, 0LL, 0LL);
    v14 = 1LL;
    goto LABEL_11;
  }
  v17 = 0LL;
  Status = 0;
  v75 = 0;
  v19 = (_QWORD *)(v8 + 128);
  v20 = *(_QWORD **)(v8 + 128);
  v21 = (__int64)(v20 - 1);
  v83 = (__int64)(v20 - 1);
  if ( v20 != (_QWORD *)(v8 + 128) && *(_QWORD *)(v21 + 96) > *(_QWORD *)(v8 + 280) )
  {
    *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
    LOBYTE(v16) = 1;
    LfsWriteLfsRestart(v8, v16, 0LL);
    v20 = (_QWORD *)*v19;
    v21 = *v19 - 8LL;
    v83 = v21;
  }
  if ( v20 == v19
    || (v47 = *(unsigned int *)(v21 + 52),
        v48.QuadPart = v47 + *(_QWORD *)(v21 + 40),
        v48.QuadPart != *(_QWORD *)(v8 + 176))
    || (v49 = *(_DWORD *)(v21 + 64), v49 <= (unsigned int)v47) )
  {
    v22 = *(LARGE_INTEGER *)(v8 + 64);
    if ( (*(_DWORD *)(v8 + 428) & 0x10) == 0 )
    {
      if ( v22.QuadPart == *(_QWORD *)(v8 + 56) )
        v22 = *(LARGE_INTEGER *)(v8 + 32);
      v22.QuadPart -= *(unsigned int *)(v8 + 40);
    }
    StartingOffset = v22;
    v23 = *(_DWORD *)(v8 + 188);
    if ( (*(_DWORD *)(v8 + 428) & 0x10) != 0
      && (v24 = *(_DWORD *)(v8 + 188),
          v25 = (ULONG *)(v8 + 40),
          v26 = *(unsigned int *)(v8 + 40),
          v23 + *(_QWORD *)(v8 + 176) == v22.QuadPart + v26) )
    {
      v17 = (LARGE_INTEGER *)(v23 + *(_QWORD *)(v8 + 528));
      LOBYTE(v24) = 1;
      LfsPinOrMapData(v8, v22.LowPart, v26, v24, 0, 1, (__int64)v73, (__int64)&Src, (__int64)&Bcb, (__int64)v80);
      memmove(Src, v17, *v25);
      if ( *(__int16 *)(v8 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      LfsFlushLogPages(v8, v27, StartingOffset, *v25, &Bcb);
      if ( qword_1C00835F8 && (int)_guard_dispatch_icall_fptr() < 0 )
        ++*(_DWORD *)(v8 + 364);
      v29 = 0;
    }
    else
    {
      v25 = (ULONG *)(v8 + 40);
      v29 = LfsPinOrMapData(
              v8,
              v22.LowPart,
              *(_DWORD *)(v8 + 40),
              1,
              0,
              1,
              (__int64)v73,
              (__int64)&Src,
              (__int64)&Bcb,
              (__int64)v80);
      if ( v29 >= 0 )
      {
        v64 = *v25;
        v17 = (LARGE_INTEGER *)(v64 + *(_QWORD *)(v8 + 528));
        memmove(v17, Src, v64);
        if ( *(__int16 *)(v8 + 422) < 2 )
          v17[1] = StartingOffset;
        else
          v17[7].HighPart = StartingOffset.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v25 = (ULONG *)(v8 + 40);
    v50 = -*(_DWORD *)(v8 + 40) & (*(_DWORD *)(v8 + 40) - v47 + v49 - 1);
    v51 = v50 / *(_DWORD *)(v8 + 40);
    v79 = v51;
    v17 = (LARGE_INTEGER *)(*(_QWORD *)(v8 + 528) + v50);
    v52 = (char *)(v47 + *(_QWORD *)(v21 + 72));
    v85 = v52;
    StartingOffset = v48;
    while ( 1 )
    {
      v53 = (unsigned __int16)v51 - 1;
      v54 = v51 - 1;
      v55 = 1;
      if ( v53 >= 1 )
        v55 = v54;
      v56 = v55;
      v57 = *v25 * v55;
      v58 = v52;
      v84 = v52;
      for ( i = 1; i <= v55; ++i )
      {
        *((_WORD *)v58 + 11) = i;
        *((_WORD *)v58 + 10) = v55;
        v58 += *v25;
        v84 = v58;
      }
      *(_DWORD *)(v21 + 52) += v57;
      v60 = *(_DWORD *)(v21 + 52);
      v61 = *(_DWORD *)(v21 + 64);
      if ( v60 >= v61 && *v25 - (v61 & (*v25 - 1)) >= *(unsigned __int16 *)(v8 + 96) )
        *(_DWORD *)(v21 + 52) = v60 - *v25;
      MmSetAddressRangeModified(v52, v57);
      LfsFlushLfcbPriv(v8, StartingOffset, v57, LfsZeroLsn, 1, 1, 1, 0LL, &v75, &v82);
      if ( v56 >= (unsigned __int16)v79 )
        break;
      StartingOffset.QuadPart += v57;
      v52 += v57;
      v85 = v52;
      LOWORD(v51) = 1;
      v79 = 1;
    }
    if ( (*(_DWORD *)(v21 + 108) & 2) == 0 && *(_DWORD *)(v21 + 52) == *(_DWORD *)(v21 + 48) )
    {
      v62 = *(_QWORD *)(v21 + 8);
      v63 = *(_QWORD **)(v21 + 16);
      if ( *(_QWORD *)(v62 + 8) != v21 + 8 || *v63 != v21 + 8 )
        __fastfail(3u);
      *v63 = v62;
      *(_QWORD *)(v62 + 8) = v63;
      LfsDeallocateLbcb(v8, (_QWORD *)v21);
    }
    if ( qword_1C00835F8 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
    v29 = 0;
    Status = v75;
    v15 = a4;
  }
  *(_QWORD *)(v8 + 176) = 0LL;
  *(_QWORD *)(v8 + 184) = 0LL;
  if ( v29 < 0 )
  {
LABEL_39:
    if ( Status >= 0 )
      goto LABEL_40;
    goto LABEL_112;
  }
  if ( *(__int16 *)(v8 + 422) < 2 )
    v17[1].QuadPart = 0LL;
  else
    v17[7].HighPart = 0;
  v17[2].HighPart = 65537;
  v17[1] = StartingOffset;
  v30 = *v25;
  v31 = (LARGE_INTEGER *)(v30 + *(_QWORD *)(v8 + 528));
  v32 = v17;
  if ( v17 == v31 )
  {
    v33 = (char *)v31 + v30;
LABEL_34:
    memmove(v33, v32, v30);
    goto LABEL_35;
  }
  memmove((void *)(v30 + *(_QWORD *)(v8 + 528)), v17, v30);
  v30 = *v25;
  v33 = (char *)v31 + v30;
  if ( v17 != (LARGE_INTEGER *)((char *)v31 + v30) )
  {
    v32 = v17;
    goto LABEL_34;
  }
LABEL_35:
  IoBuildPartialMdl(*(PMDL *)(v8 + 512), *(PMDL *)(v8 + 520), v31, 2 * *v25);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  StartingOffset.QuadPart = 2 * *v25;
  v34 = IoSynchronousPageWrite(*(PFILE_OBJECT *)(v8 + 24), *(PMDL *)(v8 + 520), &StartingOffset, &Event, &IoStatusBlock);
  if ( v34 == 259 )
    v34 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v34 >= 0 && IoStatusBlock.Status >= 0 )
    goto LABEL_39;
  if ( Status >= 0 )
  {
    if ( v34 >= 0 )
    {
      if ( IoStatusBlock.Status < 0 )
        Status = IoStatusBlock.Status;
      v75 = Status;
    }
    else
    {
      Status = v34;
      v75 = v34;
    }
    v82 = StartingOffset;
    goto LABEL_39;
  }
LABEL_112:
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
  *(LARGE_INTEGER *)(*(_QWORD *)(v8 + 200) + 48LL) = v82;
  *(_DWORD *)(*(_QWORD *)(v8 + 200) + 44LL) = Status;
  *(_QWORD *)(*(_QWORD *)(v8 + 200) + 56LL) = *(_QWORD *)(v8 + 280);
  LfsIncrementFailedFlushCount(v8, (unsigned int)Status);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
  _guard_dispatch_icall_fptr();
LABEL_40:
  *(_DWORD *)(v8 + 422) = 65537;
  *(_DWORD *)(v8 + 192) = *v25;
  v35 = (_QWORD *)(v8 + 64);
  v36 = (_QWORD *)(v8 + 56);
  if ( *(_QWORD *)(v8 + 64) == *(_QWORD *)(v8 + 56) )
  {
    v37 = v8 + 144;
    v38 = *(_QWORD *)(v8 + 144);
    _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
    v39 = v38 == v8 + 144;
    v8 = v78;
    if ( v38 != v37 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v37 + 16LL) + *(unsigned int *)(*(_QWORD *)v37 + 24LL) == *(_QWORD *)(v78 + 32) )
        goto LABEL_43;
      v39 = 0;
    }
    if ( v39 )
LABEL_43:
      *v35 = 4 * *v25;
  }
  *v36 = 4 * *v25;
  if ( *(_QWORD *)(v8 + 160) == 18 * *v25 )
    *(_QWORD *)(v8 + 160) = 3 * *v25;
  *(_WORD *)(*(_QWORD *)(v8 + 200) + 14LL) |= 2u;
  LOBYTE(v28) = 1;
  LfsWriteLfsRestart(v8, v28, 0LL);
  LOBYTE(v40) = 1;
  LfsWriteLfsRestart(v8, v40, 0LL);
  if ( (v15 & 4) != 0 )
    *(_DWORD *)(v8 + 428) |= 0x20000u;
  if ( (v15 & 8) != 0 )
  {
    v65 = *v25;
    v81 = *v25;
    v66 = 0;
    if ( qword_1C00835F8 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
    v67 = *a5 << *(_DWORD *)(v8 + 120) >> ((unsigned __int8)*(_DWORD *)(v8 + 120) - 3);
    v68 = *v25;
    if ( a2 + 48LL + (unsigned __int64)((unsigned int)v67 & ((_DWORD)v68 - 1)) > v68 )
    {
      v65 += v68;
      v81 = v65;
      v66 = 1;
    }
    v69 = -(int)v68 & v67;
    if ( v66 && v69 == *(_QWORD *)(v8 + 32) - v68 )
    {
      v70 = *(_QWORD *)(v8 + 32) - v65 - *v36;
      v71 = *v36 + v68;
    }
    else
    {
      LfsClearLogFile(v8, *v36, v69 - *v36);
      v72 = v65 + v69;
      v70 = *(_QWORD *)(v8 + 32) - v72;
      v71 = v72;
    }
    LfsClearLogFile(v8, v71, v70);
    if ( qword_1C00835F8 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
  }
  v6 = a1;
LABEL_129:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
