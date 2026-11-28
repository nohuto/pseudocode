/*
 * XREFs of NtfsCopyWriteA @ 0x1C00C4F90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r14
  char v11; // r12
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  char *v18; // rcx
  LARGE_INTEGER v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  BOOLEAN v22; // al
  BOOLEAN v23; // al
  BOOLEAN v24; // cl
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdi
  int v30; // r14d
  LARGE_INTEGER v31; // rax
  _FILE_OBJECT *v32; // r13
  char v33; // cl
  unsigned int v34; // r14d
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rdi
  int v38; // edx
  signed __int64 v39; // rcx
  bool v40; // zf
  signed __int64 v41; // r14
  int v42; // eax
  int v43; // edx
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // rdi
  int v47; // eax
  __int64 v48; // rbx
  int v49; // edx
  signed __int64 v50; // rcx
  bool v51; // zf
  signed __int64 v52; // r14
  signed __int32 v53[8]; // [rsp+0h] [rbp-298h] BYREF
  BOOLEAN v54; // [rsp+30h] [rbp-268h]
  char v55; // [rsp+31h] [rbp-267h] BYREF
  BOOLEAN v56; // [rsp+32h] [rbp-266h]
  ULONG v57; // [rsp+34h] [rbp-264h]
  LARGE_INTEGER v58; // [rsp+38h] [rbp-260h] BYREF
  char *v59; // [rsp+40h] [rbp-258h] BYREF
  ULONG v60; // [rsp+48h] [rbp-250h]
  __int64 v61; // [rsp+50h] [rbp-248h]
  __int64 v62; // [rsp+58h] [rbp-240h]
  _FILE_OBJECT *v63; // [rsp+60h] [rbp-238h]
  __int64 v64; // [rsp+68h] [rbp-230h]
  __int64 v65; // [rsp+70h] [rbp-228h]
  PFILE_OBJECT v66; // [rsp+78h] [rbp-220h]
  char v67; // [rsp+80h] [rbp-218h] BYREF

  v56 = a4;
  v8 = Length;
  v57 = Length;
  v63 = (_FILE_OBJECT *)FileObject;
  v66 = (PFILE_OBJECT)FileObject;
  v60 = Length;
  v64 = a6;
  v55 = 0;
  v11 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v13 = FileObject[3];
  v65 = v13;
  if ( (FileObject[10] & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v8) )
    return 0;
  if ( !*(_QWORD *)(v13 + 16) )
    return 0;
  v14 = *(_QWORD *)(v13 + 512);
  if ( v14 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v13 + 184) & 0x10) != 0 )
  {
    v15 = *(_QWORD *)(v13 + 168);
    v16 = *(_QWORD *)(v15 + 296);
    if ( (!v16 || !*(_QWORD *)(v16 + 24)) && (*(_DWORD *)(v15 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v13 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = v8;
  if ( !(_DWORD)v8 )
    return 1;
  v59 = &v67;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v59);
  v17 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 88LL);
  v18 = v59;
  *((_QWORD *)v59 + 8) = v17;
  if ( v17 && (*(_DWORD *)(v17 + 24) & 0x20000) != 0 )
    *((_DWORD *)v18 + 3) |= 0x100000u;
  else
    *((_DWORD *)v59 + 3) &= ~0x100000u;
  v19 = *FileOffset;
  v20 = FileOffset->QuadPart + v8;
  v61 = v20;
  v58 = v19;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v13 + 184) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 3867272LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v54 = 0;
    goto LABEL_161;
  }
  v21 = 0LL;
  if ( *(_BYTE *)(v13 + 444) )
  {
    if ( *(_WORD *)v13 == 1794 )
    {
      v21 = v13;
    }
    else if ( *(_QWORD *)(v13 + 16) )
    {
      v21 = *(_QWORD *)(v13 + 168);
    }
    v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 104), a4);
  }
  else
  {
    if ( *(_WORD *)v13 == 1794 )
    {
      v21 = v13;
    }
    else if ( *(_QWORD *)(v13 + 16) )
    {
      v21 = *(_QWORD *)(v13 + 168);
    }
    v23 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 104), a4);
    v24 = v23;
    if ( !v23 || !*(_BYTE *)(v13 + 444) )
      goto LABEL_38;
    NtfsReleasePagingResourcePriv(v23, v13);
    v22 = NtfsAcquirePagingResourceExclusive(v25, v13, a4);
  }
  v24 = v22;
LABEL_38:
  v54 = v24;
  if ( !v24 )
    goto LABEL_161;
  if ( (*(_DWORD *)(v13 + 184) & 0x10) != 0 )
  {
    v26 = *(_QWORD *)(v13 + 168);
    v27 = *(_QWORD *)(v26 + 296);
    if ( !v27 || !*(_QWORD *)(v27 + 24) )
    {
      v28 = *(_DWORD *)(v26 + 4);
      if ( (v28 & 0x20100) == 0
        && ((v28 & 0x20000000) != 0 || (v28 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v26)) )
      {
        v29 = v62;
        goto LABEL_128;
      }
    }
  }
  v30 = *(_DWORD *)(v13 + 144);
  _InterlockedOr(v53, 0);
  v29 = v62;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v30 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
        v11 = 1;
      }
      if ( FileOffset->QuadPart >= 0 && v20 <= *(_QWORD *)(v13 + 40) )
        break;
      if ( v11 )
      {
        NtfsGetIoAtEof((__int64)v59, v13, FileOffset->QuadPart, v57, 1, &v55);
        if ( v55 )
        {
          if ( FileOffset->QuadPart >= 0 )
          {
            v31 = v58;
          }
          else
          {
            v31 = *(LARGE_INTEGER *)(v13 + 32);
            v58 = v31;
          }
          v20 = v57 + v31.QuadPart;
          v61 = v20;
          v29 = *(_QWORD *)(v13 + 32);
          v62 = v29;
          if ( v20 > v29 && ((*(_DWORD *)(v13 + 184) & 8) != 0 || v20 > *(_QWORD *)(v13 + 24)) )
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
            v61 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        break;
      }
      v30 = 1;
    }
    if ( v11 )
      break;
    _InterlockedOr(v53, 0);
    if ( v30 == *(_DWORD *)(v13 + 144) )
      goto LABEL_66;
    v30 = 1;
  }
  FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
LABEL_66:
  v32 = v63;
  if ( !*((_QWORD *)v63 + 6)
    || (v33 = *(_BYTE *)(v13 + 5)) == 0
    || v20 > *(_QWORD *)(v13 + 24)
    || v58.QuadPart > *(_QWORD *)(v13 + 40)
    || (v34 = v57, v33 == 2) && !NtfsFastIoCheckIfPossibleInternal((int)v59, v63, &v58, v57, a5, 0)
    || (IoSetTopLevelIrp((PIRP)4), v54 = CcCopyWriteEx(v32, &v58, v34, v56, v64, 0LL), IoSetTopLevelIrp(0LL), !v54) )
  {
LABEL_128:
    v54 = 0;
    if ( !v55 )
      goto LABEL_158;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v47 = *(_DWORD *)(v13 + 184);
    if ( (v47 & 0x20000) == 0 || *(_QWORD *)(v13 + 32) >= v29 )
      goto LABEL_156;
    v48 = *(_QWORD *)(v13 + 448);
    if ( v29 < v48 )
      v48 = v29;
    if ( v48 <= *(_QWORD *)(v13 + 40) )
    {
LABEL_156:
      *(_QWORD *)(v13 + 32) = v29;
      goto LABEL_157;
    }
    if ( (v47 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867574LL);
    v49 = *(_DWORD *)(v13 + 184);
    if ( (v49 & 0x20000) != 0 )
    {
      v50 = *(_QWORD *)(v13 + 448);
      if ( v50 < v48 )
      {
        v51 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
        goto LABEL_151;
      }
      if ( *(_QWORD *)(v13 + 40) > v48 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v52 < v50 )
          {
            if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867574LL);
            *(_QWORD *)(v13 + 448) = v52;
          }
          goto LABEL_155;
        }
        if ( (v49 & 0x200) == 0 )
          goto LABEL_154;
        v51 = v50 == v48;
LABEL_151:
        if ( !v51 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867574LL);
LABEL_154:
        *(_QWORD *)(v13 + 448) = v48;
      }
    }
LABEL_155:
    *(_QWORD *)(v13 + 40) = v48;
    goto LABEL_156;
  }
  *((_DWORD *)v32 + 20) |= 0x1000u;
  *((_QWORD *)v32 + 13) = v58.QuadPart + v34;
  if ( v55 )
  {
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    *((_DWORD *)v32 + 20) |= 0x2000u;
    v35 = *(_QWORD *)(v13 + 32);
    if ( v20 > v35 )
    {
      v36 = *(_DWORD *)(v13 + 184);
      if ( (v36 & 0x20000) != 0 && v35 < v20 )
      {
        v37 = *(_QWORD *)(v13 + 448);
        if ( v20 < v37 )
          v37 = v20;
        if ( v37 > *(_QWORD *)(v13 + 40) )
        {
          if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867531LL);
          v38 = *(_DWORD *)(v13 + 184);
          if ( (v38 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v13 + 448);
            if ( v39 < v37 )
            {
              v40 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
              goto LABEL_97;
            }
            if ( *(_QWORD *)(v13 + 40) > v37 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v40 = v39 == v37;
LABEL_97:
                  if ( !v40 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867531LL);
                }
                *(_QWORD *)(v13 + 448) = v37;
              }
              else
              {
                v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v41 < v39 )
                {
                  if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867531LL);
                  *(_QWORD *)(v13 + 448) = v41;
                }
              }
            }
          }
          *(_QWORD *)(v13 + 40) = v37;
        }
      }
      *(_QWORD *)(v13 + 32) = v20;
    }
    v42 = *(_DWORD *)(v13 + 184);
    if ( (v42 & 0x20000) == 0 || v20 > *(_QWORD *)(v13 + 40) )
    {
      if ( (v42 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867550LL);
      v43 = *(_DWORD *)(v13 + 184);
      if ( (v43 & 0x20000) != 0 )
      {
        v44 = *(_QWORD *)(v13 + 448);
        if ( v44 < v20 )
        {
          v45 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
          goto LABEL_122;
        }
        if ( *(_QWORD *)(v13 + 40) > v20 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) || v20 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v43 & 0x200) != 0 )
            {
              v45 = v44 == v20;
LABEL_122:
              if ( !v45 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867550LL);
            }
            *(_QWORD *)(v13 + 448) = v20;
          }
          else
          {
            v46 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v44 )
            {
              if ( (v43 & 0x200) != 0 && v44 != v46 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867550LL);
              *(_QWORD *)(v13 + 448) = v46;
            }
          }
        }
      }
      *(_QWORD *)(v13 + 40) = v20;
    }
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 5) + 8LL) + 8LL) = *(_QWORD *)(v13 + 32);
LABEL_157:
    FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
  }
LABEL_158:
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
LABEL_161:
  NtfsCleanupIrpContext((__int64)v59, 0LL);
  KeLeaveCriticalRegion();
  return v54;
}
