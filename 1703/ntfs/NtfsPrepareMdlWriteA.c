/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C01155B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C0007994 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsGetScbFileSizes @ 0x1C000B150 (NtfsGetScbFileSizes.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003FA44 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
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
  PIRP TopLevelContext; // rax
  __int64 v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // r12
  LARGE_INTEGER v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  char v23; // cl
  PIO_STATUS_BLOCK v24; // r12
  int v25; // eax
  int v26; // ecx
  signed __int64 v27; // rdx
  bool v28; // zf
  signed __int64 v29; // r15
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // r15
  int v33; // edx
  signed __int64 v34; // rcx
  bool v35; // zf
  signed __int64 v36; // r12
  __int64 v37; // rdx
  int v38; // ecx
  __int64 v39; // rbx
  int v40; // edx
  signed __int64 v41; // rcx
  bool v42; // zf
  signed __int64 v43; // r15
  char v44; // [rsp+30h] [rbp-298h]
  char v45; // [rsp+31h] [rbp-297h] BYREF
  bool v46; // [rsp+32h] [rbp-296h] BYREF
  BOOLEAN v47; // [rsp+33h] [rbp-295h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-290h] BYREF
  char *v49; // [rsp+40h] [rbp-288h] BYREF
  ULONG v50; // [rsp+48h] [rbp-280h]
  ULONG v51; // [rsp+50h] [rbp-278h]
  __int64 v52; // [rsp+58h] [rbp-270h]
  __int64 v53; // [rsp+60h] [rbp-268h]
  PIO_STATUS_BLOCK v54; // [rsp+68h] [rbp-260h]
  PMDL *v55; // [rsp+70h] [rbp-258h]
  __int64 v56; // [rsp+78h] [rbp-250h]
  _QWORD *v57; // [rsp+80h] [rbp-248h]
  PIO_STATUS_BLOCK v58; // [rsp+88h] [rbp-240h]
  _QWORD v59[4]; // [rsp+90h] [rbp-238h] BYREF
  char v60; // [rsp+B0h] [rbp-218h] BYREF

  v50 = a4;
  v6 = Length;
  v57 = FileObject;
  v51 = Length;
  v55 = MdlChain;
  v54 = IoStatus;
  v58 = IoStatus;
  v44 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v46);
  if ( !TopLevelContext || v46 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 8LL) & 0x4000000) != 0 )
  {
    v10 = FileObject[3];
    v56 = v10;
    if ( TopLevelContext && v46 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 8LL) & 0x4000000) != 0 )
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
    v45 = 0;
    v15 = 0;
    IoStatus->Status = 0;
    if ( !(_DWORD)v6 )
      return v44;
    v49 = &v60;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v49);
    NtfsSetIrpContextVcb((__int64)v49, *(_QWORD *)(*(_QWORD *)(v10 + 168) + 88LL));
    v16 = *FileOffset;
    v17 = FileOffset->QuadPart + v6;
    v52 = v17;
    FileOffseta = v16;
    v47 = NtfsCheckCompressAndAcquirePagingResource(v18, v10, 1u);
    if ( (*(_DWORD *)(v10 + 184) & 0x10) == 0
      || (v20 = *(_QWORD *)(v10 + 168), (v21 = *(_QWORD *)(v20 + 304)) != 0) && *(_QWORD *)(v21 + 24)
      || (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) != 0)
      || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v20)) )
    {
      if ( FileOffset->QuadPart >= 0 && v17 <= *(_QWORD *)(v10 + 40) )
        goto LABEL_33;
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144, v19);
        v15 = 1;
