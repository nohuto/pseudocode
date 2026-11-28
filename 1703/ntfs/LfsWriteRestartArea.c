/*
 * XREFs of LfsWriteRestartArea @ 0x1C010E6D8
 * Callers:
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsFlushLfcbPriv @ 0x1C00032B0 (LfsFlushLfcbPriv.c)
 *     LfsReleaseLch @ 0x1C0006040 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D05F0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1C010F208 (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C010F918 (LfsSetBaseLsnPriv.c)
 *     LfsPinOrMapData @ 0x1C0116628 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C012F7F4 (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C020E2E8 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C020EAF4 (LfsIncrementFailedFlushCount.c)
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
  _QWORD *v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  bool v19; // dl
  int v20; // edx
  char v21; // r13
  __int64 v22; // rdx
  LARGE_INTEGER *v23; // rsi
  NTSTATUS Status; // r15d
  _QWORD *v25; // r14
  _QWORD *v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // r8d
  unsigned int *v31; // r14
  unsigned int v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  char *v35; // r15
  int v36; // edx
  unsigned __int16 v37; // cx
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // r13
  unsigned int v40; // r12d
  char *v41; // rcx
  unsigned __int16 i; // dx
  unsigned int v43; // edx
  unsigned int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  int v48; // edi
  LARGE_INTEGER v49; // rdx
  unsigned int v50; // ecx
  int v51; // r9d
  __int64 v52; // r8
  __int64 v53; // rdx
  size_t v54; // r8
  size_t v55; // r8
  LARGE_INTEGER *v56; // rdi
  LARGE_INTEGER *v57; // rdx
  char *v58; // rcx
  NTSTATUS v59; // eax
  _QWORD *v60; // r8
  _QWORD *v61; // r15
  __int64 v62; // rcx
  __int64 v63; // rax
  bool v64; // dl
  __int64 v65; // rdx
  unsigned int v66; // esi
  char v67; // r12
  unsigned __int64 v68; // rdi
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rdi
  unsigned __int64 v71; // r8
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // rdi
  _BYTE v74[4]; // [rsp+64h] [rbp-E4h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-E0h] BYREF
  NTSTATUS v76; // [rsp+70h] [rbp-D8h] BYREF
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v79; // [rsp+88h] [rbp-C0h]
  int v80; // [rsp+90h] [rbp-B8h]
  _BYTE v81[4]; // [rsp+94h] [rbp-B4h] BYREF
  unsigned int v82; // [rsp+98h] [rbp-B0h]
  LARGE_INTEGER v83; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-A0h]
  char *v85; // [rsp+B0h] [rbp-98h]
  char *v86; // [rsp+B8h] [rbp-90h]
  __int64 v87; // [rsp+C0h] [rbp-88h]
  char *v88; // [rsp+C8h] [rbp-80h] BYREF
  unsigned int v89; // [rsp+D0h] [rbp-78h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v91; // [rsp+E8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+F0h] [rbp-58h] BYREF

  v6 = a1;
  Bcb = 0LL;
  v7 = a4 & 1;
  v87 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v79 = v8;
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
  v8 = v79;
  if ( LfsForceUpgrade && (*(_DWORD *)(v79 + 428) & 0x30000) == 0x10000 && *(_DWORD *)(v79 + 422) == 65537 )
  {
    *(_DWORD *)(v79 + 422) = 2;
    if ( (*(_DWORD *)(v8 + 428) & 2) != 0 )
      *(_DWORD *)(v8 + 192) = 16 * *(_DWORD *)(v8 + 40);
    v15 = (_QWORD *)(v8 + 64);
    v16 = (_QWORD *)(v8 + 56);
    if ( *(_QWORD *)(v8 + 64) != *(_QWORD *)(v8 + 56) )
      goto LABEL_26;
    v17 = v8 + 144;
    v18 = *(_QWORD *)(v8 + 144);
    _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
    v19 = v18 == v8 + 144;
    v8 = v79;
    if ( v18 != v17 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v17 + 16LL) + *(unsigned int *)(*(_QWORD *)v17 + 24LL) == *(_QWORD *)(v79 + 32) )
      {
LABEL_25:
        *v15 = (unsigned int)(34 * *(_DWORD *)(v79 + 40));
LABEL_26:
        *v16 = (unsigned int)(34 * *(_DWORD *)(v8 + 40));
        v20 = *(_DWORD *)(v8 + 40);
        if ( *(_QWORD *)(v8 + 160) == 3 * v20 )
          *(_QWORD *)(v8 + 160) = (unsigned int)(18 * v20);
        goto LABEL_28;
      }
      v19 = 0;
    }
    if ( !v19 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_28:
  LfsWriteLfsRestart(v8, 0LL, 0LL);
  LfsWriteLfsRestart(v8, 1LL, 0LL);
  if ( !a3 )
    goto LABEL_127;
LABEL_7:
  v13 = *v11 + *(unsigned int *)(v6 + 48);
  v91 = v13;
  if ( *a5 )
    LfsSetBaseLsnPriv(v8, v13, *a5);
  v88 = a3;
  v89 = a2;
  LfsWriteLogRecordIntoLogPage(v8, v6, 1, &v88, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, a5);
  *(_QWORD *)(v13 + 8) = *a5;
  if ( !v7 )
  {
    LOBYTE(v14) = 1;
LABEL_11:
    LfsWriteLfsRestart(v8, v14, 0LL);
    goto LABEL_127;
  }
  v21 = a4;
  v22 = 2LL;
  if ( (a4 & 2) == 0 || (*(_DWORD *)(v8 + 428) & 0x80000) != 0 || *(__int16 *)(v8 + 422) < 2 )
  {
    *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
    LfsWriteLfsRestart(v8, 0LL, 0LL);
    v14 = 1LL;
    goto LABEL_11;
  }
  v23 = 0LL;
  Status = 0;
  v76 = 0;
  v25 = (_QWORD *)(v8 + 128);
  v26 = *(_QWORD **)(v8 + 128);
  v27 = (__int64)(v26 - 1);
  v84 = (__int64)(v26 - 1);
  if ( v26 != (_QWORD *)(v8 + 128) && *(_QWORD *)(v27 + 96) > *(_QWORD *)(v8 + 280) )
  {
    *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
    LOBYTE(v22) = 1;
    LfsWriteLfsRestart(v8, v22, 0LL);
    v26 = (_QWORD *)*v25;
    v27 = *v25 - 8LL;
    v84 = v27;
  }
  if ( v26 == v25
    || (v28 = *(unsigned int *)(v27 + 52), v29 = *(_QWORD *)(v27 + 40), v29 + v28 != *(_QWORD *)(v8 + 176))
    || (v30 = *(_DWORD *)(v27 + 64), v30 <= (unsigned int)v28) )
  {
    v49 = *(LARGE_INTEGER *)(v8 + 64);
    if ( (*(_DWORD *)(v8 + 428) & 0x10) == 0 )
    {
      if ( v49.QuadPart == *(_QWORD *)(v8 + 56) )
        v49 = *(LARGE_INTEGER *)(v8 + 32);
      v49.QuadPart -= *(unsigned int *)(v8 + 40);
    }
    StartingOffset = v49;
    v50 = *(_DWORD *)(v8 + 188);
    if ( (*(_DWORD *)(v8 + 428) & 0x10) != 0
      && (v51 = *(_DWORD *)(v8 + 188),
          v31 = (unsigned int *)(v8 + 40),
          v52 = *(unsigned int *)(v8 + 40),
          v50 + *(_QWORD *)(v8 + 176) == v49.QuadPart + v52) )
    {
      v23 = (LARGE_INTEGER *)(v50 + *(_QWORD *)(v8 + 528));
      LOBYTE(v51) = 1;
      LfsPinOrMapData(v8, v49.LowPart, v52, v51, 0, 1, (__int64)v74, (__int64)&Src, (__int64)&Bcb, (__int64)v81);
      memmove(Src, v23, *v31);
      if ( *(__int16 *)(v8 + 422) < 2 )
        *((_QWORD *)Src + 1) = 0LL;
      else
        *((_DWORD *)Src + 15) = 0;
      *((_WORD *)Src + 11) = 1;
      *((_WORD *)Src + 10) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
        v8,
        v53,
        (LARGE_INTEGER)StartingOffset.QuadPart,
        *v31,
        &Bcb);
      if ( qword_1C007E598 && (int)_guard_dispatch_icall_fptr() < 0 )
        ++*(_DWORD *)(v8 + 364);
      v48 = 0;
    }
    else
    {
      v31 = (unsigned int *)(v8 + 40);
      v48 = LfsPinOrMapData(
              v8,
              v49.LowPart,
              *(_DWORD *)(v8 + 40),
              1,
              0,
              1,
              (__int64)v74,
              (__int64)&Src,
              (__int64)&Bcb,
              (__int64)v81);
      if ( v48 >= 0 )
      {
        v54 = *v31;
        v23 = (LARGE_INTEGER *)(v54 + *(_QWORD *)(v8 + 528));
        memmove(v23, Src, v54);
        if ( *(__int16 *)(v8 + 422) < 2 )
          v23[1] = StartingOffset;
        else
          v23[7].HighPart = StartingOffset.LowPart;
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  else
  {
    v31 = (unsigned int *)(v8 + 40);
    v32 = -*(_DWORD *)(v8 + 40) & (*(_DWORD *)(v8 + 40) - v28 - 1 + v30);
    v33 = v32 / *(_DWORD *)(v8 + 40);
    v80 = v33;
    v23 = (LARGE_INTEGER *)(*(_QWORD *)(v8 + 528) + v32);
    v34 = *(unsigned int *)(v27 + 52);
    v35 = (char *)(v34 + *(_QWORD *)(v27 + 72));
    v86 = v35;
    StartingOffset.QuadPart = v29 + v34;
    while ( 1 )
    {
      v36 = (unsigned __int16)v33 - 1;
      v37 = v33 - 1;
      v38 = 1;
      if ( v36 >= 1 )
        v38 = v37;
      v39 = v38;
      v40 = *v31 * v38;
      v41 = v35;
      v85 = v35;
      for ( i = 1; i <= v38; ++i )
      {
        *((_WORD *)v41 + 11) = i;
        *((_WORD *)v41 + 10) = v38;
        v41 += *v31;
        v85 = v41;
      }
      *(_DWORD *)(v27 + 52) += v40;
      v43 = *(_DWORD *)(v27 + 52);
      v44 = *(_DWORD *)(v27 + 64);
      if ( v43 >= v44 && *v31 - (v44 & (*v31 - 1)) >= *(unsigned __int16 *)(v8 + 96) )
        *(_DWORD *)(v27 + 52) = v43 - *v31;
      MmSetAddressRangeModified(v35, v40);
      LfsFlushLfcbPriv(v8, StartingOffset, v40, LfsZeroLsn, 1, 1, 1, 0LL, &v76, &v83);
      if ( v39 >= (unsigned __int16)v80 )
        break;
      StartingOffset.QuadPart += v40;
      v35 += v40;
      v86 = v35;
      LOWORD(v33) = 1;
      v80 = 1;
    }
    if ( (*(_DWORD *)(v27 + 108) & 2) == 0 && *(_DWORD *)(v27 + 52) == *(_DWORD *)(v27 + 48) )
    {
      v46 = *(_QWORD *)(v27 + 8);
      v47 = *(_QWORD **)(v27 + 16);
      if ( *(_QWORD *)(v46 + 8) != v27 + 8 || *v47 != v27 + 8 )
        __fastfail(3u);
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      LfsDeallocateLbcb(v8, (_QWORD *)v27);
    }
    if ( qword_1C007E598 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
    v48 = 0;
    Status = v76;
    v21 = a4;
  }
  *(_QWORD *)(v8 + 176) = 0LL;
  *(_QWORD *)(v8 + 184) = 0LL;
  if ( v48 < 0 )
  {
LABEL_98:
    if ( Status >= 0 )
      goto LABEL_100;
    goto LABEL_99;
  }
  if ( *(__int16 *)(v8 + 422) < 2 )
    v23[1].QuadPart = 0LL;
  else
    v23[7].HighPart = 0;
  v23[2].HighPart = 65537;
  v23[1] = StartingOffset;
  v55 = *v31;
  v56 = (LARGE_INTEGER *)(v55 + *(_QWORD *)(v8 + 528));
  v57 = v23;
  if ( v23 == v56 )
  {
    v58 = (char *)v56 + v55;
  }
  else
  {
    memmove((void *)(v55 + *(_QWORD *)(v8 + 528)), v23, v55);
    v55 = *v31;
    v58 = (char *)v56 + v55;
    if ( v23 == (LARGE_INTEGER *)((char *)v56 + v55) )
      goto LABEL_87;
    v57 = v23;
  }
  memmove(v58, v57, v55);
LABEL_87:
  IoBuildPartialMdl(*(PMDL *)(v8 + 512), *(PMDL *)(v8 + 520), v56, 2 * *v31);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  StartingOffset.QuadPart = 2 * *v31;
  v59 = IoSynchronousPageWrite(*(PFILE_OBJECT *)(v8 + 24), *(PMDL *)(v8 + 520), &StartingOffset, &Event, &IoStatusBlock);
  if ( v59 == 259 )
    v59 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v59 >= 0 && IoStatusBlock.Status >= 0 )
    goto LABEL_98;
  if ( Status >= 0 )
  {
    if ( v59 >= 0 )
    {
      if ( IoStatusBlock.Status < 0 )
        Status = IoStatusBlock.Status;
      v76 = Status;
    }
    else
    {
      Status = v59;
      v76 = v59;
    }
    v83 = StartingOffset;
    goto LABEL_98;
  }
LABEL_99:
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
  *(LARGE_INTEGER *)(*(_QWORD *)(v8 + 200) + 48LL) = v83;
  *(_DWORD *)(*(_QWORD *)(v8 + 200) + 44LL) = Status;
  *(_QWORD *)(*(_QWORD *)(v8 + 200) + 56LL) = *(_QWORD *)(v8 + 280);
  LfsIncrementFailedFlushCount(v8, (unsigned int)Status);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
  _guard_dispatch_icall_fptr();
LABEL_100:
  *(_DWORD *)(v8 + 422) = 65537;
  *(_DWORD *)(v8 + 192) = *v31;
  v60 = (_QWORD *)(v8 + 64);
  v61 = (_QWORD *)(v8 + 56);
  if ( *(_QWORD *)(v8 + 64) == *(_QWORD *)(v8 + 56) )
  {
    v62 = v8 + 144;
    v63 = *(_QWORD *)(v8 + 144);
    _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
    v64 = v63 == v8 + 144;
    v8 = v79;
    if ( v63 != v62 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v62 + 16LL) + *(unsigned int *)(*(_QWORD *)v62 + 24LL) == *(_QWORD *)(v79 + 32) )
      {
LABEL_105:
        *v60 = 4 * *v31;
        goto LABEL_106;
      }
      v64 = 0;
    }
    if ( v64 )
      goto LABEL_105;
  }
LABEL_106:
  *v61 = 4 * *v31;
  if ( *(_QWORD *)(v8 + 160) == 18 * *v31 )
    *(_QWORD *)(v8 + 160) = 3 * *v31;
  *(_WORD *)(*(_QWORD *)(v8 + 200) + 14LL) |= 2u;
  LOBYTE(v45) = 1;
  LfsWriteLfsRestart(v8, v45, 0LL);
  LOBYTE(v65) = 1;
  LfsWriteLfsRestart(v8, v65, 0LL);
  if ( (v21 & 4) != 0 )
    *(_DWORD *)(v8 + 428) |= 0x20000u;
  if ( (v21 & 8) != 0 )
  {
    v66 = *v31;
    v82 = *v31;
    v67 = 0;
    if ( qword_1C007E598 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
    v68 = *a5 << *(_DWORD *)(v8 + 120) >> ((unsigned __int8)*(_DWORD *)(v8 + 120) - 3);
    v69 = *v31;
    if ( a2 + 48LL + (unsigned __int64)((unsigned int)v68 & ((_DWORD)v69 - 1)) > v69 )
    {
      v66 += v69;
      v82 = v66;
      v67 = 1;
    }
    v70 = -(int)v69 & v68;
    if ( v67 && v70 == *(_QWORD *)(v8 + 32) - v69 )
    {
      v71 = *(_QWORD *)(v8 + 32) - v66 - *v61;
      v72 = *v61 + v69;
    }
    else
    {
      LfsClearLogFile(v8, *v61, v70 - *v61);
      v73 = v66 + v70;
      v71 = *(_QWORD *)(v8 + 32) - v73;
      v72 = v73;
    }
    LfsClearLogFile(v8, v72, v71);
    if ( qword_1C007E598 && (int)_guard_dispatch_icall_fptr() < 0 )
      ++*(_DWORD *)(v8 + 364);
  }
  v6 = a1;
LABEL_127:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
