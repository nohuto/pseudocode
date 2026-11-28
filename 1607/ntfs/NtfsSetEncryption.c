/*
 * XREFs of NtfsSetEncryption @ 0x1C01A0C08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 *     NtfsEncryptStream @ 0x1C0039ED4 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F664C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r12
  int v5; // r14d
  __int64 v6; // rsi
  unsigned __int32 v7; // esi
  __int64 v8; // r8
  __int64 v9; // r15
  _BYTE *v10; // r12
  SIZE_T v11; // r14
  unsigned int v12; // r14d
  __int64 v13; // r12
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 i; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  signed __int64 v20; // r9
  int v21; // ecx
  char v22; // al
  unsigned __int8 v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r15
  _QWORD *NextChildScb; // rax
  __int64 v32; // r9
  __int64 v33; // r9
  __int64 v34; // r8
  int v35; // r15d
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int8 v38; // al
  char v39; // dl
  _SLIST_ENTRY *v40; // r15
  __int64 v41; // r13
  int v42; // edx
  int v43; // edx
  _QWORD *v44; // r15
  __int64 v45; // r13
  int v46; // eax
  __int64 v47; // r15
  __int64 *v48; // r15
  __int64 v49; // rdx
  unsigned int j; // eax
  void *v51; // [rsp+20h] [rbp-208h]
  size_t Size; // [rsp+38h] [rbp-1F0h]
  size_t Sizea; // [rsp+38h] [rbp-1F0h]
  size_t v54; // [rsp+40h] [rbp-1E8h]
  size_t v55; // [rsp+40h] [rbp-1E8h]
  size_t v56; // [rsp+40h] [rbp-1E8h]
  char v57; // [rsp+91h] [rbp-197h]
  char v58; // [rsp+92h] [rbp-196h]
  char v59; // [rsp+93h] [rbp-195h]
  bool v60; // [rsp+94h] [rbp-194h]
  char v61; // [rsp+95h] [rbp-193h]
  char v62; // [rsp+96h] [rbp-192h]
  char v63; // [rsp+97h] [rbp-191h]
  char v64; // [rsp+99h] [rbp-18Fh]
  char v65; // [rsp+9Ah] [rbp-18Eh]
  signed __int32 v66; // [rsp+9Ch] [rbp-18Ch]
  char v67; // [rsp+A0h] [rbp-188h]
  __int64 v68; // [rsp+A8h] [rbp-180h] BYREF
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+B0h] [rbp-178h] BYREF
  int v70; // [rsp+B8h] [rbp-170h]
  unsigned int v71; // [rsp+BCh] [rbp-16Ch]
  SIZE_T Length; // [rsp+C0h] [rbp-168h]
  _QWORD v73[2]; // [rsp+C8h] [rbp-160h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-150h]
  __int64 v75; // [rsp+E0h] [rbp-148h]
  volatile void *Address; // [rsp+E8h] [rbp-140h]
  __int64 v77[12]; // [rsp+F0h] [rbp-138h] BYREF
  int v78; // [rsp+150h] [rbp-D8h]
  __int64 v79; // [rsp+158h] [rbp-D0h] BYREF
  _DWORD *v80; // [rsp+160h] [rbp-C8h]
  _SLIST_ENTRY *v81; // [rsp+168h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+170h] [rbp-B8h] BYREF
  __int64 v83; // [rsp+178h] [rbp-B0h]
  __int64 v84; // [rsp+180h] [rbp-A8h]
  volatile void *v85; // [rsp+188h] [rbp-A0h]
  unsigned int v86; // [rsp+190h] [rbp-98h]
  __int64 v87; // [rsp+198h] [rbp-90h]
  __m128i v88; // [rsp+1A0h] [rbp-88h] BYREF
  __int64 v89; // [rsp+1B0h] [rbp-78h]

  v2 = a2;
  v84 = a2;
  v73[1] = a1;
  v66 = 0;
  v81 = 0LL;
  v83 = *(_QWORD *)(a2 + 184);
  v4 = v83;
  v62 = 0;
  v63 = 0;
  v67 = 0;
  v57 = 0;
  v58 = 0;
  v64 = 0;
  v65 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v73, SearchResult, (__int64)&v68, (__int64)&v79, 1);
  v70 = v5;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u )
  {
    v6 = v68;
  }
  else
  {
    v6 = v68;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
        a1,
        v68,
        *(_QWORD *)(v4 + 48));
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1202340LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202341LL;
LABEL_257:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = v73[0];
  if ( (*(_DWORD *)(v73[0] + 24LL) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1202350LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202351LL;
    goto LABEL_257;
  }
  if ( (*(_DWORD *)(v73[0] + 4LL) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1202360LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202361LL;
    goto LABEL_257;
  }
  v75 = v79;
  if ( v79 && (*(_DWORD *)(v79 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1202372LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202373LL;
    goto LABEL_257;
  }
  Address = *(volatile void **)(v4 + 32);
  v85 = Address;
  LODWORD(Length) = *(_DWORD *)(v4 + 16);
  v78 = Length;
  v10 = NtfsMapUserBuffer(v2, 16);
  v80 = v10;
  v11 = *(unsigned int *)(v83 + 8);
  if ( (unsigned int)Length < 8 || v10 && !(_DWORD)v11 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1202396LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202397LL;
    goto LABEL_257;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(Address, (unsigned int)Length, 1u);
    if ( v10 )
      ProbeForWrite(v10, v11, 1u);
  }
  v12 = *(_DWORD *)Address;
  v71 = v12;
  v86 = v12;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v10 )
    *v10 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v51) = v12;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
      a1,
      v51);
  }
  if ( v12 > 4 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1202440LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202441LL;
    goto LABEL_257;
  }
  v13 = v75;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v75 + 100);
  if ( v12 == 3 && (*(_DWORD *)(v6 + 184) & 0x80000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1202461LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202462LL;
    goto LABEL_257;
  }
  if ( *(_BYTE *)(v9 + 794) < 2u )
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1202471LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1202472LL;
    goto LABEL_257;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x400000) == 0 )
  {
    v15 = *(_QWORD *)SearchResult;
    v16 = *(_QWORD *)(*(_QWORD *)SearchResult + 296LL);
    if ( v16 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
      i = 1LL;
      v61 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v15 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v13) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 1202557LL);
        v66 = -1072103362;
LABEL_70:
        v6 = v68;
        v15 = *(_QWORD *)SearchResult;
        goto LABEL_218;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v61 = 0;
    }
    v63 = NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v9, 1);
    if ( *(_QWORD *)(v15 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v19, v15, 1u);
      v62 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1202589LL);
      v66 = -1073741202;
LABEL_77:
      v6 = v68;
      v15 = *(_QWORD *)SearchResult;
LABEL_218:
      if ( v59 )
      {
        if ( (v67 & 2) != 0 )
        {
          *(_DWORD *)(v15 + 160) |= 0x4000u;
          if ( v60 )
            *(_DWORD *)(v15 + 4) |= 0x2000u;
        }
        else
        {
          *(_DWORD *)(v15 + 4) &= ~0x2000u;
          *(_DWORD *)(v15 + 160) &= ~0x4000u;
        }
        if ( (v67 & 1) != 0 )
        {
          *(_WORD *)(v6 + 444) |= 0x4000u;
        }
        else
        {
          *(_WORD *)(v6 + 444) &= ~0x4000u;
          v48 = (__int64 *)(v6 + 488);
          if ( *(_QWORD *)(v6 + 488) )
          {
            _guard_dispatch_icall_fptr();
            *(_DWORD *)(v6 + 184) &= ~0x80000000;
            i = *v48;
            if ( *v48 )
            {
              ExFreePoolWithTag((PVOID)i, 0);
              *v48 = 0LL;
            }
          }
        }
      }
      if ( v62 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v49 = *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40);
            if ( !v49 || v49 == v15 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = v15;
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(i, v15);
          if ( a1 )
          {
            for ( j = 0; j < 2; ++j )
            {
              i = j;
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v15 )
                *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
        }
      }
      if ( v63 )
        ExReleaseResourceLite((PERESOURCE)(v73[0] + 2184LL));
      if ( v57 )
        NtfsCleanupAttributeContext(i, v77);
      if ( v61 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 296) + 136LL));
      if ( NtfsStatusDebugFlags && v66 )
        NtfsStatusTraceAndDebugInternal(a1, v66, 1203390LL);
      v7 = v66;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v66, v2 != 0, v66 >= 0);
      return v7;
    }
    if ( (dword_1C0078E70 & 0x80u) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202600LL);
      v66 = -1073741808;
      goto LABEL_77;
    }
    if ( *(_DWORD *)(v6 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v6 + 672) )
        NtfsUpdateIndexScbFromAttribute(a1, v6, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v6, 0LL, v20);
    }
    v21 = *(_DWORD *)(v15 + 160) & 0x4000;
    if ( v21 )
    {
      v60 = (*(_DWORD *)(v15 + 4) & 0x2000) != 0;
      v22 = 2;
      if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
        v22 = 3;
      v67 = v22;
    }
    v59 = 1;
    if ( v71 == 2 && v21 )
    {
      memset(v77, 0, 0x58uLL);
      v57 = 1;
      LODWORD(v54) = 0;
      LOBYTE(i) = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v54, (__int64)v77);
      while ( (_BYTE)i )
      {
        v74 = v77[0];
        if ( (!*(_BYTE *)(v77[0] + 8) || !*(_QWORD *)(v77[0] + 16)) && (*(_WORD *)(v77[0] + 12) & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1202686LL;
            goto LABEL_104;
          }
          goto LABEL_105;
        }
        if ( v77[5] )
        {
          LODWORD(Size) = 0;
          v23 = NtfsLookupExternalAttribute(a1, v15, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v77);
        }
        else
        {
          LODWORD(v54) = 0;
          v23 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, v54, (__int64)v77);
        }
        i = v23;
      }
      if ( (*(_DWORD *)(v15 + 160) & 0x10000000) != 0 )
      {
        NtfsCleanupAttributeContext(i, v77);
        memset(v77, 0, 0x58uLL);
        LODWORD(v54) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                v15,
                (_DWORD *)(v15 + 8),
                0x90u,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                v54,
                (__int64)v77) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2u,
            1202718,
            0,
            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
            *(_QWORD *)(v6 + 168),
            *(_DWORD *)(v6 + 240),
            *(_WORD *)(v6 + 248) >> 1,
            *(void **)(v6 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200125A1ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1202718LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1202718LL);
        }
        v74 = v77[0];
        if ( (*(_WORD *)(v77[0] + 12) & 0x4000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1202725LL;
LABEL_104:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v24);
          }
LABEL_105:
          v66 = -1073741808;
          goto LABEL_70;
        }
      }
      NtfsCleanupAttributeContext(i, v77);
      v57 = 0;
    }
    v82 = *(_QWORD *)(v75 + 72);
    NtfsPrepareForUpdateDuplicate((_QWORD *)a1, v15, &v82, (__int64 *)&v81, 1, 0);
    if ( v71 == 1 )
    {
      v26 = *(_DWORD *)(v15 + 160);
      if ( (v26 & 0x4000) != 0 )
        goto LABEL_189;
      v27 = v26 | 0x4000;
    }
    else
    {
      if ( v71 != 2 )
      {
        if ( v71 == 3 )
        {
          if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
            goto LABEL_189;
          memset(v77, 0, 0x58uLL);
          v57 = 1;
          if ( (*(_DWORD *)(v6 + 184) & 0x10) == 0
            && (*(_DWORD *)(v15 + 4) & 0x10000) != 0
            && (dword_1C0078ED4 & 1) != 0
            && *(_DWORD *)(v6 + 240) == 128 )
          {
            LODWORD(v54) = 0;
            if ( NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v54, (__int64)v77) )
            {
              v74 = v77[0];
              if ( !*(_BYTE *)(v77[0] + 9) )
              {
                v30 = 0LL;
                if ( !*(_BYTE *)(v77[0] + 8) )
                  NtfsConvertToNonresident(a1, v15, v77[0], 1, v77);
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v15, v30, 0);
                  v30 = (__int64)NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                NtfsEncryptStream(a1, v15, (__int64)NextChildScb, (__m128i **)v77, 0);
              }
            }
            NtfsCleanupAttributeContext(v29, v77);
            memset(v77, 0, 0x58uLL);
          }
          if ( v70 == 2 )
          {
            LODWORD(v54) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v6 + 168),
                    (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                    *(_DWORD *)(v6 + 240),
                    (const UNICODE_STRING *)(v6 + 248),
                    0LL,
                    0,
                    0LL,
                    v54,
                    (__int64)v77)
              && (*(_DWORD *)(v6 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                1202880,
                v32,
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_QWORD *)(v6 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125AC0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1202880LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1202880LL);
            }
            if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
              NtfsConvertToNonresident(a1, v15, v77[0], 1, v77);
            NtfsEncryptStream(a1, v15, v6, (__m128i **)v77, 0);
          }
          else
          {
            LODWORD(v54) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    v15,
                    (_DWORD *)(v15 + 8),
                    0x90u,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    v54,
                    (__int64)v77) )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2u,
                1202921,
                0,
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_QWORD *)(v6 + 168),
                *(_DWORD *)(v6 + 240),
                *(_WORD *)(v6 + 248) >> 1,
                *(void **)(v6 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300125AE9LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1202921LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1202921LL);
            }
            NtfsEncryptStream(a1, v15, v6, (__m128i **)v77, 1);
          }
        }
        else
        {
          if ( (*(_WORD *)(v6 + 444) & 0x4000) == 0 )
          {
LABEL_189:
            v80 = (_DWORD *)(v15 + 4);
            if ( (*(_DWORD *)(v15 + 4) & 0x10) != 0 )
            {
              NtfsUpdateStandardInformation(a1, v15);
              v64 = 1;
              v40 = v81;
              v41 = v82;
              if ( !NtfsUpdateDuplicateInfo(a1, v15, v82, v81) )
              {
                if ( v40 && (*(_DWORD *)(v75 + 4) & 8) == 0 )
                {
                  v42 = *(_DWORD *)(v15 + 168) | *(_DWORD *)(v41 + 196);
                  v43 = (v42 & 0x40000000) != 0 ? v42 & 0x1F4 | 8 : v42 & 0x1FC;
                  v70 = v43;
                  if ( v43 )
                    NtfsReportDirNotify(
                      a1,
                      *(_QWORD *)(v75 + 72),
                      *(_QWORD *)(v15 + 88),
                      (unsigned __int16 *)(v75 + 16),
                      *(unsigned __int16 *)(v75 + 32),
                      0LL,
                      v43,
                      3,
                      *((_QWORD *)&v40[10].Next + 1));
                }
                NtfsUpdateLcbDuplicateInfo(v15, v41);
                v65 = 1;
              }
            }
            if ( v57 )
            {
              NtfsCleanupAttributeContext(v25, v77);
              v57 = 0;
            }
            v44 = (_QWORD *)(v6 + 488);
            v45 = *(_QWORD *)(v6 + 488);
            v87 = v45;
            if ( !qword_1C0078EE8 )
              goto LABEL_210;
            v46 = _guard_dispatch_icall_fptr();
            v66 = v46;
            if ( v46 >= 0 && !v45 && *v44 )
              *(_DWORD *)(v6 + 184) &= ~0x1000000u;
            if ( v71 == 4 && !*v44 && v46 >= 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0x7FFFFFFFu);
              _InterlockedIncrement64((volatile signed __int64 *)(v73[0] + 8704LL));
              v47 = v79;
              v6 = v68;
              v15 = *(_QWORD *)SearchResult;
            }
            else
            {
LABEL_210:
              v47 = v75;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x40000, 0, 0LL, 0LL, 0LL);
            NtfsCleanupTransaction(a1, v66, 1);
            if ( v64 )
              *v80 &= ~0x10u;
            if ( v65 )
              *(_DWORD *)(v15 + 168) = 0;
            if ( v58 )
            {
              _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x600000u);
              v6 = v68;
              v15 = *(_QWORD *)SearchResult;
            }
            v59 = 0;
            v2 = v84;
            goto LABEL_218;
          }
          memset(v77, 0, 0x58uLL);
          v57 = 1;
          if ( v70 == 2 )
          {
            LODWORD(v54) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v6 + 168),
                    (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                    *(_DWORD *)(v6 + 240),
                    (const UNICODE_STRING *)(v6 + 248),
                    0LL,
                    0,
                    0LL,
                    v54,
                    (__int64)v77)
              && (*(_DWORD *)(v6 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                1202947,
                v33,
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_QWORD *)(v6 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125B03LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1202947LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1202947LL);
            }
          }
          else
          {
            LODWORD(v54) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    v15,
                    (_DWORD *)(v15 + 8),
                    0x90u,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    v54,
                    (__int64)v77) )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2u,
                1202969,
                0,
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_QWORD *)(v6 + 168),
                *(_DWORD *)(v6 + 240),
                *(_WORD *)(v6 + 248) >> 1,
                *(void **)(v6 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400125B19LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1202969LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1202969LL);
            }
          }
          if ( v77[6] )
            v34 = *(unsigned int *)(v77[4] + 16);
          else
            v34 = *(unsigned int *)(v15 + 8);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 88) + 48LL),
            (LARGE_INTEGER)(v34 << *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL)),
            *(_DWORD *)(*(_QWORD *)(v15 + 88) + 352LL),
            (PVOID *)&v77[2]);
          v35 = v77[0];
          v74 = v77[0];
          v88 = *(__m128i *)v77[0];
          v89 = *(_QWORD *)(v77[0] + 16);
          v88.m128i_i16[6] = _mm_srli_si128(v88, 8).m128i_i16[2] & 0xBFFF;
          if ( v77[6] )
            v36 = *(unsigned int *)(v77[4] + 16);
          else
            v36 = *(unsigned int *)(v15 + 8);
          NtfsWriteLog(
            a1,
            *(_QWORD *)(v73[0] + 48LL),
            (void *)v77[2],
            7,
            v88.m128i_i64,
            24,
            7,
            (__int64 *)v77[0],
            24,
            v36 << *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL),
            LOWORD(v77[0]) - LOWORD(v77[1]),
            0,
            *(_DWORD *)(v73[0] + 352LL));
          NtfsRestartChangeValue(v77[1], v35 - LODWORD(v77[1]), 0, &v88, 0x18u, 0);
          *(_WORD *)(v6 + 444) &= ~0x4000u;
          if ( v70 != 2 )
            *(_DWORD *)(v15 + 4) &= ~0x2000u;
          NtfsCleanupAttributeContext(v37, v77);
          memset(v77, 0, 0x58uLL);
          LODWORD(v55) = 0;
          LOBYTE(v25) = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v55, (__int64)v77);
          while ( (_BYTE)v25 )
          {
            v74 = v77[0];
            if ( (!*(_BYTE *)(v77[0] + 8) || !*(_QWORD *)(v77[0] + 16)) && (*(_WORD *)(v77[0] + 12) & 0x4000) != 0 )
              goto LABEL_187;
            if ( v77[5] )
            {
              LODWORD(Sizea) = 0;
              v38 = NtfsLookupExternalAttribute(a1, v15, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v77);
            }
            else
            {
              LODWORD(v56) = 0;
              v38 = NtfsLookupInFileRecord(a1, v15, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, v56, (__int64)v77);
            }
            v25 = v38;
          }
          if ( (*(_DWORD *)(v15 + 160) & 0x10000000) != 0 )
          {
            NtfsCleanupAttributeContext(v25, v77);
            memset(v77, 0, 0x58uLL);
            LODWORD(v56) = 0;
            v39 = NtfsLookupInFileRecord(
                    a1,
                    v15,
                    (_DWORD *)(v15 + 8),
                    0x90u,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    v56,
                    (__int64)v77);
            if ( !v39 )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2u,
                1203092,
                0,
                (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                *(_QWORD *)(v6 + 168),
                *(_DWORD *)(v6 + 240),
                *(_WORD *)(v6 + 248) >> 1,
                *(void **)(v6 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500125B94LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1203092LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1203092LL);
            }
            v74 = v77[0];
            v25 = *(unsigned __int16 *)(v77[0] + 12);
            LOWORD(v25) = -(v25 & 0x4000);
            LOBYTE(v25) = (_WORD)v25 != 0 ? v39 : 0;
          }
LABEL_187:
          if ( v80 )
          {
            *(_BYTE *)v80 = (_BYTE)v25 == 0;
            *(_QWORD *)(v2 + 56) = 1LL;
          }
        }
LABEL_151:
        v58 = 1;
        goto LABEL_189;
      }
      v28 = *(_DWORD *)(v15 + 160);
      if ( (v28 & 0x4000) == 0 )
        goto LABEL_189;
      v27 = v28 & 0xFFFFBFFF;
    }
    *(_DWORD *)(v15 + 160) = v27;
    *(_DWORD *)(v15 + 4) |= 0x10u;
    *(_DWORD *)(v15 + 168) |= 4u;
    goto LABEL_151;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 1202481LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741808, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1202482LL);
  return 3221225488LL;
}
