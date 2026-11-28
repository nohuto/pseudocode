/*
 * XREFs of NtfsSetEncryption @ 0x1C01D2CF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000A1C0 (NtfsDeleteEncryptionContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003E1C0 (WPP_SF_qqq.c)
 *     NtfsEncryptStream @ 0x1C0041D7C (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F5E08 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // rsi
  __int64 v5; // r9
  int v6; // r14d
  __int64 v7; // rdi
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // r9
  bool *v13; // r15
  SIZE_T v14; // rsi
  unsigned int v15; // r15d
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int i; // eax
  __int64 v23; // rcx
  _DWORD *v24; // r13
  char v25; // cl
  __int64 v26; // r12
  int v27; // eax
  _QWORD *v28; // r14
  __int64 v29; // r12
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r14
  _QWORD *NextChildScb; // rax
  __int64 v34; // r9
  PSLIST_ENTRY v35; // r14
  int v36; // r8d
  int v37; // r8d
  __int64 v38; // rcx
  __int64 v39; // r14
  __int64 v40; // r9
  __int64 v41; // r8
  int v42; // r14d
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  char v46; // al
  char v47; // dl
  __int64 v48; // rcx
  int v49; // eax
  char v50; // al
  __int64 v51; // r8
  PSLIST_ENTRY v52; // r14
  __int64 v53; // r15
  int v54; // r8d
  int v55; // r8d
  __int64 v56; // rdi
  __int64 v57; // rsi
  __int64 *v58; // r14
  unsigned int j; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  unsigned int k; // eax
  __int64 v63; // [rsp+20h] [rbp-258h]
  size_t Size; // [rsp+38h] [rbp-240h]
  size_t Sizea; // [rsp+38h] [rbp-240h]
  char v66; // [rsp+B0h] [rbp-1C8h]
  char v67; // [rsp+B2h] [rbp-1C6h]
  char v68; // [rsp+B3h] [rbp-1C5h]
  char v69; // [rsp+B4h] [rbp-1C4h]
  char v70; // [rsp+B5h] [rbp-1C3h]
  char v71; // [rsp+B6h] [rbp-1C2h]
  char v72; // [rsp+B7h] [rbp-1C1h]
  char v73; // [rsp+B8h] [rbp-1C0h]
  bool v74; // [rsp+B9h] [rbp-1BFh]
  char v75; // [rsp+BAh] [rbp-1BEh]
  int v76; // [rsp+BCh] [rbp-1BCh]
  unsigned int v77; // [rsp+C4h] [rbp-1B4h]
  char v78; // [rsp+C8h] [rbp-1B0h]
  int v79[2]; // [rsp+D0h] [rbp-1A8h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-1A0h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-198h]
  int v82; // [rsp+E8h] [rbp-190h]
  __int64 v83; // [rsp+F0h] [rbp-188h] BYREF
  __int64 v84; // [rsp+F8h] [rbp-180h]
  int v85; // [rsp+100h] [rbp-178h]
  int v86; // [rsp+104h] [rbp-174h]
  SIZE_T Length; // [rsp+108h] [rbp-170h]
  __int64 v88; // [rsp+110h] [rbp-168h] BYREF
  __int64 v89[2]; // [rsp+118h] [rbp-160h] BYREF
  __int64 v90; // [rsp+128h] [rbp-150h]
  PSLIST_ENTRY v91[2]; // [rsp+130h] [rbp-148h] BYREF
  volatile void *Address; // [rsp+140h] [rbp-138h]
  __int64 v93[12]; // [rsp+150h] [rbp-128h] BYREF
  int v94; // [rsp+1B0h] [rbp-C8h]
  unsigned int v95; // [rsp+1B4h] [rbp-C4h]
  __int64 v96; // [rsp+1C0h] [rbp-B8h]
  bool *v97; // [rsp+1C8h] [rbp-B0h]
  _DWORD *v98; // [rsp+1D0h] [rbp-A8h]
  volatile void *v99; // [rsp+1D8h] [rbp-A0h]
  __int64 v100; // [rsp+1E0h] [rbp-98h]
  __m128i v101; // [rsp+1F0h] [rbp-88h] BYREF
  __int64 v102; // [rsp+200h] [rbp-78h]

  v2 = a2;
  v90 = a2;
  v89[1] = a1;
  v76 = 0;
  v91[0] = 0LL;
  v96 = *(_QWORD *)(a2 + 184);
  v4 = v96;
  v75 = 0;
  v78 = 0;
  v66 = 0;
  v67 = 0;
  v71 = 0;
  v72 = 0;
  v69 = 0;
  v74 = 0;
  v73 = 0;
  v70 = 0;
  v91[1] = (PSLIST_ENTRY)-1LL;
  v82 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v83, v79, (__int64)&v80, (__int64)&v88, 1);
  v85 = v6;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u )
  {
    v7 = v80;
  }
  else
  {
    v7 = v80;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
        a1,
        v80,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202483LL);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202484LL;
LABEL_304:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v10 = v83;
  if ( (*(_DWORD *)(v83 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1202493LL);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202494LL;
    goto LABEL_304;
  }
  if ( (*(_DWORD *)(v83 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1202503LL);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202504LL;
    goto LABEL_304;
  }
  v11 = v88;
  v81 = v88;
  if ( v88 && (*(_DWORD *)(v88 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202515LL);
    LOBYTE(v5) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202516LL;
    goto LABEL_304;
  }
  Address = *(volatile void **)(v4 + 32);
  v99 = Address;
  LODWORD(Length) = *(_DWORD *)(v4 + 16);
  v94 = Length;
  v13 = (bool *)NtfsMapUserBuffer(v2, 16);
  v97 = v13;
  v14 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)Length < 8 || v13 && !(_DWORD)v14 )
  {
    v8 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1202539LL);
    LOBYTE(v12) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202540LL;
    goto LABEL_304;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(Address, (unsigned int)Length, 1u);
    if ( v13 )
      ProbeForWrite(v13, v14, 1u);
  }
  v15 = *(_DWORD *)Address;
  v77 = *(_DWORD *)Address;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v97 )
    *v97 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v63) = v15;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
      a1,
      v63);
  }
  if ( v15 > 4 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202583LL);
    LOBYTE(v12) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202584LL;
    goto LABEL_304;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v11 + 100);
  if ( v15 == 3 && ((*(_DWORD *)(v7 + 184) & 0x80000) != 0 || *(_DWORD *)(v7 + 240) == 160 && *(_BYTE *)(v7 + 444)) )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202606LL);
    LOBYTE(v12) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202607LL;
    goto LABEL_304;
  }
  if ( *(_BYTE *)(v10 + 842) < 2u )
  {
    v8 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1202616LL);
    LOBYTE(v12) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741156, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1202617LL;
    goto LABEL_304;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x400000) == 0 )
  {
    v17 = *(_QWORD *)v79;
    v18 = *(_QWORD *)(*(_QWORD *)v79 + 304LL);
    if ( v18 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
      v20 = 1LL;
      v73 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v17 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863934LL, 1202702LL);
        v76 = -1072103362;
        goto LABEL_263;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v73 = 0;
    }
    v75 = NtfsAcquireSharedVcb(a1, v10, 1);
    if ( *(_QWORD *)(v17 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v17, 1u);
      for ( i = 0; ; ++i )
      {
        v95 = i;
        if ( i >= 2 )
          break;
        v23 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v23 || v23 == v17 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v17;
          break;
        }
      }
      v70 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 1);
    v19 = 1LL;
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1202735LL);
      v76 = -1073741202;
LABEL_263:
      v56 = *(_QWORD *)v79;
      if ( v69 )
      {
        if ( (v78 & 2) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)v79 + 160LL) |= 0x4000u;
          if ( v74 )
            *(_DWORD *)(v56 + 4) |= 0x2000u;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v79 + 4LL) &= ~0x2000u;
          *(_DWORD *)(v56 + 160) &= ~0x4000u;
        }
        if ( (v78 & 1) != 0 )
        {
          *(_WORD *)(v80 + 444) |= 0x4000u;
        }
        else
        {
          v57 = v80;
          *(_WORD *)(v80 + 444) &= ~0x4000u;
          v58 = (__int64 *)(v57 + 488);
          if ( *(_QWORD *)(v57 + 488) )
          {
            _guard_dispatch_icall_fptr();
            *(_DWORD *)(v57 + 184) &= ~0x80000000;
            v20 = *v58;
            if ( *v58 )
            {
              ExFreePoolWithTag((PVOID)v20, 0);
              *v58 = 0LL;
            }
          }
        }
      }
      if ( v70 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( j = 0; j < 2; ++j )
          {
            v20 = j;
            v60 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v60 || v60 == v56 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v56;
              break;
            }
          }
        }
        else
        {
          v61 = v56;
          if ( *(_WORD *)v56 != 1794 )
            v61 = *(_QWORD *)(v56 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v61 + 104));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              v20 = k;
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v56 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
      }
      if ( v75 )
        ExReleaseResourceLite((PERESOURCE)(v83 + 2232));
      if ( v66 )
        NtfsCleanupAttributeContext(v20, v93);
      if ( v73 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v56 + 304) + 136LL));
      if ( (_BYTE)NtfsStatusDebugFlags && v76 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v76, 1203915LL);
      v8 = v76;
      LOBYTE(v19) = v2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v76, v19, v76 >= 0);
      return v8;
    }
    if ( (dword_1C00841F0 & 0x80u) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1202746LL);
      v76 = -1073741808;
      goto LABEL_263;
    }
    v98 = (_DWORD *)(v7 + 240);
    if ( *(_DWORD *)(v7 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v7 + 680) )
        NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v7, 0LL, 1);
    }
    v24 = (_DWORD *)(v17 + 160);
    if ( (*(_DWORD *)(v17 + 160) & 0x4000) != 0 )
    {
      v25 = 2;
      v74 = (*(_DWORD *)(v17 + 4) & 0x2000) != 0;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        v25 = 3;
      v78 = v25;
    }
    v84 = *(_QWORD *)(v11 + 72);
    v89[0] = v84;
    if ( v15 - 1 <= 1 )
    {
      NtfsPrepareForUpdateDuplicate(a1, v17, v89, (__int64 *)v91, 1, 0);
      v84 = v89[0];
    }
    v26 = *(_QWORD *)(v7 + 488);
    v100 = v26;
    if ( !qword_1C0084268 )
      goto LABEL_108;
    v27 = _guard_dispatch_icall_fptr();
    v76 = v27;
    v28 = (_QWORD *)(v7 + 488);
    if ( v27 >= 0 && !v26 && *v28 )
      *(_DWORD *)(v7 + 184) &= ~0x1000000u;
    if ( v15 == 4 && !*v28 && v27 >= 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
      _InterlockedAdd64((volatile signed __int64 *)(v83 + 8648), 1uLL);
      v81 = v88;
      v7 = v80;
      v17 = *(_QWORD *)v79;
      v15 = v77;
      v29 = v89[0];
    }
    else
    {
LABEL_108:
      v29 = v84;
    }
    v69 = 1;
    v30 = 0x4000LL;
    if ( v15 == 1 && (*v24 & 0x4000) == 0 )
    {
      *v24 |= 0x4000u;
      *(_DWORD *)(v17 + 4) |= 0x10u;
      *(_DWORD *)(v17 + 168) |= 4u;
      v67 = 1;
    }
    if ( v15 == 3 && (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
    {
      memset(v93, 0, 0x58uLL);
      v66 = 1;
      if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
        && (*(_DWORD *)(v17 + 4) & 0x10000) != 0
        && (dword_1C0084254 & 1) != 0
        && *v98 == 128 )
      {
        if ( NtfsLookupInFileRecord(a1, v17, (_DWORD *)(v17 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v93) )
        {
          v84 = v93[0];
          if ( !*(_BYTE *)(v93[0] + 9) )
          {
            v32 = 0LL;
            if ( !*(_BYTE *)(v93[0] + 8) )
              NtfsConvertToNonresident(a1, v17, v93[0], 1, v93);
            do
            {
              NextChildScb = NtfsGetNextChildScb(v17, v32, 0);
              v32 = (__int64)NextChildScb;
            }
            while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
            v31 = 0x4000LL;
            if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
              NtfsEncryptStream(a1, v17, (__int64)NextChildScb, (__m128i **)v93, 0);
          }
        }
        NtfsCleanupAttributeContext(v31, v93);
        memset(v93, 0, 0x58uLL);
      }
      if ( v85 == 2 )
      {
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v7 + 168),
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_DWORD *)(v7 + 240),
                (PCUNICODE_STRING)(v7 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v93)
          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1203012,
            v34,
            (int *)(*(_QWORD *)(v7 + 168) + 8LL),
            *(_QWORD *)(v7 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125B44LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203012LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203012LL);
        }
        if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
          NtfsConvertToNonresident(a1, v17, v93[0], 1, v93);
        NtfsEncryptStream(a1, v17, v7, (__m128i **)v93, 0);
      }
      else
      {
        if ( !NtfsLookupInFileRecord(
                a1,
                v17,
                (_DWORD *)(v17 + 8),
                144,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (__int64)v93) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2u,
            1203056,
            0,
            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
            *(_QWORD *)(v7 + 168),
            *(_DWORD *)(v7 + 240),
            *(_WORD *)(v7 + 248) >> 1,
            *(void **)(v7 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300125B70LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203056LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203056LL);
        }
        NtfsEncryptStream(a1, v17, v7, (__m128i **)v93, 1);
      }
      v67 = 1;
    }
    if ( (*(_DWORD *)(v17 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation(a1, v17);
      v71 = 1;
      v35 = v91[0];
      if ( !NtfsUpdateDuplicateInfo(a1, v17, v29, v91[0]) )
      {
        if ( v35 && (*(_DWORD *)(v81 + 4) & 8) == 0 )
        {
          v36 = *(_DWORD *)(v17 + 168) | *(_DWORD *)(v29 + 204);
          v37 = (v36 & 0x40000000) != 0 ? v36 & 0x1F4 | 8 : v36 & 0x1FC;
          v86 = v37;
          if ( v37 )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(v81 + 72),
              *(_QWORD *)(v17 + 88),
              (unsigned __int16 *)(v81 + 16),
              *(unsigned __int16 *)(v81 + 32),
              0LL,
              v37,
              3,
              *((_QWORD *)&v91[0][10].Next + 1),
              0LL);
        }
        NtfsUpdateLcbDuplicateInfo(v17, v29);
        v72 = 1;
      }
    }
    if ( v66 )
    {
      NtfsCleanupAttributeContext(v30, v93);
      v66 = 0;
    }
    if ( v67 )
      NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
    if ( v76 < 0 )
      NtfsRaiseStatusInternal(a1, v76, 0, 0, 0LL);
    if ( ((v15 - 1) & 0xFFFFFFFD) != 0 )
    {
      v39 = v81;
    }
    else
    {
      NtfsCheckpointCurrentTransaction(a1);
      v38 = v81;
      if ( v71 )
      {
        *(_DWORD *)(v17 + 4) &= ~0x10u;
        v71 = 0;
      }
      if ( v72 )
      {
        *(_DWORD *)(v17 + 168) = 0;
        v72 = 0;
      }
      if ( v67 )
        _InterlockedOr((volatile signed __int32 *)(v38 + 4), 0x600000u);
      v67 = 0;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v69 = 0;
      v70 = 0;
      v39 = v88;
      v81 = v88;
      v7 = v80;
      v17 = *(_QWORD *)v79;
      v15 = v77;
    }
    v2 = v90;
    v89[0] = *(_QWORD *)(v39 + 72);
    if ( v15 == 4 || v15 == 2 && (*(_DWORD *)(v17 + 16) & 0x100) != 0 )
    {
      NtfsDeleteEncryptionContext(v7);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
      _InterlockedAdd64((volatile signed __int64 *)(v83 + 8648), 1uLL);
      v7 = v80;
      if ( (*(_WORD *)(v80 + 444) & 0x4000) != 0 )
      {
        memset(v93, 0, 0x58uLL);
        v66 = 1;
        if ( v85 == 2 )
        {
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v80 + 168),
                  (_DWORD *)(*(_QWORD *)(v80 + 168) + 8LL),
                  *(_DWORD *)(v80 + 240),
                  (PCUNICODE_STRING)(v80 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v93)
            && (*(_DWORD *)(v7 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              1203422,
              v40,
              (int *)(*(_QWORD *)(v7 + 168) + 8LL),
              *(_QWORD *)(v7 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125CDELL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203422LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203422LL);
          }
          v15 = v77;
        }
        else
        {
          v15 = v77;
          if ( v77 == 4 )
          {
            v17 = *(_QWORD *)v79;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(__int64 *)v79,
                    (_DWORD *)(*(_QWORD *)v79 + 8LL),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v93) )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2u,
                1203445,
                0,
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_QWORD *)(v7 + 168),
                *(_DWORD *)(v7 + 240),
                *(_WORD *)(v7 + 248) >> 1,
                *(void **)(v7 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400125CF5LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203445LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203445LL);
            }
            goto LABEL_184;
          }
        }
        v17 = *(_QWORD *)v79;
LABEL_184:
        if ( v93[6] )
          v41 = *(unsigned int *)(v93[4] + 16);
        else
          v41 = *(unsigned int *)(v17 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v17 + 88) + 48LL),
          (LARGE_INTEGER)(v41 << *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(v17 + 88) + 352LL),
          (PVOID *)&v93[2]);
        v42 = v93[0];
        v84 = v93[0];
        v101 = *(__m128i *)v93[0];
        v102 = *(_QWORD *)(v93[0] + 16);
        v101.m128i_i16[6] = _mm_srli_si128(v101, 8).m128i_i16[2] & 0xBFFF;
        if ( v93[6] )
          v43 = *(unsigned int *)(v93[4] + 16);
        else
          v43 = *(unsigned int *)(v17 + 8);
        NtfsWriteLog(
          a1,
          *(_QWORD *)(v83 + 48),
          (void *)v93[2],
          7,
          v101.m128i_i64,
          24,
          7,
          (__int64 *)v93[0],
          24,
          v43 << *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL),
          LOWORD(v93[0]) - LOWORD(v93[1]),
          0,
          *(_DWORD *)(v83 + 352));
        NtfsRestartChangeValue(v93[1], v42 - LODWORD(v93[1]), 0, &v101, 0x18u, 0);
        *(_WORD *)(v7 + 444) &= ~0x4000u;
        if ( v85 != 2 )
          *(_DWORD *)(v17 + 4) &= ~0x2000u;
        NtfsCleanupAttributeContext(v44, v93);
        memset(v93, 0, 0x58uLL);
        for ( LOBYTE(v45) = NtfsLookupInFileRecord(a1, v17, (_DWORD *)(v17 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
              (_BYTE)v45;
              LOBYTE(v45) = v46 )
        {
          v84 = v93[0];
          if ( (!*(_BYTE *)(v93[0] + 8) || !*(_QWORD *)(v93[0] + 16)) && (*(_WORD *)(v93[0] + 12) & 0x4000) != 0 )
            break;
          if ( v93[5] )
          {
            LODWORD(Size) = 0;
            v46 = NtfsLookupExternalAttribute(a1, v17, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v93);
          }
          else
          {
            v46 = NtfsLookupInFileRecord(a1, v17, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
          }
        }
        if ( !(_BYTE)v45 && (*(_DWORD *)(v17 + 160) & 0x10000000) != 0 )
        {
          NtfsCleanupAttributeContext(v45, v93);
          memset(v93, 0, 0x58uLL);
          v47 = NtfsLookupInFileRecord(
                  a1,
                  v17,
                  (_DWORD *)(v17 + 8),
                  144,
                  &NtfsFileNameIndex,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v93);
          if ( !v47 )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2u,
              1203568,
              0,
              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
              *(_QWORD *)(v7 + 168),
              *(_DWORD *)(v7 + 240),
              *(_WORD *)(v7 + 248) >> 1,
              *(void **)(v7 + 256));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500125D70LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203568LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203568LL);
          }
          v84 = v93[0];
          LOBYTE(v45) = (*(_WORD *)(v93[0] + 12) & 0x4000) != 0 ? v47 : 0;
        }
        if ( v97 )
        {
          *v97 = (_BYTE)v45 == 0;
          v48 = 1LL;
          *(_QWORD *)(v2 + 56) = 1LL;
        }
        else
        {
          v48 = 1LL;
        }
        v67 = 1;
        v81 = v88;
        goto LABEL_214;
      }
      v81 = v88;
      v17 = *(_QWORD *)v79;
      v15 = v77;
    }
    v48 = 1LL;
LABEL_214:
    if ( v15 == 2 )
    {
      v49 = *(_DWORD *)(v17 + 160);
      if ( (v49 & 0x4000) != 0 )
      {
        *(_DWORD *)(v17 + 160) = v49 & 0xFFFFBFFF;
        *(_DWORD *)(v17 + 4) |= 0x10u;
        *(_DWORD *)(v17 + 168) |= 4u;
        v67 = 1;
      }
      if ( (*(_DWORD *)(v17 + 160) & 0x4000) != 0 && (*(_DWORD *)(v17 + 16) & 0x100) == 0 )
      {
        memset(v93, 0, 0x58uLL);
        v66 = 1;
        LOBYTE(v20) = NtfsLookupInFileRecord(a1, v17, (_DWORD *)(v17 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
        while ( (_BYTE)v20 )
        {
          v84 = v93[0];
          if ( (!*(_BYTE *)(v93[0] + 8) || !*(_QWORD *)(v93[0] + 16)) && (*(_WORD *)(v93[0] + 12) & 0x4000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v51 = 1203672LL;
              goto LABEL_230;
            }
            goto LABEL_231;
          }
          if ( v93[5] )
          {
            LODWORD(Sizea) = 0;
            v50 = NtfsLookupExternalAttribute(a1, v17, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v93);
          }
          else
          {
            v50 = NtfsLookupInFileRecord(a1, v17, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
          }
          LOBYTE(v20) = v50;
        }
        if ( (*(_DWORD *)(v17 + 160) & 0x10000000) != 0 )
        {
          NtfsCleanupAttributeContext(v20, v93);
          memset(v93, 0, 0x58uLL);
          v68 = NtfsLookupInFileRecord(
                  a1,
                  v17,
                  (_DWORD *)(v17 + 8),
                  144,
                  &NtfsFileNameIndex,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v93);
          v20 = 0LL;
          if ( !v68 )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2u,
              1203704,
              0,
              (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
              *(_QWORD *)(v7 + 168),
              *(_DWORD *)(v7 + 240),
              *(_WORD *)(v7 + 248) >> 1,
              *(void **)(v7 + 256));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200125DF8LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1203704LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1203704LL);
          }
          v84 = v93[0];
          if ( (*(_WORD *)(v93[0] + 12) & 0x4000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v51 = 1203711LL;
LABEL_230:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v51);
            }
LABEL_231:
            v76 = -1073741808;
            goto LABEL_263;
          }
        }
        NtfsCleanupAttributeContext(v20, v93);
        v66 = 0;
      }
    }
    if ( ((v15 - 1) & 0xFFFFFFFD) != 0 && (*(_DWORD *)(v17 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation(a1, v17);
      v71 = 1;
      v52 = v91[0];
      v53 = v89[0];
      if ( !NtfsUpdateDuplicateInfo(a1, v17, v89[0], v91[0]) )
      {
        if ( v52 && (*(_DWORD *)(v81 + 4) & 8) == 0 )
        {
          v54 = *(_DWORD *)(v17 + 168) | *(_DWORD *)(v53 + 204);
          v55 = (v54 & 0x40000000) != 0 ? v54 & 0x1F4 | 8 : v54 & 0x1FC;
          v86 = v55;
          if ( v55 )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(v81 + 72),
              *(_QWORD *)(v17 + 88),
              (unsigned __int16 *)(v81 + 16),
              *(unsigned __int16 *)(v81 + 32),
              0LL,
              v55,
              3,
              *((_QWORD *)&v91[0][10].Next + 1),
              0LL);
        }
        NtfsUpdateLcbDuplicateInfo(v17, v89[0]);
        v72 = 1;
      }
    }
    if ( v66 )
    {
      NtfsCleanupAttributeContext(v48, v93);
      v66 = 0;
    }
    if ( v67 )
      NtfsPostUsnChangeWithOverrideOption(a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( v71 )
      *(_DWORD *)(v17 + 4) &= ~0x10u;
    if ( v72 )
      *(_DWORD *)(v17 + 168) = 0;
    if ( v67 )
      _InterlockedOr((volatile signed __int32 *)(v81 + 4), 0x600000u);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    v70 = 0;
    v69 = 0;
    goto LABEL_263;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1202626LL);
  LOBYTE(v12) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741808, v12, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1202627LL);
  return 3221225488LL;
}
