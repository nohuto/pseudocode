/*
 * XREFs of LfsWriteRestartArea @ 0x1C009F828
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005468 (LfsReleaseLch.c)
 *     LfsFlushLfcbPriv @ 0x1C0019C6C (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     LfsSetBaseLsnPriv @ 0x1C009F6C4 (LfsSetBaseLsnPriv.c)
 *     LfsWriteLfsRestart @ 0x1C00A03D0 (LfsWriteLfsRestart.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6860 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
 *     LfsPinOrMapData @ 0x1C00FCFD4 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C011C3F4 (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C01EC814 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C01ECB00 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, __int64 a3, int a4, __int64 *a5)
{
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rdx
  _QWORD *v11; // r15
  __int16 v12; // ax
  _QWORD *v13; // rdi
  __int64 *v14; // r15
  __int64 v15; // rdx
  char v16; // r13
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // r8
  int v20; // edx
  LARGE_INTEGER *v21; // rsi
  NTSTATUS Status; // r15d
  _QWORD *v23; // r14
  __int64 v24; // rdi
  LARGE_INTEGER v25; // rdx
  unsigned int v26; // ecx
  int v27; // r9d
  unsigned int *v28; // r14
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // edi
  size_t v32; // r8
  LARGE_INTEGER *v33; // rdi
  LARGE_INTEGER *v34; // rdx
  char *v35; // rcx
  NTSTATUS v36; // eax
  _QWORD *v37; // rdx
  _QWORD *v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rcx
  bool v41; // al
  __int64 v42; // rdx
  __int64 v43; // r9
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  int v46; // eax
  __int64 v47; // rdx
  char *v48; // r13
  unsigned __int16 v49; // r15
  unsigned int v50; // r12d
  char *v51; // rcx
  unsigned __int16 i; // dx
  unsigned int v53; // edx
  unsigned int v54; // ecx
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  size_t v57; // r8
  __int64 v58; // rcx
  bool v59; // al
  unsigned int v60; // esi
  char v61; // r12
  unsigned __int64 v62; // rdi
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rdi
  unsigned __int64 v65; // r8
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // rdi
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-E0h] BYREF
  NTSTATUS v69; // [rsp+70h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  void *Src; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+88h] [rbp-C0h]
  int v73; // [rsp+90h] [rbp-B8h]
  unsigned int v74; // [rsp+94h] [rbp-B4h]
  char v75[8]; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER v76; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-A0h]
  __int64 v78; // [rsp+B0h] [rbp-98h]
  __int64 v79; // [rsp+B8h] [rbp-90h]
  char *v80; // [rsp+C0h] [rbp-88h]
  char *v81; // [rsp+C8h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v83; // [rsp+E0h] [rbp-68h] BYREF
  unsigned int v84; // [rsp+E8h] [rbp-60h]
  _QWORD *v85; // [rsp+F0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+F8h] [rbp-50h] BYREF
  char v87; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v88; // [rsp+158h] [rbp+10h]
  int v89; // [rsp+168h] [rbp+20h]

  v89 = a4;
  v88 = a2;
  v6 = a1;
  v77 = a1;
  Bcb = 0LL;
  v7 = a4 & 1;
  v78 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(v6 + 24);
  v72 = v8;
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
  v8 = v72;
  if ( LfsForceUpgrade && (*(_DWORD *)(v72 + 428) & 0x30000) == 0x10000 && *(_DWORD *)(v72 + 422) == 65537 )
  {
    *(_DWORD *)(v72 + 422) = 2;
    if ( (*(_DWORD *)(v8 + 428) & 2) != 0 )
      *(_DWORD *)(v8 + 192) = 16 * *(_DWORD *)(v8 + 40);
    v18 = (_QWORD *)(v8 + 64);
    v19 = (_QWORD *)(v8 + 56);
    if ( *(_QWORD *)(v8 + 64) == *(_QWORD *)(v8 + 56) )
    {
      v40 = v8 + 144;
      v41 = *(_QWORD *)v40 == v40;
      _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
      v8 = v72;
      if ( v41 || *(_QWORD *)(*(_QWORD *)v40 + 16LL) + *(unsigned int *)(*(_QWORD *)v40 + 24LL) == *(_QWORD *)(v72 + 32) )
        *v18 = (unsigned int)(34 * *(_DWORD *)(v72 + 40));
    }
    *v19 = (unsigned int)(34 * *(_DWORD *)(v8 + 40));
    v20 = *(_DWORD *)(v8 + 40);
    if ( *(_QWORD *)(v8 + 160) == 3 * v20 )
      *(_QWORD *)(v8 + 160) = (unsigned int)(18 * v20);
  }
  LfsWriteLfsRestart(v8, 0LL, 0LL);
  LfsWriteLfsRestart(v8, 1LL, 0LL);
  if ( a3 )
  {
LABEL_7:
    v13 = (_QWORD *)(*v11 + *(unsigned int *)(v6 + 48));
    v85 = v13;
    v14 = a5;
    if ( *a5 )
      LfsSetBaseLsnPriv((_QWORD *)v8, v13, *a5);
    v83 = a3;
    v84 = v88;
    LfsWriteLogRecordIntoLogPage(v8, v6, 1, (unsigned int)&v83, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, (__int64)v14);
    v13[1] = *v14;
    if ( !v7 )
    {
      LOBYTE(v15) = 1;
LABEL_11:
      LfsWriteLfsRestart(v8, v15, 0LL);
      goto LABEL_126;
    }
    v16 = v89;
    v17 = 2LL;
    if ( (v89 & 2) == 0 || (*(_DWORD *)(v8 + 428) & 0x80000) != 0 || *(__int16 *)(v8 + 422) < 2 )
    {
      *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
      LfsWriteLfsRestart(v8, 0LL, 0LL);
      v15 = 1LL;
      goto LABEL_11;
    }
    v21 = 0LL;
    Status = 0;
    v69 = 0;
    v23 = (_QWORD *)(v8 + 128);
    v24 = *(_QWORD *)(v8 + 128) - 8LL;
    v79 = v24;
    if ( (_QWORD *)*v23 != v23 && *(_QWORD *)(v24 + 96) > *(_QWORD *)(v8 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v9 + 14LL) |= 2u;
      LOBYTE(v17) = 1;
      LfsWriteLfsRestart(v8, v17, 0LL);
      v24 = *v23 - 8LL;
      v79 = v24;
    }
    if ( (_QWORD *)*v23 == v23
      || (v42 = *(unsigned int *)(v24 + 52), v43 = *(_QWORD *)(v24 + 40), v43 + v42 != *(_QWORD *)(v8 + 176))
      || (v44 = *(_DWORD *)(v24 + 64), v44 <= (unsigned int)v42) )
    {
      v25 = *(LARGE_INTEGER *)(v8 + 64);
      if ( (*(_DWORD *)(v8 + 428) & 0x10) == 0 )
      {
        if ( v25.QuadPart == *(_QWORD *)(v8 + 56) )
          v25 = *(LARGE_INTEGER *)(v8 + 32);
        v25.QuadPart -= *(unsigned int *)(v8 + 40);
      }
      StartingOffset = v25;
      v26 = *(_DWORD *)(v8 + 188);
      if ( (*(_DWORD *)(v8 + 428) & 0x10) != 0
        && (v27 = *(_DWORD *)(v8 + 188),
            v28 = (unsigned int *)(v8 + 40),
            v29 = *(unsigned int *)(v8 + 40),
            v26 + *(_QWORD *)(v8 + 176) == v25.QuadPart + v29) )
      {
        v21 = (LARGE_INTEGER *)(v26 + *(_QWORD *)(v8 + 528));
        LOBYTE(v27) = 1;
        LfsPinOrMapData(v8, v25.LowPart, v29, v27, 0, 1, (__int64)&v87, (__int64)&Src, (__int64)&Bcb, (__int64)v75);
        memmove(Src, v21, *v28);
        if ( *(__int16 *)(v8 + 422) < 2 )
          *((_QWORD *)Src + 1) = 0LL;
        else
          *((_DWORD *)Src + 15) = 0;
        *((_WORD *)Src + 11) = 1;
        *((_WORD *)Src + 10) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          v8,
          v30,
          (LARGE_INTEGER)StartingOffset.QuadPart,
          *v28,
          &Bcb);
        if ( qword_1C0073318 && (int)_guard_dispatch_icall_fptr() < 0 )
          ++*(_DWORD *)(v8 + 364);
        v31 = 0;
      }
      else
      {
        v28 = (unsigned int *)(v8 + 40);
        v31 = LfsPinOrMapData(
                v8,
                v25.LowPart,
                *(_DWORD *)(v8 + 40),
                1,
                0,
                1,
                (__int64)&v87,
                (__int64)&Src,
                (__int64)&Bcb,
                (__int64)v75);
        if ( v31 >= 0 )
        {
          v57 = *v28;
          v21 = (LARGE_INTEGER *)(v57 + *(_QWORD *)(v8 + 528));
          memmove(v21, Src, v57);
          if ( *(__int16 *)(v8 + 422) < 2 )
            v21[1] = StartingOffset;
          else
            v21[7].HighPart = StartingOffset.LowPart;
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
    }
    else
    {
      v28 = (unsigned int *)(v8 + 40);
      v45 = -*(_DWORD *)(v8 + 40) & (*(_DWORD *)(v8 + 40) - v42 - 1 + v44);
      v46 = v45 / *(_DWORD *)(v8 + 40);
      v73 = v46;
      v21 = (LARGE_INTEGER *)(*(_QWORD *)(v8 + 528) + v45);
      v47 = *(unsigned int *)(v24 + 52);
      v48 = (char *)(v47 + *(_QWORD *)(v24 + 72));
      v81 = v48;
      StartingOffset.QuadPart = v43 + v47;
      while ( 1 )
      {
        if ( (unsigned __int16)v46 - 1 >= 1 )
          v49 = v46 - 1;
        else
          v49 = 1;
        v50 = *v28 * v49;
        v51 = v48;
        v80 = v48;
        for ( i = 1; i <= v49; ++i )
        {
          *((_WORD *)v51 + 11) = i;
          *((_WORD *)v51 + 10) = v49;
          v51 += *v28;
          v80 = v51;
        }
        *(_DWORD *)(v24 + 52) += v50;
        v53 = *(_DWORD *)(v24 + 52);
        v54 = *(_DWORD *)(v24 + 64);
        if ( v53 >= v54 && *v28 - (v54 & (*v28 - 1)) >= *(unsigned __int16 *)(v8 + 96) )
          *(_DWORD *)(v24 + 52) = v53 - *v28;
        MmSetAddressRangeModified(v48, v50);
        LfsFlushLfcbPriv(v8, StartingOffset, v50, LfsZeroLsn, 1, 1, 1, 0LL, &v69, &v76);
        if ( v49 >= (unsigned __int16)v73 )
          break;
        StartingOffset.QuadPart += v50;
        v48 += v50;
        v81 = v48;
        LOWORD(v46) = 1;
        v73 = 1;
      }
      if ( (*(_DWORD *)(v24 + 108) & 2) == 0 && *(_DWORD *)(v24 + 52) == *(_DWORD *)(v24 + 48) )
      {
        v55 = *(_QWORD *)(v24 + 8);
        v56 = *(_QWORD **)(v24 + 16);
        if ( *(_QWORD *)(v55 + 8) != v24 + 8 || *v56 != v24 + 8 )
          __fastfail(3u);
        *v56 = v55;
        *(_QWORD *)(v55 + 8) = v56;
        LfsDeallocateLbcb(v8, v24);
      }
      if ( qword_1C0073318 && (int)_guard_dispatch_icall_fptr() < 0 )
        ++*(_DWORD *)(v8 + 364);
      v31 = 0;
      Status = v69;
      v16 = v89;
    }
    *(_QWORD *)(v8 + 176) = 0LL;
    *(_QWORD *)(v8 + 184) = 0LL;
    if ( v31 < 0 )
      goto LABEL_51;
    if ( *(__int16 *)(v8 + 422) < 2 )
      v21[1].QuadPart = 0LL;
    else
      v21[7].HighPart = 0;
    v21[2].HighPart = 65537;
    v21[1] = StartingOffset;
    v32 = *v28;
    v33 = (LARGE_INTEGER *)(v32 + *(_QWORD *)(v8 + 528));
    v34 = v21;
    if ( v21 == v33 )
    {
      v35 = (char *)v33 + v32;
    }
    else
    {
      memmove((void *)(v32 + *(_QWORD *)(v8 + 528)), v21, v32);
      v32 = *v28;
      v35 = (char *)v33 + v32;
      if ( v21 == (LARGE_INTEGER *)((char *)v33 + v32) )
      {
LABEL_47:
        IoBuildPartialMdl(*(PMDL *)(v8 + 512), *(PMDL *)(v8 + 520), v33, 2 * *v28);
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        StartingOffset.QuadPart = 2 * *v28;
        v36 = IoSynchronousPageWrite(
                *(PFILE_OBJECT *)(v8 + 24),
                *(PMDL *)(v8 + 520),
                &StartingOffset,
                &Event,
                &IoStatusBlock);
        if ( v36 == 259 )
          v36 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( v36 < 0 || IoStatusBlock.Status < 0 )
        {
          if ( Status < 0 )
          {
LABEL_108:
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
            *(LARGE_INTEGER *)(*(_QWORD *)(v8 + 200) + 48LL) = v76;
            *(_DWORD *)(*(_QWORD *)(v8 + 200) + 44LL) = Status;
            *(_QWORD *)(*(_QWORD *)(v8 + 200) + 56LL) = *(_QWORD *)(v8 + 280);
            LfsIncrementFailedFlushCount(v8, (unsigned int)Status);
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v8 + 456) + 120LL));
            _guard_dispatch_icall_fptr();
LABEL_52:
            *(_DWORD *)(v8 + 422) = 65537;
            *(_DWORD *)(v8 + 192) = *v28;
            v37 = (_QWORD *)(v8 + 64);
            v38 = (_QWORD *)(v8 + 56);
            if ( *(_QWORD *)(v8 + 64) == *(_QWORD *)(v8 + 56) )
            {
              v58 = v8 + 144;
              v59 = *(_QWORD *)v58 == v58;
              _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
              v8 = v72;
              if ( v59
                || *(_QWORD *)(*(_QWORD *)v58 + 16LL) + *(unsigned int *)(*(_QWORD *)v58 + 24LL) == *(_QWORD *)(v72 + 32) )
              {
                *v37 = 4 * *v28;
              }
            }
            *v38 = 4 * *v28;
            if ( *(_QWORD *)(v8 + 160) == 18 * *v28 )
              *(_QWORD *)(v8 + 160) = 3 * *v28;
            *(_WORD *)(*(_QWORD *)(v8 + 200) + 14LL) |= 2u;
            LOBYTE(v37) = 1;
            LfsWriteLfsRestart(v8, v37, 0LL);
            LOBYTE(v39) = 1;
            LfsWriteLfsRestart(v8, v39, 0LL);
            if ( (v16 & 4) != 0 )
              *(_DWORD *)(v8 + 428) |= 0x20000u;
            if ( (v16 & 8) != 0 )
            {
              v60 = *v28;
              v74 = *v28;
              v61 = 0;
              if ( qword_1C0073318 && (int)_guard_dispatch_icall_fptr() < 0 )
                ++*(_DWORD *)(v8 + 364);
              v62 = (unsigned __int64)(*a5 << *(_DWORD *)(v8 + 120)) >> ((unsigned __int8)*(_DWORD *)(v8 + 120) - 3);
              v63 = *v28;
              if ( v88 + 48LL + (unsigned __int64)((unsigned int)v62 & ((_DWORD)v63 - 1)) > v63 )
              {
                v60 += v63;
                v74 = v60;
                v61 = 1;
              }
              v64 = -(int)v63 & v62;
              if ( v61 && v64 == *(_QWORD *)(v8 + 32) - v63 )
              {
                v65 = *(_QWORD *)(v8 + 32) - v60 - *v38;
                v66 = *v38 + v63;
              }
              else
              {
                LfsClearLogFile(v8, *v38, v64 - *v38);
                v67 = v60 + v64;
                v65 = *(_QWORD *)(v8 + 32) - v67;
                v66 = v67;
              }
              LfsClearLogFile(v8, v66, v65);
              if ( qword_1C0073318 && (int)_guard_dispatch_icall_fptr() < 0 )
                ++*(_DWORD *)(v8 + 364);
            }
            v6 = v77;
            goto LABEL_126;
          }
          if ( v36 >= 0 )
          {
            if ( IoStatusBlock.Status < 0 )
              Status = IoStatusBlock.Status;
            v69 = Status;
          }
          else
          {
            Status = v36;
            v69 = v36;
          }
          v76 = StartingOffset;
        }
LABEL_51:
        if ( Status >= 0 )
          goto LABEL_52;
        goto LABEL_108;
      }
      v34 = v21;
    }
    memmove(v35, v34, v32);
    goto LABEL_47;
  }
LABEL_126:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
