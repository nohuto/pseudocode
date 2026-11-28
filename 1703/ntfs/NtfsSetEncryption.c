/*
 * XREFs of NtfsSetEncryption @ 0x1C01BF748
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     NtfsEncryptStream @ 0x1C003D1D4 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00FADC8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsSetEncryption(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r12
  __int64 v5; // r9
  int v6; // r14d
  __int64 v7; // rsi
  unsigned __int32 v8; // esi
  __int64 v9; // r8
  __int64 v10; // r15
  bool *v11; // r12
  SIZE_T v12; // r14
  unsigned int v13; // r14d
  __int64 v14; // r12
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 i; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // ecx
  char v23; // al
  unsigned __int8 v24; // al
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r15
  _QWORD *NextChildScb; // rax
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // r8
  int v36; // r13d
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int8 v39; // al
  char v40; // dl
  PSLIST_ENTRY v41; // r13
  __int64 v42; // r12
  int v43; // edx
  int v44; // edx
  _QWORD *v45; // r12
  __int64 v46; // r13
  int v47; // eax
  __int64 v48; // r13
  __int64 *v49; // r15
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int j; // eax
  __int64 v53; // [rsp+20h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-200h]
  size_t Sizea; // [rsp+38h] [rbp-200h]
  void *v56; // [rsp+40h] [rbp-1F8h]
  void *v57; // [rsp+40h] [rbp-1F8h]
  void *v58; // [rsp+40h] [rbp-1F8h]
  char v59; // [rsp+90h] [rbp-1A8h]
  char v60; // [rsp+92h] [rbp-1A6h]
  char v61; // [rsp+93h] [rbp-1A5h]
  bool v62; // [rsp+94h] [rbp-1A4h]
  char v63; // [rsp+95h] [rbp-1A3h]
  char v64; // [rsp+96h] [rbp-1A2h]
  char v65; // [rsp+97h] [rbp-1A1h]
  char v66; // [rsp+99h] [rbp-19Fh]
  char v67; // [rsp+9Ah] [rbp-19Eh]
  signed __int32 v68; // [rsp+9Ch] [rbp-19Ch]
  char v69; // [rsp+A0h] [rbp-198h]
  __int64 v70; // [rsp+A8h] [rbp-190h] BYREF
  int v71[2]; // [rsp+B0h] [rbp-188h] BYREF
  int v72; // [rsp+B8h] [rbp-180h]
  unsigned int v73; // [rsp+BCh] [rbp-17Ch]
  SIZE_T Length; // [rsp+C0h] [rbp-178h]
  _QWORD v75[2]; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-160h]
  __int64 v77; // [rsp+E0h] [rbp-158h]
  __int64 v78; // [rsp+E8h] [rbp-150h]
  volatile void *Address; // [rsp+F0h] [rbp-148h]
  __int64 v80[12]; // [rsp+100h] [rbp-138h] BYREF
  int v81; // [rsp+160h] [rbp-D8h]
  __int64 v82; // [rsp+168h] [rbp-D0h] BYREF
  bool *v83; // [rsp+170h] [rbp-C8h]
  PSLIST_ENTRY v84; // [rsp+178h] [rbp-C0h] BYREF
  __int64 v85; // [rsp+180h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+188h] [rbp-B0h]
  volatile void *v87; // [rsp+190h] [rbp-A8h]
  unsigned int v88; // [rsp+198h] [rbp-A0h]
  __int64 v89; // [rsp+1A0h] [rbp-98h]
  __m128i v90; // [rsp+1B0h] [rbp-88h] BYREF
  __int64 v91; // [rsp+1C0h] [rbp-78h]

  v2 = a2;
  v78 = a2;
  v75[1] = a1;
  v68 = 0;
  v84 = 0LL;
  v86 = *(_QWORD *)(a2 + 184);
  v4 = v86;
  v64 = 0;
  v65 = 0;
  v69 = 0;
  v59 = 0;
  v60 = 0;
  v66 = 0;
  v67 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  a1[2] |= 1u;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)v75, v71, (__int64)&v70, (__int64)&v82, 1);
  v72 = v6;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u )
  {
    v7 = v70;
  }
  else
  {
    v7 = v70;
    if ( (a1[3] & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
        a1,
        v70,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1202369LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202370LL;
LABEL_259:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v10 = v75[0];
  if ( (*(_DWORD *)(v75[0] + 24LL) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 1202379LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073740646, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202380LL;
    goto LABEL_259;
  }
  if ( (*(_DWORD *)(v75[0] + 4LL) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 1202389LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741662, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202390LL;
    goto LABEL_259;
  }
  v77 = v82;
  if ( v82 && (*(_DWORD *)(v82 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1202401LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202402LL;
    goto LABEL_259;
  }
  Address = *(volatile void **)(v4 + 32);
  v87 = Address;
  LODWORD(Length) = *(_DWORD *)(v4 + 16);
  v81 = Length;
  v11 = (bool *)NtfsMapUserBuffer(v2, 16);
  v83 = v11;
  v12 = *(unsigned int *)(v86 + 8);
  if ( (unsigned int)Length < 8 || v11 && !(_DWORD)v12 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 1202425LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741789, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202426LL;
    goto LABEL_259;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(Address, (unsigned int)Length, 1u);
    if ( v11 )
      ProbeForWrite(v11, v12, 1u);
  }
  v13 = *(_DWORD *)Address;
  v73 = v13;
  v88 = v13;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v11 )
    *v11 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (a1[3] & 0x100000) == 0 )
  {
    LODWORD(v53) = v13;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
      a1,
      v53);
  }
  if ( v13 > 4 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1202469LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202470LL;
    goto LABEL_259;
  }
  v14 = v77;
  a1[58] = *(_DWORD *)(v77 + 100);
  if ( v13 == 3 && (*(_DWORD *)(v7 + 184) & 0x80000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1202490LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202491LL;
    goto LABEL_259;
  }
  if ( *(_BYTE *)(v10 + 842) < 2u )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000029C, 1202500LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741156, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1202501LL;
    goto LABEL_259;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x400000) == 0 )
  {
    v16 = *(_QWORD *)v71;
    v17 = *(_QWORD *)(*(_QWORD *)v71 + 304LL);
    if ( v17 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
      i = 1LL;
      v63 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v16 + 304) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v14) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1202586LL);
        v68 = -1072103362;
        goto LABEL_70;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      v63 = 0;
    }
    v65 = NtfsAcquireSharedVcb((__int64)a1, v10, 1);
    if ( *(_QWORD *)(v16 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v21, v16, 1u);
      v64 = 1;
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v7, 0);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1202618LL);
      v68 = -1073741202;
LABEL_70:
      v7 = v70;
      v16 = *(_QWORD *)v71;
LABEL_218:
      if ( v61 )
      {
        if ( (v69 & 2) != 0 )
        {
          *(_DWORD *)(v16 + 160) |= 0x4000u;
          if ( v62 )
            *(_DWORD *)(v16 + 4) |= 0x2000u;
        }
        else
        {
          *(_DWORD *)(v16 + 4) &= ~0x2000u;
          *(_DWORD *)(v16 + 160) &= ~0x4000u;
        }
        if ( (v69 & 1) != 0 )
        {
          *(_WORD *)(v7 + 444) |= 0x4000u;
        }
        else
        {
          *(_WORD *)(v7 + 444) &= ~0x4000u;
          v49 = (__int64 *)(v7 + 488);
          if ( *(_QWORD *)(v7 + 488) )
          {
            _guard_dispatch_icall_fptr();
            *(_DWORD *)(v7 + 184) &= ~0x80000000;
            i = *v49;
            if ( *v49 )
            {
              ExFreePoolWithTag((PVOID)i, 0);
              *v49 = 0LL;
            }
          }
        }
      }
      if ( v64 )
      {
        if ( a1 && a1[5] )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v50 = *(_QWORD *)&a1[2 * (unsigned int)i + 10];
            if ( !v50 || v50 == v16 )
            {
              *(_QWORD *)&a1[2 * (unsigned int)i + 10] = v16;
              break;
            }
          }
        }
        else
        {
          v51 = v16;
          if ( *(_WORD *)v16 != 1794 )
            v51 = *(_QWORD *)(v16 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v51 + 104));
          if ( a1 )
          {
            for ( j = 0; j < 2; ++j )
            {
              i = j;
              if ( *(_QWORD *)&a1[2 * j + 10] == v16 )
                *(_QWORD *)&a1[2 * j + 10] = 0LL;
            }
          }
        }
      }
      if ( v65 )
        ExReleaseResourceLite((PERESOURCE)(v75[0] + 2232LL));
      if ( v59 )
        NtfsCleanupAttributeContext(i, v80);
      if ( v63 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 304) + 136LL));
      if ( NtfsStatusDebugFlags && v68 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v68, 1203419LL);
      v8 = v68;
      LOBYTE(v18) = v2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, v68, v18, v68 >= 0);
      return v8;
    }
    if ( (dword_1C007F1D0 & 0x80u) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202629LL);
      v68 = -1073741808;
      goto LABEL_70;
    }
    if ( *(_DWORD *)(v7 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v7 + 672) )
        NtfsUpdateIndexScbFromAttribute((__int64)a1, v7, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v7 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, v7, 0LL, v18);
    }
    v22 = *(_DWORD *)(v16 + 160) & 0x4000;
    if ( v22 )
    {
      v62 = (*(_DWORD *)(v16 + 4) & 0x2000) != 0;
      v23 = 2;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        v23 = 3;
      v69 = v23;
    }
    v61 = 1;
    if ( v73 == 2 && v22 )
    {
      memset(v80, 0, 0x58uLL);
      v59 = 1;
      LODWORD(v56) = 0;
      LOBYTE(i) = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v16,
                    (_DWORD *)(v16 + 8),
                    128,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    (size_t)v56,
                    (__int64)v80);
      while ( (_BYTE)i )
      {
        v76 = v80[0];
        if ( (!*(_BYTE *)(v80[0] + 8) || !*(_QWORD *)(v80[0] + 16)) && (*(_WORD *)(v80[0] + 12) & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v25 = 1202715LL;
            goto LABEL_103;
          }
          goto LABEL_104;
        }
        if ( v80[5] )
        {
          LODWORD(Size) = 0;
          v24 = NtfsLookupExternalAttribute((__int64)a1, v16, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v80);
        }
        else
        {
          LODWORD(v56) = 0;
          v24 = NtfsLookupInFileRecord((__int64)a1, v16, 0LL, 128, 0LL, 0LL, 0, 0LL, (size_t)v56, (__int64)v80);
        }
        i = v24;
      }
      if ( (*(_DWORD *)(v16 + 160) & 0x10000000) != 0 )
      {
        NtfsCleanupAttributeContext(i, v80);
        memset(v80, 0, 0x58uLL);
        LODWORD(v56) = 0;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                v16,
                (_DWORD *)(v16 + 8),
                144,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                (size_t)v56,
                (__int64)v80) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            2u,
            1202747,
            0,
            (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
            *(_QWORD *)(v7 + 168),
            *(_DWORD *)(v7 + 240),
            *(_WORD *)(v7 + 248) >> 1,
            *(void **)(v7 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC200125A3BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1202747LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1202747LL);
        }
        v76 = v80[0];
        if ( (*(_WORD *)(v80[0] + 12) & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v25 = 1202754LL;
LABEL_103:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v25);
          }
LABEL_104:
          v68 = -1073741808;
          v7 = v70;
          v16 = *(_QWORD *)v71;
          v2 = v78;
          goto LABEL_218;
        }
      }
      NtfsCleanupAttributeContext(i, v80);
    }
    v85 = *(_QWORD *)(v77 + 72);
    NtfsPrepareForUpdateDuplicate((__int64)a1, v16, &v85, (__int64 *)&v84, 1, 0);
    v26 = 1LL;
    if ( v73 == 1 )
    {
      v27 = *(_DWORD *)(v16 + 160);
      if ( (v27 & 0x4000) == 0 )
      {
        v28 = v27 | 0x4000;
LABEL_117:
        *(_DWORD *)(v16 + 160) = v28;
        *(_DWORD *)(v16 + 4) |= 0x10u;
        *(_DWORD *)(v16 + 168) |= 4u;
        v60 = 1;
      }
    }
    else
    {
      if ( v73 != 2 )
      {
        v59 = 0;
        if ( v73 == 3 )
        {
          if ( (*(_WORD *)(v7 + 444) & 0x4000) == 0 )
          {
            memset(v80, 0, 0x58uLL);
            v59 = 1;
            if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
              && (*(_DWORD *)(v16 + 4) & 0x10000) != 0
              && (dword_1C007F234 & 1) != 0
              && *(_DWORD *)(v7 + 240) == 128 )
            {
              LODWORD(v56) = 0;
              if ( NtfsLookupInFileRecord(
                     (__int64)a1,
                     v16,
                     (_DWORD *)(v16 + 8),
                     128,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     (size_t)v56,
                     (__int64)v80) )
              {
                v76 = v80[0];
                if ( !*(_BYTE *)(v80[0] + 9) )
                {
                  v31 = 0LL;
                  if ( !*(_BYTE *)(v80[0] + 8) )
                    NtfsConvertToNonresident((__int64)a1, v16, (int *)v80[0], 1, v80);
                  do
                  {
                    NextChildScb = NtfsGetNextChildScb(v16, v31, 0);
                    v31 = (__int64)NextChildScb;
                  }
                  while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                  NtfsEncryptStream((__int64)a1, v16, (__int64)NextChildScb, (__m128i **)v80, 0);
                }
              }
              NtfsCleanupAttributeContext(v30, v80);
              memset(v80, 0, 0x58uLL);
            }
            if ( v72 == 2 )
            {
              LODWORD(v56) = 0;
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *(_QWORD *)(v7 + 168),
                      (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                      *(_DWORD *)(v7 + 240),
                      (PCUNICODE_STRING)(v7 + 248),
                      0LL,
                      0,
                      0LL,
                      (size_t)v56,
                      (__int64)v80)
                && (*(_DWORD *)(v7 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  (__int64)a1,
                  2u,
                  1202909,
                  v33,
                  (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                  *(_QWORD *)(v7 + 168));
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900125ADDLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1202909LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v7 + 168) + 8,
                  *(_QWORD *)(v7 + 168),
                  1202909LL);
              }
              if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
                NtfsConvertToNonresident((__int64)a1, v16, (int *)v80[0], 1, v80);
              NtfsEncryptStream((__int64)a1, v16, v7, (__m128i **)v80, 0);
            }
            else
            {
              LODWORD(v56) = 0;
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      v16,
                      (_DWORD *)(v16 + 8),
                      144,
                      &NtfsFileNameIndex,
                      0LL,
                      0,
                      0LL,
                      (size_t)v56,
                      (__int64)v80) )
              {
                NtfsAttachCorruption_IndexAttribute(
                  (__int64)a1,
                  2u,
                  1202950,
                  0,
                  (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                  *(_QWORD *)(v7 + 168),
                  *(_DWORD *)(v7 + 240),
                  *(_WORD *)(v7 + 248) >> 1,
                  *(void **)(v7 + 256));
                NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC300125B06LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1202950LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v7 + 168) + 8,
                  *(_QWORD *)(v7 + 168),
                  1202950LL);
              }
              NtfsEncryptStream((__int64)a1, v16, v7, (__m128i **)v80, 1);
            }
            v60 = 1;
          }
        }
        else if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
        {
          memset(v80, 0, 0x58uLL);
          v59 = 1;
          if ( v72 == 2 )
          {
            LODWORD(v56) = 0;
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v7 + 168),
                    (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                    *(_DWORD *)(v7 + 240),
                    (PCUNICODE_STRING)(v7 + 248),
                    0LL,
                    0,
                    0LL,
                    (size_t)v56,
                    (__int64)v80)
              && (*(_DWORD *)(v7 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (__int64)a1,
                2u,
                1202976,
                v34,
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_QWORD *)(v7 + 168));
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900125B20LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1202976LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v7 + 168) + 8,
                *(_QWORD *)(v7 + 168),
                1202976LL);
            }
          }
          else
          {
            LODWORD(v56) = 0;
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    v16,
                    (_DWORD *)(v16 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    (size_t)v56,
                    (__int64)v80) )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1202998,
                0,
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_QWORD *)(v7 + 168),
                *(_DWORD *)(v7 + 240),
                *(_WORD *)(v7 + 248) >> 1,
                *(void **)(v7 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC400125B36LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1202998LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v7 + 168) + 8,
                *(_QWORD *)(v7 + 168),
                1202998LL);
            }
          }
          if ( v80[6] )
            v35 = *(unsigned int *)(v80[4] + 16);
          else
            v35 = *(unsigned int *)(v16 + 8);
          NtfsPinMappedData(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v16 + 88) + 48LL),
            (LARGE_INTEGER)(v35 << *(_BYTE *)(*(_QWORD *)(v16 + 88) + 484LL)),
            *(_DWORD *)(*(_QWORD *)(v16 + 88) + 352LL),
            (PVOID *)&v80[2]);
          v36 = v80[0];
          v76 = v80[0];
          v90 = *(__m128i *)v80[0];
          v91 = *(_QWORD *)(v80[0] + 16);
          v90.m128i_i16[6] = _mm_srli_si128(v90, 8).m128i_i16[2] & 0xBFFF;
          if ( v80[6] )
            v37 = *(unsigned int *)(v80[4] + 16);
          else
            v37 = *(unsigned int *)(v16 + 8);
          NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v75[0] + 48LL),
            (void *)v80[2],
            7,
            v90.m128i_i64,
            24,
            7,
            (__int64 *)v80[0],
            24,
            v37 << *(_BYTE *)(*(_QWORD *)(v16 + 88) + 484LL),
            LOWORD(v80[0]) - LOWORD(v80[1]),
            0,
            *(_DWORD *)(v75[0] + 352LL));
          NtfsRestartChangeValue(v80[1], v36 - LODWORD(v80[1]), 0, &v90, 0x18u, 0);
          *(_WORD *)(v7 + 444) &= ~0x4000u;
          if ( v72 != 2 )
            *(_DWORD *)(v16 + 4) &= ~0x2000u;
          NtfsCleanupAttributeContext(v38, v80);
          memset(v80, 0, 0x58uLL);
          LODWORD(v57) = 0;
          LOBYTE(v26) = NtfsLookupInFileRecord(
                          (__int64)a1,
                          v16,
                          (_DWORD *)(v16 + 8),
                          128,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          (size_t)v57,
                          (__int64)v80);
          while ( (_BYTE)v26 )
          {
            v76 = v80[0];
            if ( (!*(_BYTE *)(v80[0] + 8) || !*(_QWORD *)(v80[0] + 16)) && (*(_WORD *)(v80[0] + 12) & 0x4000) != 0 )
              goto LABEL_186;
            if ( v80[5] )
            {
              LODWORD(Sizea) = 0;
              v39 = NtfsLookupExternalAttribute((__int64)a1, v16, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v80);
            }
            else
            {
              LODWORD(v58) = 0;
              v39 = NtfsLookupInFileRecord((__int64)a1, v16, 0LL, 128, 0LL, 0LL, 0, 0LL, (size_t)v58, (__int64)v80);
            }
            v26 = v39;
          }
          if ( (*(_DWORD *)(v16 + 160) & 0x10000000) != 0 )
          {
            NtfsCleanupAttributeContext(v26, v80);
            memset(v80, 0, 0x58uLL);
            LODWORD(v58) = 0;
            v40 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v16,
                    (_DWORD *)(v16 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    (size_t)v58,
                    (__int64)v80);
            if ( !v40 )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1203121,
                0,
                (_DWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
                *(_QWORD *)(v7 + 168),
                *(_DWORD *)(v7 + 240),
                *(_WORD *)(v7 + 248) >> 1,
                *(void **)(v7 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC500125BB1LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1203121LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v7 + 168) + 8,
                *(_QWORD *)(v7 + 168),
                1203121LL);
            }
            v76 = v80[0];
            v26 = *(unsigned __int16 *)(v80[0] + 12);
            LOWORD(v26) = -(v26 & 0x4000);
            LOBYTE(v26) = (_WORD)v26 != 0 ? v40 : 0;
          }
LABEL_186:
          if ( v83 )
          {
            *v83 = (_BYTE)v26 == 0;
            *(_QWORD *)(v78 + 56) = 1LL;
          }
          v60 = 1;
        }
        goto LABEL_189;
      }
      v29 = *(_DWORD *)(v16 + 160);
      if ( (v29 & 0x4000) != 0 )
      {
        v28 = v29 & 0xFFFFBFFF;
        goto LABEL_117;
      }
    }
    v59 = 0;
LABEL_189:
    v83 = (bool *)(v16 + 4);
    if ( (*(_DWORD *)(v16 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation((__int64)a1, v16);
      v66 = 1;
      v41 = v84;
      v42 = v85;
      if ( !NtfsUpdateDuplicateInfo((__int64)a1, v16, v85, v84) )
      {
        if ( v41 && (*(_DWORD *)(v77 + 4) & 8) == 0 )
        {
          v43 = *(_DWORD *)(v16 + 168) | *(_DWORD *)(v42 + 196);
          v44 = (v43 & 0x40000000) != 0 ? v43 & 0x1F4 | 8 : v43 & 0x1FC;
          v72 = v44;
          if ( v44 )
            NtfsReportDirNotify(
              (__int64)a1,
              *(_QWORD *)(v77 + 72),
              *(_QWORD *)(v16 + 88),
              (unsigned __int16 *)(v77 + 16),
              *(unsigned __int16 *)(v77 + 32),
              0LL,
              v44,
              3,
              *((_QWORD *)&v41[10].Next + 1));
        }
        NtfsUpdateLcbDuplicateInfo(v16, v42);
        v67 = 1;
      }
    }
    if ( v59 )
    {
      NtfsCleanupAttributeContext(v26, v80);
      v59 = 0;
    }
    v45 = (_QWORD *)(v7 + 488);
    v46 = *(_QWORD *)(v7 + 488);
    v89 = v46;
    if ( !qword_1C007F248 )
      goto LABEL_210;
    v47 = _guard_dispatch_icall_fptr();
    v68 = v47;
    if ( v47 >= 0 && !v46 && *v45 )
      *(_DWORD *)(v7 + 184) &= ~0x1000000u;
    if ( v73 == 4 && !*v45 && v47 >= 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0x7FFFFFFFu);
      _InterlockedIncrement64((volatile signed __int64 *)(v75[0] + 8712LL));
      v48 = v82;
      v7 = v70;
      v16 = *(_QWORD *)v71;
    }
    else
    {
LABEL_210:
      v48 = v77;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, v7, 0x40000u, 0, 0LL, 0LL, 0LL);
    NtfsCleanupTransaction((__int64)a1, v68, 1);
    if ( v66 )
      *(_DWORD *)v83 &= ~0x10u;
    if ( v67 )
      *(_DWORD *)(v16 + 168) = 0;
    if ( v60 )
    {
      _InterlockedOr((volatile signed __int32 *)(v48 + 4), 0x600000u);
      v7 = v70;
      v16 = *(_QWORD *)v71;
    }
    v61 = 0;
    v2 = v78;
    goto LABEL_218;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 1202510LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741808, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202511LL);
  return 3221225488LL;
}
