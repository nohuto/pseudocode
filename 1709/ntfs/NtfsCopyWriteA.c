/*
 * XREFs of NtfsCopyWriteA @ 0x1C00CFC90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C000B6B0 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rbx
  LARGE_INTEGER *v9; // r13
  PFILE_OBJECT v10; // r14
  char v11; // r12
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  _DWORD *v19; // r15
  LARGE_INTEGER v20; // rax
  __int64 v21; // rbx
  BOOLEAN v22; // di
  __int64 v23; // r14
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  LARGE_INTEGER *v29; // rdi
  __int64 v30; // rdi
  char v31; // cl
  unsigned int v32; // r12d
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // rdi
  int v36; // edx
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // r14
  int v40; // eax
  int v41; // edx
  signed __int64 v42; // rcx
  bool v43; // zf
  signed __int64 v44; // rdi
  int v45; // eax
  LARGE_INTEGER *v46; // rbx
  int v47; // edx
  signed __int64 v48; // rcx
  bool v49; // zf
  signed __int64 v50; // r14
  BOOLEAN v51; // [rsp+30h] [rbp-298h]
  char v53[6]; // [rsp+32h] [rbp-296h] BYREF
  char *v54; // [rsp+38h] [rbp-290h] BYREF
  LARGE_INTEGER v55; // [rsp+40h] [rbp-288h] BYREF
  PFILE_OBJECT v56; // [rsp+48h] [rbp-280h]
  PLARGE_INTEGER v57; // [rsp+50h] [rbp-278h]
  unsigned int v58; // [rsp+58h] [rbp-270h]
  ULONG v59; // [rsp+60h] [rbp-268h]
  __int64 v60; // [rsp+68h] [rbp-260h]
  __int64 v61; // [rsp+70h] [rbp-258h]
  __int64 v62; // [rsp+78h] [rbp-250h]
  __int64 v63; // [rsp+80h] [rbp-248h]
  PFILE_OBJECT v64; // [rsp+88h] [rbp-240h]
  _QWORD v65[4]; // [rsp+90h] [rbp-238h] BYREF
  char v66; // [rsp+B0h] [rbp-218h] BYREF

  v8 = Length;
  v58 = Length;
  v9 = FileOffset;
  v57 = FileOffset;
  v10 = FileObject;
  v56 = FileObject;
  v64 = FileObject;
  v59 = Length;
  v62 = a6;
  v53[0] = 0;
  v11 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v13 = *((_QWORD *)v10 + 3);
  v63 = v13;
  if ( (*((_DWORD *)v10 + 20) & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite(v10, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush(v10, v9, v8) )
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
    v16 = *(_QWORD *)(v15 + 304);
    if ( (!v16 || !*(_QWORD *)(v16 + 24)) && (*(_DWORD *)(v15 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( *((_QWORD *)v10 + 5) != *(_QWORD *)(v13 + 272) + 16LL )
    return 0;
  *(_DWORD *)a7 = 0;
  v61 = v8;
  *(_QWORD *)(a7 + 8) = v8;
  if ( !(_DWORD)v8 )
    return 1;
  v54 = &v66;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v54);
  v17 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 88LL);
  v18 = v54;
  *((_QWORD *)v54 + 8) = v17;
  if ( v17 && (*(_DWORD *)(v17 + 24) & 0x20000) != 0 )
  {
    v19 = v18 + 3;
    v18[3] |= 0x100000u;
  }
  else
  {
    v19 = v54 + 12;
    *((_DWORD *)v54 + 3) &= ~0x100000u;
  }
  v20 = *v9;
  v21 = v9->QuadPart + v8;
  v60 = v21;
  v55 = v20;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(v13 + 496) & 0x20) == 0
    && ((*(_WORD *)(v13 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v13 + 184) & 8) != 0)
    && *(_DWORD *)(v13 + 240) == 128
    && !*(_DWORD *)(v13 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3867253LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v51 = 0;
    goto LABEL_173;
  }
  if ( *(_BYTE *)(v13 + 444) )
  {
    v22 = NtfsAcquirePagingResourceExclusive((__int64)v54, v13, a4);
    goto LABEL_52;
  }
  v22 = 0;
  v23 = 0LL;
  if ( *(_WORD *)v13 == 1794 )
  {
    v23 = v13;
  }
  else if ( *(_QWORD *)(v13 + 16) )
  {
    v23 = *(_QWORD *)(v13 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x200) == 0
      || (*v19 & 0x40000000) != 0
      || (*(_DWORD *)(*((_QWORD *)v54 + 13) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 2232LL)) )
    {
      v24 = v22 == 0;
      if ( v22 )
        goto LABEL_46;
      goto LABEL_44;
    }
    if ( v22 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v22 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_44:
    v22 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 104), a4);
  }
  while ( v22 );
  v24 = v22 == 0;
LABEL_46:
  v9 = v57;
  if ( !v24 && *(_BYTE *)(v13 + 444) )
  {
    v25 = v13;
    if ( *(_WORD *)v13 != 1794 )
      v25 = *(_QWORD *)(v13 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v25 + 104));
    v22 = NtfsAcquirePagingResourceExclusive((__int64)v54, v13, a4);
  }
  v10 = v56;
LABEL_52:
  v51 = v22;
  if ( !v22 )
    goto LABEL_173;
  if ( (*(_DWORD *)(v13 + 184) & 0x10) != 0 )
  {
    v26 = *(_QWORD *)(v13 + 168);
    v27 = *(_QWORD *)(v26 + 304);
    if ( !v27 || !*(_QWORD *)(v27 + 24) )
    {
      v28 = *(_DWORD *)(v26 + 4);
      if ( (v28 & 0x20100) == 0
        && ((v28 & 0x20000000) != 0 || (v28 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
        v29 = v57;
        goto LABEL_140;
      }
    }
  }
  if ( v9->QuadPart >= 0 && v21 <= *(_QWORD *)(v13 + 40) )
    goto LABEL_64;
  do
  {
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v11 = 1;
LABEL_64:
    NtfsGetScbFileSizes(v13, v65, v11);
    if ( v9->QuadPart >= 0 && v21 <= v65[2] )
      goto LABEL_74;
  }
  while ( !v11 );
  v30 = v61;
  NtfsGetIoAtEof((__int64)v54, v13, v9->QuadPart, v61, 1, v53);
  if ( !v53[0] )
  {
LABEL_74:
    v29 = v57;
    goto LABEL_75;
  }
  if ( v9->QuadPart < 0 )
    v55 = *(LARGE_INTEGER *)(v13 + 32);
  v21 = v30 + v55.QuadPart;
  v60 = v21;
  v29 = *(LARGE_INTEGER **)(v13 + 32);
  v57 = v29;
  if ( v21 > (__int64)v29 && ((*(_DWORD *)(v13 + 184) & 8) != 0 || v21 > *(_QWORD *)(v13 + 24)) )
  {
    v21 = 0x7FFFFFFFFFFFFFFFLL;
    v60 = 0x7FFFFFFFFFFFFFFFLL;
  }
LABEL_75:
  if ( v11 )
    FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
  if ( !*((_QWORD *)v10 + 6)
    || (v31 = *(_BYTE *)(v13 + 5)) == 0
    || v21 > *(_QWORD *)(v13 + 24)
    || v55.QuadPart > *(_QWORD *)(v13 + 40)
    || (v32 = v58, v31 == 2) && !NtfsFastIoCheckIfPossibleInternal((__int64)v54, v10, &v55, v58, a5, 0)
    || (IoSetTopLevelIrp((PIRP)4), v51 = CcCopyWriteEx(v10, &v55, v32, a4, v62, 0LL), IoSetTopLevelIrp(0LL), !v51) )
  {
LABEL_140:
    v51 = 0;
    if ( !v53[0] )
      goto LABEL_170;
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v45 = *(_DWORD *)(v13 + 184);
    if ( (v45 & 0x20000) == 0 || *(_QWORD *)(v13 + 32) >= (__int64)v29 )
      goto LABEL_168;
    v46 = *(LARGE_INTEGER **)(v13 + 448);
    if ( (__int64)v29 < (__int64)v46 )
      v46 = v29;
    if ( (__int64)v46 <= *(_QWORD *)(v13 + 40) )
    {
LABEL_168:
      *(_QWORD *)(v13 + 32) = v29;
      goto LABEL_169;
    }
    if ( (v45 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867536LL);
    v47 = *(_DWORD *)(v13 + 184);
    if ( (v47 & 0x20000) != 0 )
    {
      v48 = *(_QWORD *)(v13 + 448);
      if ( v48 < (__int64)v46 )
      {
        v49 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
        goto LABEL_163;
      }
      if ( *(_QWORD *)(v13 + 40) > (__int64)v46 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) && v46 != (LARGE_INTEGER *)0x7FFFFFFFFFFFFFFFLL )
        {
          v50 = ((unsigned __int64)&v46[511].QuadPart + 7) & 0xFFFFFFFFFFFFF000uLL;
          if ( v50 < v48 )
          {
            if ( (v47 & 0x200) != 0 && v48 != v50 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867536LL);
            *(_QWORD *)(v13 + 448) = v50;
          }
          goto LABEL_167;
        }
        if ( (v47 & 0x200) == 0 )
          goto LABEL_166;
        v49 = v48 == (_QWORD)v46;
LABEL_163:
        if ( !v49 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867536LL);
LABEL_166:
        *(_QWORD *)(v13 + 448) = v46;
      }
    }
LABEL_167:
    *(_QWORD *)(v13 + 40) = v46;
    goto LABEL_168;
  }
  *((_DWORD *)v10 + 20) |= 0x1000u;
  *((_QWORD *)v10 + 13) = v55.QuadPart + v32;
  if ( v53[0] )
  {
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    *((_DWORD *)v10 + 20) |= 0x2000u;
    v33 = *(_QWORD *)(v13 + 32);
    if ( v21 > v33 )
    {
      v34 = *(_DWORD *)(v13 + 184);
      if ( (v34 & 0x20000) != 0 && v33 < v21 )
      {
        v35 = *(_QWORD *)(v13 + 448);
        if ( v21 < v35 )
          v35 = v21;
        if ( v35 > *(_QWORD *)(v13 + 40) )
        {
          if ( (v34 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867493LL);
          v36 = *(_DWORD *)(v13 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v13 + 448);
            if ( v37 < v35 )
            {
              v38 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
              goto LABEL_109;
            }
            if ( *(_QWORD *)(v13 + 40) > v35 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v38 = v37 == v35;
LABEL_109:
                  if ( !v38 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867493LL);
                }
                *(_QWORD *)(v13 + 448) = v35;
              }
              else
              {
                v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v39 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v39 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867493LL);
                  *(_QWORD *)(v13 + 448) = v39;
                }
                v10 = v56;
              }
            }
          }
          *(_QWORD *)(v13 + 40) = v35;
        }
      }
      *(_QWORD *)(v13 + 32) = v21;
    }
    v40 = *(_DWORD *)(v13 + 184);
    if ( (v40 & 0x20000) == 0 || v21 > *(_QWORD *)(v13 + 40) )
    {
      if ( (v40 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3867512LL);
      v41 = *(_DWORD *)(v13 + 184);
      if ( (v41 & 0x20000) != 0 )
      {
        v42 = *(_QWORD *)(v13 + 448);
        if ( v42 < v21 )
        {
          v43 = (*(_DWORD *)(v13 + 184) & 0x200) == 0;
          goto LABEL_134;
        }
        if ( *(_QWORD *)(v13 + 40) > v21 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) || v21 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v41 & 0x200) != 0 )
            {
              v43 = v42 == v21;
LABEL_134:
              if ( !v43 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867512LL);
            }
            *(_QWORD *)(v13 + 448) = v21;
          }
          else
          {
            v44 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v44 < v42 )
            {
              if ( (v41 & 0x200) != 0 && v42 != v44 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3867512LL);
              *(_QWORD *)(v13 + 448) = v44;
            }
          }
        }
      }
      *(_QWORD *)(v13 + 40) = v21;
    }
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 5) + 8LL) + 8LL) = *(_QWORD *)(v13 + 32);
LABEL_169:
    FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
  }
LABEL_170:
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
LABEL_173:
  NtfsCleanupIrpContext((__int64)v54, 0LL);
  KeLeaveCriticalRegion();
  return v51;
}
