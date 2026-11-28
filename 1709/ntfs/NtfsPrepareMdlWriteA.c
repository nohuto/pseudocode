/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C014D0B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C0007CF0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C000B6B0 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0044538 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r14
  ULONG_PTR TopLevelContext; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // r15
  LONGLONG QuadPart; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  char v22; // cl
  PIO_STATUS_BLOCK v23; // r15
  int v24; // eax
  int v25; // ecx
  signed __int64 v26; // rdx
  bool v27; // zf
  signed __int64 v28; // r15
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // r15
  int v32; // edx
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // r12
  __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rbx
  int v39; // edx
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // r15
  char v43; // [rsp+30h] [rbp-298h]
  char v44; // [rsp+31h] [rbp-297h] BYREF
  bool v45; // [rsp+32h] [rbp-296h] BYREF
  BOOLEAN v46; // [rsp+33h] [rbp-295h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-290h] BYREF
  char *v48; // [rsp+40h] [rbp-288h] BYREF
  ULONG v49; // [rsp+48h] [rbp-280h]
  ULONG v50; // [rsp+50h] [rbp-278h]
  __int64 v51; // [rsp+58h] [rbp-270h]
  __int64 v52; // [rsp+60h] [rbp-268h]
  PIO_STATUS_BLOCK v53; // [rsp+68h] [rbp-260h]
  PMDL *v54; // [rsp+70h] [rbp-258h]
  __int64 v55; // [rsp+78h] [rbp-250h]
  _QWORD *v56; // [rsp+80h] [rbp-248h]
  PIO_STATUS_BLOCK v57; // [rsp+88h] [rbp-240h]
  _QWORD v58[4]; // [rsp+90h] [rbp-238h] BYREF
  char v59; // [rsp+B0h] [rbp-218h] BYREF

  v49 = a4;
  v6 = Length;
  v56 = FileObject;
  v50 = Length;
  v54 = MdlChain;
  v53 = IoStatus;
  v57 = IoStatus;
  v43 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v45);
  if ( !TopLevelContext || v45 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    v10 = FileObject[3];
    v55 = v10;
    if ( TopLevelContext && v45 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
      return 0;
    if ( (FileObject[10] & 0x10) != 0 )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
      return 0;
    if ( !*(_QWORD *)(v10 + 16) )
      return 0;
    v12 = *(_QWORD *)(v10 + 512);
    if ( v12 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(v10 + 168);
      v14 = *(_QWORD *)(v13 + 304);
      if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
        return 0;
    }
    if ( FileObject[5] != *(_QWORD *)(v10 + 272) + 16LL )
      return 0;
    v44 = 0;
    v15 = 0;
    IoStatus->Status = 0;
    if ( !(_DWORD)v6 )
      return v43;
    v48 = &v59;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v48);
    NtfsSetIrpContextVcb((__int64)v48, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 88LL));
    QuadPart = FileOffset->QuadPart;
    v17 = FileOffset->QuadPart + v6;
    v51 = v17;
    FileOffseta.QuadPart = QuadPart;
    v46 = NtfsCheckCompressAndAcquirePagingResource(v18, v10, 1u);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v19 = *(_QWORD *)(v10 + 168), (v20 = *(_QWORD *)(v19 + 304)) != 0) && *(_QWORD *)(v20 + 24)
      || (v21 = *(_DWORD *)(v19 + 4), (v21 & 0x20100) != 0)
      || (v21 & 0x20000000) == 0 && ((v21 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v19)) )
    {
      if ( FileOffset->QuadPart >= 0 && v17 <= *(_QWORD *)(v10 + 40) )
        goto LABEL_33;
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
        v15 = 1;
LABEL_33:
        NtfsGetScbFileSizes(v10, v58, v15);
        if ( FileOffset->QuadPart >= 0 && v17 <= v58[2] )
          break;
        if ( v15 )
        {
          NtfsGetIoAtEof((__int64)v48, v10, FileOffset->QuadPart, v6, 1, &v44);
          if ( v44 )
          {
            if ( FileOffset->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v17 = v6 + FileOffseta.QuadPart;
            v51 = v6 + FileOffseta.QuadPart;
            v52 = *(_QWORD *)(v10 + 32);
            if ( v6 + FileOffseta.QuadPart > v52 )
            {
              if ( v17 > *(_QWORD *)(v10 + 24) )
                v17 = 0x7FFFFFFFFFFFFFFFLL;
              v51 = v17;
            }
          }
          break;
        }
      }
      if ( v15 )
        FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      if ( FileObject[6] )
      {
        v22 = *(_BYTE *)(v10 + 5);
        if ( v22 )
        {
          if ( v17 <= *(_QWORD *)(v10 + 24)
            && FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
            && (v22 != 2
             || NtfsFastIoCheckIfPossibleInternal((__int64)v48, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v49, 0)) )
          {
            IoSetTopLevelIrp((PIRP)4);
            v23 = v53;
            CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v54, v53);
            v43 = 1;
            IoSetTopLevelIrp(0LL);
            *((_DWORD *)FileObject + 20) |= 0x1000u;
            v23->Information = (unsigned int)v6;
            if ( v44 )
            {
              FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
              *((_DWORD *)FileObject + 20) |= 0x2000u;
              v24 = *(_DWORD *)(v10 + 184);
              if ( (v24 & 0x20000) != 0 && v17 <= *(_QWORD *)(v10 + 40) )
              {
LABEL_76:
                v29 = *(_QWORD *)(v10 + 32);
                if ( v17 <= v29 )
                {
LABEL_105:
                  *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v10 + 32);
                  v36 = v10 + 144;
LABEL_135:
                  FsRtlReleaseHeaderMutex(v10 + 104, v36);
                  goto LABEL_136;
                }
                v30 = *(_DWORD *)(v10 + 184);
                if ( (v30 & 0x20000) == 0 || v29 >= v17 )
                  goto LABEL_104;
                v31 = *(_QWORD *)(v10 + 448);
                if ( v17 < v31 )
                  v31 = v17;
                if ( v31 <= *(_QWORD *)(v10 + 40) )
                {
LABEL_104:
                  *(_QWORD *)(v10 + 32) = v17;
                  goto LABEL_105;
                }
                if ( (v30 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868300LL);
                v32 = *(_DWORD *)(v10 + 184);
                if ( (v32 & 0x20000) != 0 )
                {
                  v33 = *(_QWORD *)(v10 + 448);
                  if ( v33 < v31 )
                  {
                    v34 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                    goto LABEL_99;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v31 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v35 < v33 )
                      {
                        if ( (v32 & 0x200) != 0 && v33 != v35 && (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868300LL);
                        *(_QWORD *)(v10 + 448) = v35;
                      }
                      goto LABEL_103;
                    }
                    if ( (v32 & 0x200) == 0 )
                      goto LABEL_102;
                    v34 = v33 == v31;
LABEL_99:
                    if ( !v34 && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868300LL);
LABEL_102:
                    *(_QWORD *)(v10 + 448) = v31;
                  }
                }
LABEL_103:
                *(_QWORD *)(v10 + 40) = v31;
                goto LABEL_104;
              }
              if ( (v24 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868295LL);
              v25 = *(_DWORD *)(v10 + 184);
              if ( (v25 & 0x20000) != 0 )
              {
                v26 = *(_QWORD *)(v10 + 448);
                if ( v26 < v17 )
                {
                  v27 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                  goto LABEL_71;
                }
                if ( *(_QWORD *)(v10 + 40) > v17 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v28 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v28 < v26 )
                    {
                      if ( (v25 & 0x200) != 0 && v26 != v28 && (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868295LL);
                      *(_QWORD *)(v10 + 448) = v28;
                    }
                    goto LABEL_75;
                  }
                  if ( (v25 & 0x200) == 0 )
                    goto LABEL_74;
                  v27 = v26 == v17;
LABEL_71:
                  if ( !v27 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868295LL);
LABEL_74:
                  *(_QWORD *)(v10 + 448) = v17;
                }
              }
LABEL_75:
              *(_QWORD *)(v10 + 40) = v17;
              goto LABEL_76;
            }
LABEL_136:
            if ( v46 )
            {
              if ( *(_WORD *)v10 != 1794 )
                v10 = *(_QWORD *)(v10 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
            }
            NtfsCleanupIrpContext((__int64)v48, 0LL);
            KeLeaveCriticalRegion();
            return v43;
          }
        }
      }
    }
    v43 = 0;
    if ( !v44 )
      goto LABEL_136;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
    v37 = *(_DWORD *)(v10 + 184);
    if ( (v37 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v52 )
      goto LABEL_134;
    v38 = *(_QWORD *)(v10 + 448);
    if ( v52 < v38 )
      v38 = v52;
    if ( v38 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_134:
      *(_QWORD *)(v10 + 32) = v52;
      v36 = v10 + 144;
      goto LABEL_135;
    }
    if ( (v37 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3868327LL);
    v39 = *(_DWORD *)(v10 + 184);
    if ( (v39 & 0x20000) != 0 )
    {
      v40 = *(_QWORD *)(v10 + 448);
      if ( v40 < v38 )
      {
        v41 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
        goto LABEL_129;
      }
      if ( *(_QWORD *)(v10 + 40) > v38 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v42 < v40 )
          {
            if ( (v39 & 0x200) != 0 && v40 != v42 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868327LL);
            *(_QWORD *)(v10 + 448) = v42;
          }
          goto LABEL_133;
        }
        if ( (v39 & 0x200) == 0 )
          goto LABEL_132;
        v41 = v40 == v38;
LABEL_129:
        if ( !v41 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3868327LL);
LABEL_132:
        *(_QWORD *)(v10 + 448) = v38;
      }
    }
LABEL_133:
    *(_QWORD *)(v10 + 40) = v38;
    goto LABEL_134;
  }
  return 0;
}
