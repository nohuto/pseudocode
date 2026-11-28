/*
 * XREFs of LfsWriteRestartArea @ 0x1C00FC424
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0019150 (LfsReleaseLch.c)
 *     LfsFlushLfcbPriv @ 0x1C00195E8 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EE990 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C00FBC5C (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00FBD18 (LfsWriteLfsRestart.c)
 *     LfsSetBaseLsnPriv @ 0x1C00FCF60 (LfsSetBaseLsnPriv.c)
 *     LfsPinOrMapData @ 0x1C0115644 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x1C0139144 (LfsFlushLogPages.c)
 *     LfsClearLogFile @ 0x1C0203158 (LfsClearLogFile.c)
 *     LfsIncrementFailedFlushCount @ 0x1C02039D8 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsWriteRestartArea(__int64 a1, unsigned int a2, char *a3, int a4, unsigned __int64 *a5)
{
  __int64 v6; // r14
  int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // r15
  __int16 v13; // ax
  __int64 v14; // rdi
  unsigned __int64 *v15; // r15
  __int64 v16; // r9
  _QWORD *v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  bool v20; // al
  int v21; // edx
  __int64 v22; // r9
  char v23; // r13
  LARGE_INTEGER *v24; // rsi
  NTSTATUS Status; // r15d
  _QWORD *v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // r8d
  unsigned int *v31; // r14
  unsigned int v32; // r8d
  int v33; // eax
  __int64 v34; // rdx
  char *v35; // r13
  unsigned __int16 v36; // r15
  unsigned int v37; // r12d
  char *v38; // rcx
  unsigned __int16 i; // dx
  unsigned int v40; // edx
  unsigned int v41; // ecx
  __int64 v42; // r9
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  int v45; // edi
  LARGE_INTEGER v46; // rdx
  unsigned int v47; // ecx
  int v48; // r9d
  __int64 v49; // r8
  __int64 v50; // rdx
  size_t v51; // r8
  size_t v52; // r8
  LARGE_INTEGER *v53; // rdi
  LARGE_INTEGER *v54; // rdx
  char *v55; // rcx
  NTSTATUS v56; // eax
  _QWORD *v57; // rdx
  _QWORD *v58; // r15
  __int64 v59; // rcx
  bool v60; // al
  __int64 v61; // r9
  unsigned int v62; // esi
  char v63; // r12
  unsigned __int64 v64; // rdi
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rdi
  unsigned __int64 v67; // r8
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rdi
  LARGE_INTEGER StartingOffset; // [rsp+68h] [rbp-E0h] BYREF
  NTSTATUS v71; // [rsp+70h] [rbp-D8h] BYREF
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v74; // [rsp+88h] [rbp-C0h]
  int v75; // [rsp+90h] [rbp-B8h]
  _BYTE v76[4]; // [rsp+94h] [rbp-B4h] BYREF
  unsigned int v77; // [rsp+98h] [rbp-B0h]
  LARGE_INTEGER v78; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+A8h] [rbp-A0h]
  __int64 v80; // [rsp+B0h] [rbp-98h]
  char *v81; // [rsp+B8h] [rbp-90h]
  char *v82; // [rsp+C0h] [rbp-88h]
  __int64 v83; // [rsp+C8h] [rbp-80h]
  char *v84; // [rsp+D0h] [rbp-78h] BYREF
  unsigned int v85; // [rsp+D8h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+F8h] [rbp-50h] BYREF
  char v89; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v90; // [rsp+158h] [rbp+10h]
  int v91; // [rsp+168h] [rbp+20h]

  v91 = a4;
  v90 = a2;
  v6 = a1;
  v79 = a1;
  Bcb = 0LL;
  v7 = a4 & 1;
  v83 = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(v6 + 24);
  v74 = v9;
  if ( !v9 )
    ExRaiseStatus(-1073741790);
  v10 = v9 + 200;
  v11 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(v6 + 34) >= *(_WORD *)(v11 + 8)
    || (v12 = (_QWORD *)(v9 + 208),
        *(_WORD *)(v6 + 32) != *(_WORD *)(*(unsigned int *)(v6 + 48) + *(_QWORD *)(v9 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  v13 = *(_WORD *)(v11 + 14);
  if ( (v13 & 2) == 0 || v7 )
    goto LABEL_7;
  *(_WORD *)(v11 + 14) = v13 & 0xFFFD;
  v9 = v74;
  if ( LfsForceUpgrade )
  {
    if ( (*(_DWORD *)(v74 + 428) & 0x30000) == 0x10000 )
    {
      v8 = 1LL;
      if ( *(_DWORD *)(v74 + 422) == 65537 )
      {
        *(_DWORD *)(v74 + 422) = 2;
        if ( (*(_DWORD *)(v9 + 428) & 2) != 0 )
          *(_DWORD *)(v9 + 192) = 16 * *(_DWORD *)(v9 + 40);
        v17 = (_QWORD *)(v9 + 64);
        v18 = (_QWORD *)(v9 + 56);
        if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
        {
          v19 = v9 + 144;
          v20 = *(_QWORD *)v19 == v19;
          _InterlockedAdd(&LfsHitFirstPageUpgrade, 1u);
          v9 = v74;
          if ( v20
            || *(_QWORD *)(*(_QWORD *)v19 + 16LL) + *(unsigned int *)(*(_QWORD *)v19 + 24LL) == *(_QWORD *)(v74 + 32) )
          {
            *v17 = (unsigned int)(34 * *(_DWORD *)(v74 + 40));
          }
        }
        *v18 = (unsigned int)(34 * *(_DWORD *)(v9 + 40));
        v21 = *(_DWORD *)(v9 + 40);
        if ( *(_QWORD *)(v9 + 160) == 3 * v21 )
          *(_QWORD *)(v9 + 160) = (unsigned int)(18 * v21);
      }
    }
  }
  LfsWriteLfsRestart(v9, 0, 0, v8);
  LfsWriteLfsRestart(v9, 1, 0, v22);
  if ( a3 )
  {
LABEL_7:
    v14 = *v12 + *(unsigned int *)(v6 + 48);
    v87 = v14;
    v15 = a5;
    if ( *a5 )
      LfsSetBaseLsnPriv(v9, v14, *a5);
    v84 = a3;
    v85 = v90;
    LfsWriteLogRecordIntoLogPage(v9, v6, 1, &v84, 2, 0LL, LfsZeroLsn, LfsZeroLsn, 0, 1, v15);
    *(_QWORD *)(v14 + 8) = *v15;
    if ( !v7 )
      goto LABEL_10;
    v23 = v91;
    if ( (v91 & 2) == 0 || (*(_DWORD *)(v9 + 428) & 0x80000) != 0 || *(__int16 *)(v9 + 422) < 2 )
    {
      *(_WORD *)(*(_QWORD *)v10 + 14LL) |= 2u;
      LfsWriteLfsRestart(v9, 0, 0, v16);
LABEL_10:
      LfsWriteLfsRestart(v9, 1, 0, v16);
      goto LABEL_123;
    }
    v24 = 0LL;
    Status = 0;
    v71 = 0;
    v26 = (_QWORD *)(v9 + 128);
    v27 = *(_QWORD *)(v9 + 128) - 8LL;
    v80 = v27;
    if ( (_QWORD *)*v26 != v26 && *(_QWORD *)(v27 + 96) > *(_QWORD *)(v9 + 280) )
    {
      *(_WORD *)(*(_QWORD *)v10 + 14LL) |= 2u;
      LfsWriteLfsRestart(v9, 1, 0, v16);
      v27 = *v26 - 8LL;
      v80 = v27;
    }
    if ( (_QWORD *)*v26 == v26
      || (v28 = *(unsigned int *)(v27 + 52), v29 = *(_QWORD *)(v27 + 40), v29 + v28 != *(_QWORD *)(v9 + 176))
      || (v30 = *(_DWORD *)(v27 + 64), v30 <= (unsigned int)v28) )
    {
      v46 = *(LARGE_INTEGER *)(v9 + 64);
      if ( (*(_DWORD *)(v9 + 428) & 0x10) == 0 )
      {
        if ( v46.QuadPart == *(_QWORD *)(v9 + 56) )
          v46 = *(LARGE_INTEGER *)(v9 + 32);
        v46.QuadPart -= *(unsigned int *)(v9 + 40);
      }
      StartingOffset = v46;
      v47 = *(_DWORD *)(v9 + 188);
      if ( (*(_DWORD *)(v9 + 428) & 0x10) != 0
        && (v48 = *(_DWORD *)(v9 + 188),
            v31 = (unsigned int *)(v9 + 40),
            v49 = *(unsigned int *)(v9 + 40),
            v47 + *(_QWORD *)(v9 + 176) == v46.QuadPart + v49) )
      {
        v24 = (LARGE_INTEGER *)(v47 + *(_QWORD *)(v9 + 528));
        LOBYTE(v48) = 1;
        LfsPinOrMapData(v9, v46.LowPart, v49, v48, 0, 1, (__int64)&v89, (__int64)&Src, (__int64)&Bcb, (__int64)v76);
        memmove(Src, v24, *v31);
        if ( *(__int16 *)(v9 + 422) < 2 )
          *((_QWORD *)Src + 1) = 0LL;
        else
          *((_DWORD *)Src + 15) = 0;
        *((_WORD *)Src + 11) = 1;
        *((_WORD *)Src + 10) = 1;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsFlushLogPages)(
          v9,
          v50,
          (LARGE_INTEGER)StartingOffset.QuadPart,
          *v31,
          &Bcb);
        if ( qword_1C0078578 && (int)_guard_dispatch_icall_fptr() < 0 )
          ++*(_DWORD *)(v9 + 364);
        v45 = 0;
      }
      else
      {
        v31 = (unsigned int *)(v9 + 40);
        v45 = LfsPinOrMapData(
                v9,
                v46.LowPart,
                *(_DWORD *)(v9 + 40),
                1,
                0,
                1,
                (__int64)&v89,
                (__int64)&Src,
                (__int64)&Bcb,
                (__int64)v76);
        if ( v45 >= 0 )
        {
          v51 = *v31;
          v24 = (LARGE_INTEGER *)(v51 + *(_QWORD *)(v9 + 528));
          memmove(v24, Src, v51);
          if ( *(__int16 *)(v9 + 422) < 2 )
            v24[1] = StartingOffset;
          else
            v24[7].HighPart = StartingOffset.LowPart;
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
    }
    else
    {
      v31 = (unsigned int *)(v9 + 40);
      v32 = -*(_DWORD *)(v9 + 40) & (*(_DWORD *)(v9 + 40) - v28 - 1 + v30);
      v33 = v32 / *(_DWORD *)(v9 + 40);
      v75 = v33;
      v24 = (LARGE_INTEGER *)(*(_QWORD *)(v9 + 528) + v32);
      v34 = *(unsigned int *)(v27 + 52);
      v35 = (char *)(v34 + *(_QWORD *)(v27 + 72));
      v82 = v35;
      StartingOffset.QuadPart = v29 + v34;
      while ( 1 )
      {
        if ( (unsigned __int16)v33 - 1 >= 1 )
          v36 = v33 - 1;
        else
          v36 = 1;
        v37 = *v31 * v36;
        v38 = v35;
        v81 = v35;
        for ( i = 1; i <= v36; ++i )
        {
          *((_WORD *)v38 + 11) = i;
          *((_WORD *)v38 + 10) = v36;
          v38 += *v31;
          v81 = v38;
        }
        *(_DWORD *)(v27 + 52) += v37;
        v40 = *(_DWORD *)(v27 + 52);
        v41 = *(_DWORD *)(v27 + 64);
        if ( v40 >= v41 && *v31 - (v41 & (*v31 - 1)) >= *(unsigned __int16 *)(v9 + 96) )
          *(_DWORD *)(v27 + 52) = v40 - *v31;
        MmSetAddressRangeModified(v35, v37);
        LfsFlushLfcbPriv(v9, StartingOffset, v37, LfsZeroLsn, 1, 1, 1, 0LL, &v71, &v78);
        if ( v36 >= (unsigned __int16)v75 )
          break;
        StartingOffset.QuadPart += v37;
        v35 += v37;
        v82 = v35;
        LOWORD(v33) = 1;
        v75 = 1;
      }
      if ( (*(_DWORD *)(v27 + 108) & 2) == 0 && *(_DWORD *)(v27 + 52) == *(_DWORD *)(v27 + 48) )
      {
        v43 = *(_QWORD *)(v27 + 8);
        v44 = *(_QWORD **)(v27 + 16);
        if ( *(_QWORD *)(v43 + 8) != v27 + 8 || *v44 != v27 + 8 )
          __fastfail(3u);
        *v44 = v43;
        *(_QWORD *)(v43 + 8) = v44;
        LfsDeallocateLbcb(v9, (_QWORD *)v27);
      }
      if ( qword_1C0078578 && (int)_guard_dispatch_icall_fptr() < 0 )
      {
        v42 = 1LL;
        ++*(_DWORD *)(v9 + 364);
      }
      v45 = 0;
      Status = v71;
      v23 = v91;
    }
    *(_QWORD *)(v9 + 176) = 0LL;
    *(_QWORD *)(v9 + 184) = 0LL;
    if ( v45 < 0 )
      goto LABEL_96;
    if ( *(__int16 *)(v9 + 422) < 2 )
      v24[1].QuadPart = 0LL;
    else
      v24[7].HighPart = 0;
    v24[2].HighPart = 65537;
    v24[1] = StartingOffset;
    v52 = *v31;
    v53 = (LARGE_INTEGER *)(v52 + *(_QWORD *)(v9 + 528));
    v54 = v24;
    if ( v24 == v53 )
    {
      v55 = (char *)v53 + v52;
    }
    else
    {
      memmove((void *)(v52 + *(_QWORD *)(v9 + 528)), v24, v52);
      v52 = *v31;
      v55 = (char *)v53 + v52;
      if ( v24 == (LARGE_INTEGER *)((char *)v53 + v52) )
        goto LABEL_85;
      v54 = v24;
    }
    memmove(v55, v54, v52);
LABEL_85:
    IoBuildPartialMdl(*(PMDL *)(v9 + 512), *(PMDL *)(v9 + 520), v53, 2 * *v31);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    StartingOffset.QuadPart = 2 * *v31;
    v56 = IoSynchronousPageWrite(
            *(PFILE_OBJECT *)(v9 + 24),
            *(PMDL *)(v9 + 520),
            &StartingOffset,
            &Event,
            &IoStatusBlock);
    if ( v56 == 259 )
      v56 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v56 < 0 || IoStatusBlock.Status < 0 )
    {
      if ( Status < 0 )
      {
LABEL_97:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        *(LARGE_INTEGER *)(*(_QWORD *)(v9 + 200) + 48LL) = v78;
        *(_DWORD *)(*(_QWORD *)(v9 + 200) + 44LL) = Status;
        *(_QWORD *)(*(_QWORD *)(v9 + 200) + 56LL) = *(_QWORD *)(v9 + 280);
        LfsIncrementFailedFlushCount(v9, (unsigned int)Status);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        _guard_dispatch_icall_fptr();
LABEL_98:
        *(_DWORD *)(v9 + 422) = 65537;
        *(_DWORD *)(v9 + 192) = *v31;
        v57 = (_QWORD *)(v9 + 64);
        v58 = (_QWORD *)(v9 + 56);
        if ( *(_QWORD *)(v9 + 64) == *(_QWORD *)(v9 + 56) )
        {
          v59 = v9 + 144;
          v60 = *(_QWORD *)v59 == v59;
          _InterlockedAdd(&LfsHitFirstPageDowngrade, 1u);
          v9 = v74;
          if ( v60
            || *(_QWORD *)(*(_QWORD *)v59 + 16LL) + *(unsigned int *)(*(_QWORD *)v59 + 24LL) == *(_QWORD *)(v74 + 32) )
          {
            *v57 = 4 * *v31;
          }
        }
        *v58 = 4 * *v31;
        if ( *(_QWORD *)(v9 + 160) == 18 * *v31 )
          *(_QWORD *)(v9 + 160) = 3 * *v31;
        *(_WORD *)(*(_QWORD *)(v9 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v9, 1, 0, v42);
        LfsWriteLfsRestart(v9, 1, 0, v61);
        if ( (v23 & 4) != 0 )
          *(_DWORD *)(v9 + 428) |= 0x20000u;
        if ( (v23 & 8) != 0 )
        {
          v62 = *v31;
          v77 = *v31;
          v63 = 0;
          if ( qword_1C0078578 && (int)_guard_dispatch_icall_fptr() < 0 )
            ++*(_DWORD *)(v9 + 364);
          v64 = *a5 << *(_DWORD *)(v9 + 120) >> ((unsigned __int8)*(_DWORD *)(v9 + 120) - 3);
          v65 = *v31;
          if ( v90 + 48LL + (unsigned __int64)((unsigned int)v64 & ((_DWORD)v65 - 1)) > v65 )
          {
            v62 += v65;
            v77 = v62;
            v63 = 1;
          }
          v66 = -(int)v65 & v64;
          if ( v63 && v66 == *(_QWORD *)(v9 + 32) - v65 )
          {
            v67 = *(_QWORD *)(v9 + 32) - v62 - *v58;
            v68 = *v58 + v65;
          }
          else
          {
            LfsClearLogFile(v9, *v58, v66 - *v58);
            v69 = v62 + v66;
            v67 = *(_QWORD *)(v9 + 32) - v69;
            v68 = v69;
          }
          LfsClearLogFile(v9, v68, v67);
          if ( qword_1C0078578 && (int)_guard_dispatch_icall_fptr() < 0 )
            ++*(_DWORD *)(v9 + 364);
        }
        v6 = v79;
        goto LABEL_123;
      }
      if ( v56 >= 0 )
      {
        if ( IoStatusBlock.Status < 0 )
          Status = IoStatusBlock.Status;
        v71 = Status;
      }
      else
      {
        Status = v56;
        v71 = v56;
      }
      v78 = StartingOffset;
    }
LABEL_96:
    if ( Status >= 0 )
      goto LABEL_98;
    goto LABEL_97;
  }
LABEL_123:
  if ( Bcb )
    CcUnpinData(Bcb);
  LfsReleaseLch(v6);
}
