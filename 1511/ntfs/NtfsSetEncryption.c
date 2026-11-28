/*
 * XREFs of NtfsSetEncryption @ 0x1C01A56A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptStream @ 0x1C003BF54 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00BF774 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsSetEncryption(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  unsigned __int32 v6; // esi
  int v7; // r8d
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // r9
  bool *v11; // r14
  SIZE_T v12; // rsi
  unsigned int v13; // ecx
  __int64 v14; // r14
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 i; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // edx
  char v23; // cl
  unsigned __int8 v24; // al
  int v25; // r8d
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
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  unsigned __int8 v39; // al
  char v40; // dl
  _DWORD *v41; // r15
  __int64 v42; // r15
  int v43; // edx
  int v44; // edx
  int v45; // eax
  __int64 *v46; // r15
  __int64 v47; // rdx
  unsigned int j; // eax
  size_t Size; // [rsp+38h] [rbp-1D0h]
  size_t Sizea; // [rsp+38h] [rbp-1D0h]
  char v51; // [rsp+80h] [rbp-188h]
  char v52; // [rsp+82h] [rbp-186h]
  char v53; // [rsp+83h] [rbp-185h]
  bool v54; // [rsp+84h] [rbp-184h]
  char v55; // [rsp+85h] [rbp-183h]
  char v56; // [rsp+86h] [rbp-182h]
  char v57; // [rsp+87h] [rbp-181h]
  char v58; // [rsp+88h] [rbp-180h]
  char v59; // [rsp+89h] [rbp-17Fh]
  NTSTATUS v60; // [rsp+8Ch] [rbp-17Ch]
  char v61; // [rsp+90h] [rbp-178h]
  __int64 v62; // [rsp+98h] [rbp-170h] BYREF
  int v63; // [rsp+A0h] [rbp-168h]
  int v64[2]; // [rsp+A8h] [rbp-160h] BYREF
  _DWORD *v65; // [rsp+B0h] [rbp-158h]
  unsigned int Length; // [rsp+B8h] [rbp-150h]
  unsigned int Length_4; // [rsp+BCh] [rbp-14Ch]
  __int64 v68; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-140h]
  __int64 v70; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-130h] BYREF
  volatile void *Address; // [rsp+E0h] [rbp-128h]
  __int64 v73; // [rsp+E8h] [rbp-120h]
  __int64 v74[12]; // [rsp+F0h] [rbp-118h] BYREF
  unsigned int v75; // [rsp+150h] [rbp-B8h]
  __int64 v76; // [rsp+158h] [rbp-B0h] BYREF
  __int64 v77; // [rsp+160h] [rbp-A8h]
  volatile void *v78; // [rsp+168h] [rbp-A0h]
  bool *v79; // [rsp+170h] [rbp-98h]
  unsigned int v80; // [rsp+178h] [rbp-90h]
  __m128i v81; // [rsp+180h] [rbp-88h] BYREF
  __int64 v82; // [rsp+190h] [rbp-78h]

  v65 = a1;
  v60 = 0;
  v76 = 0LL;
  v77 = *(_QWORD *)(a2 + 184);
  v4 = v77;
  v57 = 0;
  v56 = 0;
  v61 = 0;
  v51 = 0;
  v52 = 0;
  v58 = 0;
  v59 = 0;
  v55 = 0;
  v54 = 0;
  v53 = 0;
  a1[2] |= 1u;
  v63 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)&v68, v64, (__int64)&v62, (__int64)&v70, 1);
  if ( (unsigned int)(v63 - 2) > 1 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1201620);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201621;
LABEL_242:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v8 = v68;
  if ( (*(_DWORD *)(v68 + 24) & 0x80000) != 0 )
  {
    v6 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741637, 1201630);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741637, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201631;
    goto LABEL_242;
  }
  if ( (*(_DWORD *)(v68 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1201642);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201643;
    goto LABEL_242;
  }
  v9 = v70;
  if ( v70 && (*(_DWORD *)(v70 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1201654);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201655;
    goto LABEL_242;
  }
  Address = *(volatile void **)(v4 + 32);
  v78 = Address;
  Length = *(_DWORD *)(v4 + 16);
  v75 = Length;
  v11 = (bool *)NtfsMapUserBuffer(a2, 16);
  v79 = v11;
  v12 = *(unsigned int *)(v4 + 8);
  if ( Length < 8 || v11 && !(_DWORD)v12 )
  {
    v6 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741789, 1201678);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201679;
    goto LABEL_242;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(Address, Length, 1u);
    if ( v11 )
      ProbeForWrite(v11, v12, 1u);
  }
  v13 = *(_DWORD *)Address;
  Length_4 = v13;
  v80 = v13;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v11 )
    *v11 = 0;
  if ( v13 > 4 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1201715);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201716;
    goto LABEL_242;
  }
  a1[58] = *(_DWORD *)(v9 + 100);
  v14 = v62;
  if ( v13 == 3 && (*(_DWORD *)(v62 + 184) & 0x80000) != 0 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1201736);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201737;
    goto LABEL_242;
  }
  if ( *(_BYTE *)(v8 + 786) < 2u )
  {
    v6 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741156, 1201746);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v6;
    v7 = 1201747;
    goto LABEL_242;
  }
  if ( (*(_DWORD *)(v62 + 496) & 0x400000) == 0 )
  {
    v16 = *(_QWORD *)v64;
    v17 = *(_QWORD *)(*(_QWORD *)v64 + 296LL);
    if ( v17 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
      i = 1LL;
      v53 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v16 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v9) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1201832);
        v60 = -1072103362;
        goto LABEL_59;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
      v53 = 0;
    }
    v56 = NtfsAcquireSharedVcb((__int64)a1, v8, 1);
    if ( *(_QWORD *)(v16 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v21, v16, 1u);
      v57 = 1;
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v14, 0);
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1201864);
      v60 = -1073741202;
LABEL_59:
      v14 = v62;
      v16 = *(_QWORD *)v64;
LABEL_203:
      if ( v55 )
      {
        if ( (v61 & 2) != 0 )
        {
          *(_DWORD *)(v16 + 160) |= 0x4000u;
          if ( v54 )
            *(_DWORD *)(v16 + 4) |= 0x2000u;
        }
        else
        {
          *(_DWORD *)(v16 + 4) &= ~0x2000u;
          *(_DWORD *)(v16 + 160) &= ~0x4000u;
        }
        if ( (v61 & 1) != 0 )
        {
          *(_WORD *)(v14 + 444) |= 0x4000u;
        }
        else
        {
          *(_WORD *)(v14 + 444) &= ~0x4000u;
          v46 = (__int64 *)(v14 + 488);
          if ( *(_QWORD *)(v14 + 488) )
          {
            _guard_dispatch_icall_fptr();
            *(_DWORD *)(v14 + 184) &= ~0x80000000;
            i = *v46;
            if ( *v46 )
            {
              ExFreePoolWithTag((PVOID)i, 0);
              *v46 = 0LL;
            }
          }
        }
      }
      if ( v57 )
      {
        if ( a1 && a1[5] )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v47 = *(_QWORD *)&a1[2 * (unsigned int)i + 10];
            if ( !v47 || v47 == v16 )
            {
              *(_QWORD *)&a1[2 * (unsigned int)i + 10] = v16;
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(i, v16);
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
      if ( v56 )
        ExReleaseResourceLite((PERESOURCE)(v68 + 2176));
      if ( v51 )
        NtfsCleanupAttributeContext(i, v74);
      if ( v53 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 296) + 136LL));
      if ( (_BYTE)NtfsStatusDebugFlags && v60 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v60, 1202655);
      v6 = v60;
      LOBYTE(v18) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v60, v18, v60 >= 0);
      return v6;
    }
    if ( (dword_1C0073F50 & 0x80u) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1201875);
      v60 = -1073741808;
      goto LABEL_59;
    }
    if ( *(_DWORD *)(v14 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v14 + 672) )
        NtfsUpdateIndexScbFromAttribute((__int64)a1, v14, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, v14, 0LL, v18);
    }
    v22 = *(_DWORD *)(v16 + 160) & 0x4000;
    if ( v22 )
    {
      v54 = (*(_DWORD *)(v16 + 4) & 0x2000) != 0;
      v23 = 2;
      if ( (*(_WORD *)(v14 + 444) & 0x4000) != 0 )
        v23 = 3;
      v61 = v23;
    }
    v55 = 1;
    if ( Length_4 == 2 && v22 )
    {
      memset(v74, 0, 0x58uLL);
      v51 = 1;
      LOBYTE(i) = NtfsLookupInFileRecord((__int64)a1, v16, (_DWORD *)(v16 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v74);
      while ( (_BYTE)i )
      {
        v69 = v74[0];
        if ( (!*(_BYTE *)(v74[0] + 8) || !*(_QWORD *)(v74[0] + 16)) && (*(_WORD *)(v74[0] + 12) & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v25 = 1201961;
            goto LABEL_92;
          }
          goto LABEL_93;
        }
        if ( v74[5] )
        {
          LODWORD(Size) = 0;
          v24 = NtfsLookupExternalAttribute((__int64)a1, v16, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v74);
        }
        else
        {
          v24 = NtfsLookupInFileRecord((__int64)a1, v16, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v74);
        }
        i = v24;
      }
      if ( (*(_DWORD *)(v16 + 160) & 0x10000000) != 0 )
      {
        NtfsCleanupAttributeContext(i, v74);
        memset(v74, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                v16,
                (_DWORD *)(v16 + 8),
                144,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (__int64)v74) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            2u,
            1201993,
            0,
            (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
            *(_QWORD *)(v14 + 168),
            *(_DWORD *)(v14 + 240),
            *(_WORD *)(v14 + 248) >> 1,
            *(void **)(v14 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC200125749LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1201993);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v14 + 168) + 8,
            *(_QWORD *)(v14 + 168),
            1201993LL);
        }
        v69 = v74[0];
        if ( (*(_WORD *)(v74[0] + 12) & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v25 = 1202000;
LABEL_92:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, v25);
          }
LABEL_93:
          v60 = -1073741808;
          goto LABEL_59;
        }
      }
      NtfsCleanupAttributeContext(i, v74);
      v51 = 0;
    }
    v71 = *(_QWORD *)(v70 + 72);
    NtfsPrepareForUpdateDuplicate((__int64)a1, v16, &v71, &v76, 1, 0);
    v26 = 1LL;
    switch ( Length_4 )
    {
      case 1u:
        v27 = *(_DWORD *)(v16 + 160);
        if ( (v27 & 0x4000) == 0 )
        {
          v28 = v27 | 0x4000;
LABEL_106:
          *(_DWORD *)(v16 + 160) = v28;
          *(_DWORD *)(v16 + 4) |= 0x10u;
          *(_DWORD *)(v16 + 168) |= 4u;
LABEL_177:
          v52 = 1;
        }
        break;
      case 2u:
        v29 = *(_DWORD *)(v16 + 160);
        if ( (v29 & 0x4000) != 0 )
        {
          v28 = v29 & 0xFFFFBFFF;
          goto LABEL_106;
        }
        break;
      case 3u:
        if ( (*(_WORD *)(v14 + 444) & 0x4000) == 0 )
        {
          memset(v74, 0, Length_4 + 85);
          v51 = 1;
          if ( (*(_DWORD *)(v14 + 184) & 0x10) == 0
            && (*(_DWORD *)(v16 + 4) & 0x10000) != 0
            && (dword_1C0073FB4 & 1) != 0
            && *(_DWORD *)(v14 + 240) == 128 )
          {
            if ( NtfsLookupInFileRecord((__int64)a1, v16, (_DWORD *)(v16 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v74) )
            {
              v69 = v74[0];
              if ( !*(_BYTE *)(v74[0] + 9) )
              {
                v31 = 0LL;
                if ( !*(_BYTE *)(v74[0] + 8) )
                  NtfsConvertToNonresident((__int64)a1, v16, v74[0], 1, v74);
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v16, v31, 0);
                  v31 = (__int64)NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                NtfsEncryptStream((__int64)a1, v16, (__int64)NextChildScb, (__m128i **)v74, 0);
              }
            }
            NtfsCleanupAttributeContext(v30, v74);
            memset(v74, 0, 0x58uLL);
          }
          if ( v63 == 2 )
          {
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v14 + 168),
                    (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                    *(_DWORD *)(v14 + 240),
                    (PCUNICODE_STRING)(v14 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v74)
              && (*(_DWORD *)(v14 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (__int64)a1,
                2u,
                1202155,
                v33,
                (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                *(_QWORD *)(v14 + 168));
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9001257EBLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1202155);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v14 + 168) + 8,
                *(_QWORD *)(v14 + 168),
                1202155LL);
            }
            if ( (*(_DWORD *)(v14 + 184) & 8) != 0 )
              NtfsConvertToNonresident((__int64)a1, v16, v74[0], 1, v74);
            NtfsEncryptStream((__int64)a1, v16, v14, (__m128i **)v74, 0);
          }
          else
          {
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    v16,
                    (_DWORD *)(v16 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v74) )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1202196,
                0,
                (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                *(_QWORD *)(v14 + 168),
                *(_DWORD *)(v14 + 240),
                *(_WORD *)(v14 + 248) >> 1,
                *(void **)(v14 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC300125814LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1202196);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v14 + 168) + 8,
                *(_QWORD *)(v14 + 168),
                1202196LL);
            }
            NtfsEncryptStream((__int64)a1, v16, v14, (__m128i **)v74, 1);
          }
          v52 = 1;
        }
        break;
      default:
        if ( (*(_WORD *)(v14 + 444) & 0x4000) != 0 )
        {
          memset(v74, 0, 0x58uLL);
          v51 = 1;
          if ( v63 == 2 )
          {
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v14 + 168),
                    (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                    *(_DWORD *)(v14 + 240),
                    (PCUNICODE_STRING)(v14 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v74)
              && (*(_DWORD *)(v14 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (__int64)a1,
                2u,
                1202222,
                v34,
                (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                *(_QWORD *)(v14 + 168));
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012582ELL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1202222);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v14 + 168) + 8,
                *(_QWORD *)(v14 + 168),
                1202222LL);
            }
          }
          else if ( !NtfsLookupInFileRecord(
                       (__int64)a1,
                       v16,
                       (_DWORD *)(v16 + 8),
                       144,
                       &NtfsFileNameIndex,
                       0LL,
                       0,
                       0LL,
                       0,
                       (__int64)v74) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              2u,
              1202244,
              0,
              (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
              *(_QWORD *)(v14 + 168),
              *(_DWORD *)(v14 + 240),
              *(_WORD *)(v14 + 248) >> 1,
              *(void **)(v14 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC400125844LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1202244);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v14 + 168) + 8,
              *(_QWORD *)(v14 + 168),
              1202244LL);
          }
          if ( v74[6] )
            v35 = *(unsigned int *)(v74[4] + 16);
          else
            v35 = *(unsigned int *)(v16 + 8);
          NtfsPinMappedData(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v16 + 88) + 48LL),
            (LARGE_INTEGER)(v35 << *(_BYTE *)(*(_QWORD *)(v16 + 88) + 476LL)),
            *(_DWORD *)(*(_QWORD *)(v16 + 88) + 344LL),
            (PVOID *)&v74[2]);
          v73 = v74[0];
          v69 = v74[0];
          v81 = *(__m128i *)v74[0];
          v82 = *(_QWORD *)(v74[0] + 16);
          v81.m128i_i16[6] = _mm_srli_si128(v81, 8).m128i_i16[2] & 0xBFFF;
          if ( v74[6] )
            v36 = *(unsigned int *)(v74[4] + 16);
          else
            v36 = *(unsigned int *)(v16 + 8);
          NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v8 + 48),
            (void *)v74[2],
            7,
            v81.m128i_i64,
            24,
            7,
            (__int64 *)v74[0],
            24,
            v36 << *(_BYTE *)(*(_QWORD *)(v16 + 88) + 476LL),
            LOWORD(v74[0]) - LOWORD(v74[1]),
            0,
            *(_DWORD *)(v8 + 344));
          NtfsRestartChangeValue(v74[1], v73 - LODWORD(v74[1]), 0, &v81, 0x18u, 0);
          *(_WORD *)(v14 + 444) &= ~0x4000u;
          if ( v63 != 2 )
            *(_DWORD *)(v16 + 4) &= ~0x2000u;
          NtfsCleanupAttributeContext(v37, v74);
          memset(v74, 0, 0x58uLL);
          LOBYTE(v38) = NtfsLookupInFileRecord(
                          (__int64)a1,
                          v16,
                          (_DWORD *)(v16 + 8),
                          128,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v74);
          while ( (_BYTE)v38 )
          {
            v69 = v74[0];
            if ( (!*(_BYTE *)(v74[0] + 8) || !*(_QWORD *)(v74[0] + 16)) && (*(_WORD *)(v74[0] + 12) & 0x4000) != 0 )
              goto LABEL_174;
            if ( v74[5] )
            {
              LODWORD(Sizea) = 0;
              v39 = NtfsLookupExternalAttribute((__int64)a1, v16, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v74);
            }
            else
            {
              v39 = NtfsLookupInFileRecord((__int64)a1, v16, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v74);
            }
            v38 = v39;
          }
          if ( (*(_DWORD *)(v16 + 160) & 0x10000000) != 0 )
          {
            NtfsCleanupAttributeContext(v38, v74);
            memset(v74, 0, 0x58uLL);
            v40 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v16,
                    (_DWORD *)(v16 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v74);
            if ( !v40 )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1202367,
                0,
                (_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL),
                *(_QWORD *)(v14 + 168),
                *(_DWORD *)(v14 + 240),
                *(_WORD *)(v14 + 248) >> 1,
                *(void **)(v14 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC5001258BFLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1202367);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v14 + 168) + 8,
                *(_QWORD *)(v14 + 168),
                1202367LL);
            }
            v69 = v74[0];
            LOBYTE(v38) = (*(_WORD *)(v74[0] + 12) & 0x4000) != 0 ? v40 : 0;
          }
LABEL_174:
          if ( v79 )
          {
            *v79 = (_BYTE)v38 == 0;
            v26 = 1LL;
            *(_QWORD *)(a2 + 56) = 1LL;
          }
          else
          {
            v26 = 1LL;
          }
          goto LABEL_177;
        }
        break;
    }
    v41 = (_DWORD *)(v16 + 4);
    v73 = v16 + 4;
    if ( (*(_DWORD *)(v16 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation((__int64)a1, v16);
      v58 = 1;
      v42 = v76;
      if ( !NtfsUpdateDuplicateInfo((__int64)a1, v16, v71, v76) )
      {
        if ( v42 && (*(_DWORD *)(v70 + 4) & 8) == 0 )
        {
          v43 = *(_DWORD *)(v16 + 168) | *(_DWORD *)(v71 + 196);
          v44 = (v43 & 0x40000000) != 0 ? v43 & 0x1F4 | 8 : v43 & 0x1FC;
          v63 = v44;
          if ( v44 )
            NtfsReportDirNotify(
              (__int64)a1,
              *(_QWORD *)(v70 + 72),
              *(_QWORD *)(v16 + 88),
              (unsigned __int16 *)(v70 + 16),
              *(unsigned __int16 *)(v70 + 32),
              0LL,
              v44,
              3,
              *(_QWORD *)(v42 + 168));
        }
        NtfsUpdateLcbDuplicateInfo(v16, v71);
        v59 = 1;
      }
      v41 = (_DWORD *)v73;
    }
    if ( v51 )
    {
      NtfsCleanupAttributeContext(v26, v74);
      v51 = 0;
    }
    if ( qword_1C0073FC8 )
    {
      v45 = _guard_dispatch_icall_fptr();
      v60 = v45;
      if ( Length_4 == 4 && !*(_QWORD *)(v14 + 488) && v45 >= 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v14 + 184), 0x7FFFFFFFu);
        _InterlockedIncrement64((volatile signed __int64 *)(v68 + 8552));
        v16 = *(_QWORD *)v64;
        v14 = v62;
      }
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, v14, 0x40000u, 0, 0LL, 0LL, 0LL);
    NtfsCleanupTransaction((__int64)a1, v60, 1);
    if ( v58 )
      *v41 &= ~0x10u;
    if ( v59 )
      *(_DWORD *)(v16 + 168) = 0;
    if ( v52 )
      *(_DWORD *)(v70 + 4) |= 0x600000u;
    v55 = 0;
    goto LABEL_203;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741808, 1201756);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, v10, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1201757);
  return 3221225488LL;
}
