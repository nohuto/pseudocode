/*
 * XREFs of NtfsAccessCheck @ 0x1C00F4F80
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCheckExistingFile @ 0x1C00F4990 (NtfsCheckExistingFile.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C004141C (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00E78CC (TxfSetupTransactionContextForCreate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1C00F23D0 (TxfAccessCheck.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01D1E44 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01E9A0C (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 a5, int a6, char a7)
{
  char v8; // r14
  const UNICODE_STRING *v9; // rsi
  struct _ACCESS_STATE *v10; // rdi
  int v11; // r12d
  unsigned int v12; // r12d
  BOOLEAN AccessGranted; // r13
  __int64 v14; // rcx
  char v15; // si
  __int64 v16; // r13
  __int64 v17; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v19; // r14
  ACCESS_MASK PreviouslyGrantedAccess; // eax
  char v21; // al
  __int64 v22; // rcx
  _QWORD *v23; // rsi
  int v24; // eax
  PGENERIC_MAPPING v25; // rax
  char v26; // al
  char v27; // dl
  PGENERIC_MAPPING v28; // rax
  char v29; // al
  int v30; // r8d
  struct _ERESOURCE *v31; // rcx
  PGENERIC_MAPPING v32; // rax
  unsigned int v33; // edx
  PCUNICODE_STRING v34; // r12
  __int64 v35; // rcx
  PCUNICODE_STRING v36; // r8
  BOOL v37; // r9d
  __int64 v38; // rcx
  __int64 v39; // rax
  int Length; // edx
  int v41; // r10d
  USHORT v42; // dx
  GUID *v43; // r12
  __int64 v44; // rcx
  const UNICODE_STRING *v45; // rcx
  char v46; // al
  unsigned __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rax
  int v50; // ebx
  int v51; // edx
  PACCESS_STATE AccessState; // [rsp+20h] [rbp-1F8h]
  PACCESS_STATE AccessStatea; // [rsp+20h] [rbp-1F8h]
  char AccessMode; // [rsp+80h] [rbp-198h]
  char v55; // [rsp+82h] [rbp-196h]
  char v56; // [rsp+83h] [rbp-195h]
  char v57; // [rsp+83h] [rbp-195h]
  char v58; // [rsp+84h] [rbp-194h]
  char v59; // [rsp+84h] [rbp-194h]
  char v60; // [rsp+86h] [rbp-192h]
  char v61; // [rsp+88h] [rbp-190h] BYREF
  char v62; // [rsp+89h] [rbp-18Fh]
  char v63; // [rsp+8Ah] [rbp-18Eh]
  char v64; // [rsp+8Bh] [rbp-18Dh]
  int v65; // [rsp+8Ch] [rbp-18Ch]
  unsigned int v66; // [rsp+90h] [rbp-188h] BYREF
  unsigned __int8 v67; // [rsp+94h] [rbp-184h]
  unsigned __int32 v68; // [rsp+98h] [rbp-180h] BYREF
  unsigned int v69; // [rsp+9Ch] [rbp-17Ch] BYREF
  __int64 v70; // [rsp+A0h] [rbp-178h]
  PPRIVILEGE_SET Privileges; // [rsp+A8h] [rbp-170h] BYREF
  int v72; // [rsp+B0h] [rbp-168h] BYREF
  unsigned __int32 v73; // [rsp+B4h] [rbp-164h]
  _BYTE *v74; // [rsp+B8h] [rbp-160h]
  _BYTE *v75; // [rsp+C0h] [rbp-158h]
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-150h] BYREF
  int v77; // [rsp+D8h] [rbp-140h]
  char v78; // [rsp+DCh] [rbp-13Ch]
  char v79; // [rsp+DDh] [rbp-13Bh]
  _QWORD *v80; // [rsp+E0h] [rbp-138h]
  int v81; // [rsp+E8h] [rbp-130h]
  PCUNICODE_STRING v82; // [rsp+F0h] [rbp-128h]
  __int64 v83; // [rsp+F8h] [rbp-120h]
  PCUNICODE_STRING Source; // [rsp+100h] [rbp-118h]
  __int128 v85; // [rsp+108h] [rbp-110h] BYREF
  int v86; // [rsp+118h] [rbp-100h]
  PCUNICODE_STRING SourceString; // [rsp+120h] [rbp-F8h]
  _QWORD *v88; // [rsp+128h] [rbp-F0h]
  GUID *v89; // [rsp+130h] [rbp-E8h]
  struct _ACCESS_STATE *v90; // [rsp+138h] [rbp-E0h]
  const UNICODE_STRING *v91; // [rsp+140h] [rbp-D8h]
  _BYTE v92[128]; // [rsp+150h] [rbp-C8h] BYREF

  v80 = a4;
  v83 = a2;
  v70 = a1;
  v88 = a4;
  v8 = 0;
  v55 = 0;
  v61 = 0;
  v9 = *(const UNICODE_STRING **)(a5 + 184);
  SourceString = v9;
  v10 = (struct _ACCESS_STATE *)*((_QWORD *)v9->Buffer + 1);
  v90 = v10;
  if ( !a3[24] )
    NtfsLoadSecurityDescriptor(a1, (__int64)a3);
  Privileges = 0LL;
  Source = 0LL;
  v56 = 0;
  v58 = 0;
  DestinationString.Buffer = 0LL;
  v85 = 0uLL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, a3[24] + 28LL, v10);
  v11 = ~v10->PreviouslyGrantedAccess;
  v77 = 1;
  v12 = a6 & v11;
  AccessGranted = v12 == 0;
  v65 = v12 & 0x2000000;
  v86 = *((_DWORD *)v9->Buffer + 5) & 0x1000;
  v14 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v14 )
  {
    if ( *(_BYTE *)v14 == 6 && ((v51 = *(_DWORD *)(v14 + 16), (unsigned int)(v51 - 10) <= 1) || v51 == 65) )
      AccessMode = (*(_BYTE *)(v14 + 2) & 1) == 0;
    else
      AccessMode = *(_BYTE *)(a5 + 64);
  }
  else if ( (*(_BYTE *)(v14 + 2) & 1) != 0 )
  {
    AccessMode = 1;
  }
  else
  {
    AccessMode = *(_BYTE *)(a5 + 64);
  }
  v64 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &v10->SubjectSecurityContext, &v61);
  if ( v64 || v61 )
  {
    v8 = 1;
    v55 = 1;
  }
  SeLockSubjectContext(&v10->SubjectSecurityContext);
  v15 = 1;
  if ( v12 )
  {
    if ( v8 )
      v16 = (__int64)v10->AuxData + 88;
    else
      v16 = 0LL;
    if ( v83 )
      v17 = *(_QWORD *)(v83 + 200);
    else
      v17 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v70,
                      v17,
                      a3,
                      (__int64)&v10->SubjectSecurityContext,
                      (__int64)AccessState,
                      0,
                      v12,
                      v10->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v72,
                      v16,
                      &v68,
                      (__int64)v10);
    if ( Privileges )
    {
      SeAppendPrivileges(v10, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v19 = a7;
    if ( AccessGranted )
    {
      v12 &= ~(v72 | 0x2000000);
      if ( !a7 )
      {
        v10->PreviouslyGrantedAccess |= v72;
        PreviouslyGrantedAccess = v10->PreviouslyGrantedAccess;
        if ( v65 )
        {
          if ( (PreviouslyGrantedAccess & 0x10000) != 0 )
          {
            v56 = 1;
            v79 = 1;
          }
          if ( (PreviouslyGrantedAccess & 0x80u) != 0 )
            v58 = 1;
        }
        v10->RemainingDesiredAccess &= ~(v72 | 0x2000000);
      }
    }
    else
    {
      v73 = v68;
    }
    v21 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, v10);
    if ( v80 && v21 && (!AccessGranted && (v12 & 0x10080) != 0 || v65 && (!v56 || !v58)) )
    {
      v60 = 0;
      v81 = 0;
      v69 = 0;
      v66 = 0;
      SeUnlockSubjectContext(&v10->SubjectSecurityContext);
      v23 = v80;
      if ( v80[24] || ExIsResourceAcquiredSharedLite((PERESOURCE)(v80[12] + 64LL)) )
        NtfsAcquireResourceShared(v22, (__int64)v23, 1u);
      else
        NtfsAcquireResourceExclusive(v22, (__int64)v23, 1u);
      SeLockSubjectContext(&v10->SubjectSecurityContext);
      v15 = 1;
      if ( !v80[24] )
        NtfsLoadSecurityDescriptor(v70, (__int64)v80);
      memset(v92, 0, sizeof(v92));
      if ( (v12 & 0x10000) != 0 || (v24 = v65) != 0 && !v56 )
      {
        if ( v55 )
          v74 = v92;
        else
          v74 = 0LL;
        if ( v83 )
          v75 = *(_BYTE **)(v83 + 200);
        else
          v75 = 0LL;
        v28 = IoGetFileObjectGenericMapping();
        v29 = TxfAccessCheck(
                v70,
                (__int64)v75,
                v80,
                (__int64)&v10->SubjectSecurityContext,
                (__int64)AccessStatea,
                1,
                0x40u,
                0,
                (__int64)&Privileges,
                (__int64)v28,
                AccessMode,
                (__int64)&v69,
                (__int64)v74,
                &v68,
                (__int64)v10);
        v57 = v29;
        v60 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v29 = v57;
        }
        if ( v29 )
        {
          v69 = v69 & 0xFFFEFFBF | 0x10000;
          v12 &= ~0x10000u;
        }
        else
        {
          v73 = v68;
        }
        v24 = v65;
      }
      if ( (v12 & 0x80u) == 0 && (!v24 || v58) )
      {
        v27 = 0;
      }
      else
      {
        if ( v55 )
          v75 = v92;
        else
          v75 = 0LL;
        if ( v83 )
          v74 = *(_BYTE **)(v83 + 200);
        else
          v74 = 0LL;
        v25 = IoGetFileObjectGenericMapping();
        v26 = TxfAccessCheck(
                v70,
                (__int64)v74,
                v80,
                (__int64)&v10->SubjectSecurityContext,
                (__int64)AccessStatea,
                1,
                1u,
                0,
                (__int64)&Privileges,
                (__int64)v25,
                AccessMode,
                (__int64)&v66,
                (__int64)v75,
                &v68,
                (__int64)v10);
        v59 = v26;
        v27 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v26 = v59;
          v27 = 1;
        }
        if ( v26 )
        {
          v66 = v66 & 0xFFFFFF7E | 0x80;
          v12 &= ~0x80u;
        }
        else
        {
          v73 = v68;
        }
      }
      if ( v55 && (v27 || v60) )
      {
        v30 = 0;
        if ( v27 )
          v30 = 128;
        v81 = v30;
        if ( v60 )
          v81 = v30 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(v10, v92);
      }
      if ( *(_WORD *)v80 == 1794 )
        v31 = (struct _ERESOURCE *)(v80[12] + 64LL);
      else
        v31 = (struct _ERESOURCE *)v80[1];
      ExReleaseResourceLite(v31);
      if ( v12 )
      {
        if ( v55 )
          v75 = (char *)v10->AuxData + 88;
        else
          v75 = 0LL;
        if ( v83 )
          v74 = *(_BYTE **)(v83 + 200);
        else
          v74 = 0LL;
        v32 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v70,
                          (__int64)v74,
                          a3,
                          (__int64)&v10->SubjectSecurityContext,
                          (__int64)AccessStatea,
                          0,
                          v12,
                          0,
                          (__int64)&Privileges,
                          (__int64)v32,
                          AccessMode,
                          (__int64)&v72,
                          (__int64)v75,
                          &v68,
                          (__int64)v10);
        if ( Privileges )
        {
          SeAppendPrivileges(v10, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v33 = v66;
        }
        else
        {
          v73 = v68;
          v33 = v66;
          if ( v12 == 0x2000000 && (v66 || v69) )
          {
            v72 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v33 = v66;
        if ( v66 || v69 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        v10->PreviouslyGrantedAccess |= v72 | v69 | v33;
        v10->RemainingDesiredAccess &= ~(v72 | v69 | v33 | 0x2000000);
      }
    }
  }
  else
  {
    v19 = a7;
  }
  if ( v55 )
  {
    v34 = SourceString;
    v35 = *(_QWORD *)&SourceString[3].Length;
    v36 = (PCUNICODE_STRING)(v35 + 88);
    v82 = (PCUNICODE_STRING)(v35 + 88);
    v37 = *(_WORD *)(v35 + 88) != 0;
    v65 = v37;
    v62 = v37;
    if ( !v37 && (*(_DWORD *)&SourceString[1].Length & 0x2000) != 0 )
      goto LABEL_117;
    v38 = *(_QWORD *)(v35 + 64);
    if ( !v38 )
      goto LABEL_119;
    v39 = *(_QWORD *)(v38 + 32);
    if ( !v39 || (*(_DWORD *)(v39 + 4) & 8) == 0 )
      goto LABEL_119;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 24) + 168LL) + 96LL)
                                                      + 64LL)) )
    {
      SeUnlockSubjectContext(&v10->SubjectSecurityContext);
      v15 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(
        v70,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v34[3].Length + 64LL) + 24LL) + 168LL),
        0LL,
        0,
        0LL,
        0LL,
        &v85);
      if ( (_BYTE)v65 )
        NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v85, (const void **)v82);
    }
    else
    {
LABEL_117:
      SeUnlockSubjectContext(&v10->SubjectSecurityContext);
      v15 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(v70, (__int64)a3, 0LL, 0, 0LL, 0LL, &v85);
    }
    LOBYTE(v37) = 1;
    v62 = 1;
    v36 = (PCUNICODE_STRING)&v85;
    v82 = (PCUNICODE_STRING)&v85;
    v65 = v37;
LABEL_119:
    if ( !v15 )
    {
      SeLockSubjectContext(&v10->SubjectSecurityContext);
      v64 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &v10->SubjectSecurityContext, &v61);
      v78 = v64;
      v36 = v82;
      LOBYTE(v37) = v65;
    }
    SourceString = (PCUNICODE_STRING)(a3[11] + 7920LL);
    Length = SourceString->Length;
    v41 = v36->Length;
    if ( ((v41 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v70, 0xC0000033, 2034195LL);
      NtfsRaiseStatusInternal(v70, -1073741773, 0, 0, 2034195LL);
    }
    v42 = v41 + Length + 4;
    DestinationString.MaximumLength = v42;
    if ( v37 && *v36->Buffer == 92 )
    {
      v63 = 1;
      v77 = v67;
      v43 = 0LL;
    }
    else
    {
      v63 = 0;
      v44 = *(_QWORD *)(*(_QWORD *)&v34[3].Length + 64LL);
      if ( v44 )
      {
        v45 = (const UNICODE_STRING *)(v44 + 88);
        Source = v45;
        v91 = v45;
      }
      else
      {
        v45 = Source;
      }
      if ( v45 && v45->Length )
      {
        v43 = 0LL;
        v46 = 1;
      }
      else
      {
        v43 = 0LL;
        v46 = 0;
        v77 = 0;
      }
      v67 = v46;
      if ( v46 )
      {
        v42 += v45->Length;
        DestinationString.MaximumLength = v42;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v63 )
    {
      if ( (_BYTE)v77 )
      {
        RtlAppendUnicodeStringToString(&DestinationString, Source);
        if ( Source->Length != 2 )
        {
          v47 = (unsigned __int64)DestinationString.Length >> 1;
          DestinationString.Buffer[v47] = 92;
          DestinationString.Length += 2;
        }
      }
    }
    if ( (_BYTE)v65 )
      RtlAppendUnicodeStringToString(&DestinationString, v82);
    if ( v64 )
    {
      v47 = v70;
      if ( *(_QWORD *)(v70 + 360) )
      {
        v43 = *(GUID **)(v70 + 360);
      }
      else
      {
        v49 = a3[38];
        if ( v49 )
          v43 = *(GUID **)(v49 + 24);
      }
      v89 = v43;
      if ( !v43 && v83 && *(_QWORD *)(v83 + 200) )
      {
        LOBYTE(v48) = 1;
        TxfSetupTransactionContextForCreate(v70, v83, v48, (__int64)a3);
        v43 = *(GUID **)(v70 + 360);
        v89 = v43;
      }
    }
    if ( v86 )
    {
      if ( v43 )
      {
        TxfSetupTransactionForAuditing(v47, v43);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
          v10,
          0,
          AccessGranted,
          AccessMode,
          v43 + 16,
          &v10->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
          v10,
          0,
          AccessGranted,
          AccessMode,
          &v10->GenerateOnClose);
      }
    }
    else if ( v43 )
    {
      TxfSetupTransactionForAuditing(v47, v43);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        v10,
        0,
        AccessGranted,
        AccessMode,
        v43 + 16,
        &v10->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        v10,
        0,
        AccessGranted,
        AccessMode,
        &v10->GenerateOnClose);
    }
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( *((_QWORD *)&v85 + 1) )
    ExFreePoolWithTag(*((PVOID *)&v85 + 1), 0);
  SeUnlockSubjectContext(&v10->SubjectSecurityContext);
  if ( v19 )
    memset((char *)v10->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v50 = v73;
    if ( NtfsStatusDebugFlags )
    {
      if ( v73 )
        NtfsStatusTraceAndDebugInternal(v70, v73, 2034394LL);
    }
    NtfsRaiseStatusInternal(v70, v50, 0, 0, 2034394LL);
  }
}