LABEL_33:
        LOBYTE(v19) = v15;
        NtfsGetScbFileSizes(v10, v59, v19);
        if ( FileOffset->QuadPart >= 0 && v17 <= v59[2] )
          break;
        if ( v15 )
        {
          NtfsGetIoAtEof((__int64)v49, v10, FileOffset->QuadPart, v6, 1, &v45);
          if ( v45 )
          {
            if ( FileOffset->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v10 + 32);
            v17 = v6 + FileOffseta.QuadPart;
            v52 = v6 + FileOffseta.QuadPart;
            v53 = *(_QWORD *)(v10 + 32);
            if ( v6 + FileOffseta.QuadPart > v53 )
            {
              if ( v17 > *(_QWORD *)(v10 + 24) )
                v17 = 0x7FFFFFFFFFFFFFFFLL;
              v52 = v17;
            }
          }
          break;
        }
      }
      if ( v15 )
        FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      if ( FileObject[6] )
      {
        v23 = *(_BYTE *)(v10 + 5);
        if ( v23 )
        {
          if ( v17 <= *(_QWORD *)(v10 + 24)
            && FileOffseta.QuadPart <= *(_QWORD *)(v10 + 40)
            && (v23 != 2
             || NtfsFastIoCheckIfPossibleInternal((__int64)v49, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v50, 0)) )
          {
            IoSetTopLevelIrp((PIRP)4);
            v24 = v54;
            CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v55, v54);
            v44 = 1;
            IoSetTopLevelIrp(0LL);
            *((_DWORD *)FileObject + 20) |= 0x1000u;
            v24->Information = (unsigned int)v6;
            if ( v45 )
            {
              FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144, v19);
              *((_DWORD *)FileObject + 20) |= 0x2000u;
              v25 = *(_DWORD *)(v10 + 184);
              if ( (v25 & 0x20000) != 0 && v17 <= *(_QWORD *)(v10 + 40) )
              {
LABEL_76:
                v30 = *(_QWORD *)(v10 + 32);
                if ( v17 <= v30 )
                {
LABEL_105:
                  *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v10 + 32);
                  v37 = v10 + 144;
LABEL_135:
                  FsRtlReleaseHeaderMutex(v10 + 104, v37);
                  goto LABEL_136;
                }
                v31 = *(_DWORD *)(v10 + 184);
                if ( (v31 & 0x20000) == 0 || v30 >= v17 )
                  goto LABEL_104;
                v32 = *(_QWORD *)(v10 + 448);
                if ( v17 < v32 )
                  v32 = v17;
                if ( v32 <= *(_QWORD *)(v10 + 40) )
                {
LABEL_104:
                  *(_QWORD *)(v10 + 32) = v17;
                  goto LABEL_105;
                }
                if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868293LL);
                v33 = *(_DWORD *)(v10 + 184);
                if ( (v33 & 0x20000) != 0 )
                {
                  v34 = *(_QWORD *)(v10 + 448);
                  if ( v34 < v32 )
                  {
                    v35 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                    goto LABEL_99;
                  }
                  if ( *(_QWORD *)(v10 + 40) > v32 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v36 < v34 )
                      {
                        if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868293LL);
                        *(_QWORD *)(v10 + 448) = v36;
                      }
                      goto LABEL_103;
                    }
                    if ( (v33 & 0x200) == 0 )
                      goto LABEL_102;
                    v35 = v34 == v32;
LABEL_99:
                    if ( !v35 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868293LL);
LABEL_102:
                    *(_QWORD *)(v10 + 448) = v32;
                  }
                }
LABEL_103:
                *(_QWORD *)(v10 + 40) = v32;
                goto LABEL_104;
              }
              if ( (v25 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868288LL);
              v26 = *(_DWORD *)(v10 + 184);
              if ( (v26 & 0x20000) != 0 )
              {
                v27 = *(_QWORD *)(v10 + 448);
                if ( v27 < v17 )
                {
                  v28 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
                  goto LABEL_71;
                }
                if ( *(_QWORD *)(v10 + 40) > v17 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v29 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v29 < v27 )
                    {
                      if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868288LL);
                      *(_QWORD *)(v10 + 448) = v29;
                    }
                    goto LABEL_75;
                  }
                  if ( (v26 & 0x200) == 0 )
                    goto LABEL_74;
                  v28 = v27 == v17;
LABEL_71:
                  if ( !v28 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868288LL);
LABEL_74:
                  *(_QWORD *)(v10 + 448) = v17;
                }
              }
LABEL_75:
              *(_QWORD *)(v10 + 40) = v17;
              goto LABEL_76;
            }
LABEL_136:
            if ( v47 )
            {
              if ( *(_WORD *)v10 != 1794 )
                v10 = *(_QWORD *)(v10 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
            }
            NtfsCleanupIrpContext((__int64)v49, 0LL, v19);
            KeLeaveCriticalRegion();
            return v44;
          }
        }
      }
    }
    v44 = 0;
    if ( !v45 )
      goto LABEL_136;
    FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144, v19);
    v38 = *(_DWORD *)(v10 + 184);
    if ( (v38 & 0x20000) == 0 || *(_QWORD *)(v10 + 32) >= v53 )
      goto LABEL_134;
    v39 = *(_QWORD *)(v10 + 448);
    if ( v53 < v39 )
      v39 = v53;
    if ( v39 <= *(_QWORD *)(v10 + 40) )
    {
LABEL_134:
      *(_QWORD *)(v10 + 32) = v53;
      v37 = v10 + 144;
      goto LABEL_135;
    }
    if ( (v38 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868320LL);
    v40 = *(_DWORD *)(v10 + 184);
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *(_QWORD *)(v10 + 448);
      if ( v41 < v39 )
      {
        v42 = (*(_DWORD *)(v10 + 184) & 0x200) == 0;
        goto LABEL_129;
      }
      if ( *(_QWORD *)(v10 + 40) > v39 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 272) + 16LL) && v39 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868320LL);
            *(_QWORD *)(v10 + 448) = v43;
          }
          goto LABEL_133;
        }
        if ( (v40 & 0x200) == 0 )
          goto LABEL_132;
        v42 = v41 == v39;
LABEL_129:
        if ( !v42 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868320LL);
LABEL_132:
        *(_QWORD *)(v10 + 448) = v39;
      }
    }
LABEL_133:
    *(_QWORD *)(v10 + 40) = v39;
    goto LABEL_134;
  }
  return 0;
}
