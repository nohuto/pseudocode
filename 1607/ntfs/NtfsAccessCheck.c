/*
 * XREFs of NtfsAccessCheck @ 0x1C00BDF70
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00BDB30 (NtfsCheckExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C003E308 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00DB944 (TxfSetupTransactionContextForCreate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01B498C (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01D3170 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7)
{
  BOOLEAN AccessGranted; // r14
  __int64 v9; // r15
  struct _ACCESS_STATE *AccessState; // rbx
  int v11; // esi
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // r14
  __int64 v15; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v17; // di
  ACCESS_MASK PreviouslyGrantedAccess; // eax
  char v19; // al
  char v20; // r12
  __int64 v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rax
  char v24; // al
  PGENERIC_MAPPING v25; // rax
  char v26; // al
  char v27; // dl
  PGENERIC_MAPPING v28; // rax
  char v29; // al
  int v30; // r8d
  struct _ERESOURCE *v31; // rcx
  PGENERIC_MAPPING v32; // rax
  unsigned int v33; // edx
  __int64 v34; // r10
  __int64 v35; // rcx
  PCUNICODE_STRING v36; // rdx
  GUID *v37; // rsi
  BOOL v38; // r8d
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // r9d
  USHORT v42; // r9
  __int64 v43; // rcx
  _WORD *v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  PCUNICODE_STRING v47; // r12
  __int64 v48; // rax
  int v49; // ebx
  int v50; // edx
  char AccessMode; // [rsp+80h] [rbp-188h]
  char v52; // [rsp+81h] [rbp-187h]
  char v53; // [rsp+82h] [rbp-186h]
  char v54; // [rsp+83h] [rbp-185h]
  char v55; // [rsp+84h] [rbp-184h]
  char v56; // [rsp+84h] [rbp-184h]
  char v57; // [rsp+84h] [rbp-184h]
  char v58; // [rsp+85h] [rbp-183h]
  char v59; // [rsp+86h] [rbp-182h]
  char v60; // [rsp+88h] [rbp-180h]
  _BYTE v61[2]; // [rsp+8Ah] [rbp-17Eh] BYREF
  unsigned int v62; // [rsp+8Ch] [rbp-17Ch] BYREF
  char v63; // [rsp+90h] [rbp-178h]
  char v64; // [rsp+91h] [rbp-177h]
  char v65; // [rsp+92h] [rbp-176h]
  char v66; // [rsp+93h] [rbp-175h]
  unsigned int v67; // [rsp+94h] [rbp-174h] BYREF
  char v68; // [rsp+98h] [rbp-170h]
  unsigned __int32 v69; // [rsp+9Ch] [rbp-16Ch] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-168h] BYREF
  int v71; // [rsp+A8h] [rbp-160h] BYREF
  int v72[2]; // [rsp+B0h] [rbp-158h]
  unsigned __int32 v73; // [rsp+B8h] [rbp-150h]
  int v74[2]; // [rsp+C0h] [rbp-148h]
  _BYTE *v75; // [rsp+C8h] [rbp-140h]
  _BYTE *v76; // [rsp+D0h] [rbp-138h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-130h] BYREF
  char v78; // [rsp+E8h] [rbp-120h]
  char v79; // [rsp+E9h] [rbp-11Fh]
  int v80; // [rsp+ECh] [rbp-11Ch]
  __int64 v81; // [rsp+F0h] [rbp-118h]
  PCUNICODE_STRING v82; // [rsp+F8h] [rbp-110h]
  __int64 v83; // [rsp+100h] [rbp-108h]
  __int128 v84; // [rsp+108h] [rbp-100h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+118h] [rbp-F0h]
  PCUNICODE_STRING Source; // [rsp+120h] [rbp-E8h]
  GUID *v87; // [rsp+128h] [rbp-E0h]
  struct _ACCESS_STATE *v88; // [rsp+130h] [rbp-D8h]
  __int64 v89; // [rsp+138h] [rbp-D0h]
  _BYTE v90[128]; // [rsp+140h] [rbp-C8h] BYREF

  *(_QWORD *)v74 = a4;
  v83 = a2;
  *(_QWORD *)v72 = a1;
  SourceString = a4;
  v54 = 0;
  v61[0] = 0;
  AccessGranted = 0;
  v9 = *(_QWORD *)(a5 + 184);
  v81 = v9;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v9 + 8) + 8LL);
  v88 = AccessState;
  if ( !a3[24] )
    NtfsLoadSecurityDescriptor(a1, (int)a3);
  Privileges = 0LL;
  Source = 0LL;
  v53 = 0;
  v58 = 0;
  v59 = 0;
  v55 = 1;
  v66 = 0;
  DestinationString.Buffer = 0LL;
  v84 = 0uLL;
  SeAdjustAccessStateForTrustLabel(IoFileObjectType, a3[24] + 28LL, AccessState);
  v11 = ~AccessState->PreviouslyGrantedAccess & a6;
  if ( !v11 )
  {
    v55 = 0;
    AccessGranted = 1;
  }
  if ( (v11 & 0x2000000) != 0 )
    v53 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 8) + 20LL) & 0x1000) != 0 )
    v66 = 1;
  v12 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v12 )
  {
    if ( *(_BYTE *)v12 == 6 && ((v50 = *(_DWORD *)(v12 + 16), (unsigned int)(v50 - 10) <= 1) || v50 == 65) )
      AccessMode = (*(_BYTE *)(v12 + 2) & 1) == 0;
    else
      AccessMode = *(_BYTE *)(a5 + 64);
  }
  else if ( (*(_BYTE *)(v12 + 2) & 1) != 0 )
  {
    AccessMode = 1;
  }
  else
  {
    AccessMode = *(_BYTE *)(a5 + 64);
  }
  v65 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &AccessState->SubjectSecurityContext, v61);
  if ( v65 || v61[0] )
  {
    v13 = 1;
    v54 = 1;
  }
  else
  {
    v13 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v52 = 1;
  if ( v55 )
  {
    if ( v13 )
      v14 = (__int64)AccessState->AuxData + 88;
    else
      v14 = 0LL;
    if ( v83 )
      v15 = *(_QWORD *)(v83 + 184);
    else
      LODWORD(v15) = 0;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v72[0],
                      v15,
                      (_DWORD)a3,
                      (int)AccessState + 32,
                      1,
                      0,
                      v11,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v71,
                      v14,
                      (__int64)&v69,
                      (__int64)AccessState);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v17 = a7;
    if ( AccessGranted )
    {
      v11 &= ~(v71 | 0x2000000);
      if ( !a7 )
      {
        AccessState->PreviouslyGrantedAccess |= v71;
        PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
        if ( v53 )
        {
          if ( (PreviouslyGrantedAccess & 0x10000) != 0 )
          {
            v58 = 1;
            v78 = 1;
          }
          if ( (PreviouslyGrantedAccess & 0x80u) != 0 )
            v59 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v71 | 0x2000000);
      }
    }
    else
    {
      v73 = v69;
    }
    v19 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, AccessState);
    if ( *(_QWORD *)v74 && v19 && (!AccessGranted && (v11 & 0x10080) != 0 || v53 && (!v58 || !v59)) )
    {
      v60 = 0;
      v80 = 0;
      v62 = 0;
      v67 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v23 = *(_QWORD *)v74;
      if ( !*(_QWORD *)(*(_QWORD *)v74 + 192LL) )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 64LL)) )
        {
          NtfsAcquireResourceExclusive(v22, *(__int64 *)v74, 1u);
          goto LABEL_37;
        }
        v23 = *(_QWORD *)v74;
      }
      NtfsAcquireResourceShared(v22, v23, 1u);
LABEL_37:
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v52 = 1;
      if ( !*(_QWORD *)(*(_QWORD *)v74 + 192LL) )
        NtfsLoadSecurityDescriptor(v72[0], v74[0]);
      memset(v90, 0, sizeof(v90));
      if ( (v11 & 0x10000) != 0 || (v24 = v53) != 0 && !v58 )
      {
        if ( v54 )
          v75 = v90;
        else
          v75 = 0LL;
        if ( v83 )
          v76 = *(_BYTE **)(v83 + 184);
        else
          v76 = 0LL;
        v28 = IoGetFileObjectGenericMapping();
        v29 = TxfAccessCheck(
                v72[0],
                (_DWORD)v76,
                v74[0],
                (int)AccessState + 32,
                1,
                1,
                64,
                0,
                (__int64)&Privileges,
                (__int64)v28,
                AccessMode,
                (__int64)&v62,
                (__int64)v75,
                (__int64)&v69,
                (__int64)AccessState);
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
          v62 = v62 & 0xFFFEFFBF | 0x10000;
          v11 &= ~0x10000u;
        }
        else
        {
          v73 = v69;
        }
        v24 = v53;
      }
      if ( (v11 & 0x80u) != 0 || v24 && !v59 )
      {
        if ( v54 )
          v76 = v90;
        else
          v76 = 0LL;
        if ( v83 )
          v75 = *(_BYTE **)(v83 + 184);
        else
          v75 = 0LL;
        v25 = IoGetFileObjectGenericMapping();
        v20 = 1;
        v26 = TxfAccessCheck(
                v72[0],
                (_DWORD)v75,
                v74[0],
                (int)AccessState + 32,
                1,
                1,
                1,
                0,
                (__int64)&Privileges,
                (__int64)v25,
                AccessMode,
                (__int64)&v67,
                (__int64)v76,
                (__int64)&v69,
                (__int64)AccessState);
        v56 = v26;
        v27 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v26 = v56;
          v27 = 1;
        }
        if ( v26 )
        {
          v67 = v67 & 0xFFFFFF7E | 0x80;
          v11 &= ~0x80u;
        }
        else
        {
          v73 = v69;
        }
      }
      else
      {
        v20 = 1;
        v27 = 0;
      }
      if ( v54 && (v27 || v60) )
      {
        v30 = 0;
        if ( v27 )
          v30 = 128;
        v80 = v30;
        if ( v60 )
          v80 = v30 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v90);
      }
      if ( **(_WORD **)v74 == 1794 )
        v31 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)v74 + 96LL) + 64LL);
      else
        v31 = *(struct _ERESOURCE **)(*(_QWORD *)v74 + 8LL);
      ExReleaseResourceLite(v31);
      if ( v11 )
      {
        if ( v54 )
          v76 = (char *)AccessState->AuxData + 88;
        else
          v76 = 0LL;
        if ( v83 )
          v75 = *(_BYTE **)(v83 + 184);
        else
          v75 = 0LL;
        v32 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v72[0],
                          (_DWORD)v75,
                          (_DWORD)a3,
                          (int)AccessState + 32,
                          1,
                          0,
                          v11,
                          0,
                          (__int64)&Privileges,
                          (__int64)v32,
                          AccessMode,
                          (__int64)&v71,
                          (__int64)v76,
                          (__int64)&v69,
                          (__int64)AccessState);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v33 = v67;
        }
        else
        {
          v73 = v69;
          v33 = v67;
          if ( v11 == 0x2000000 && (v67 || v62) )
          {
            v71 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v33 = v67;
        if ( v67 || v62 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v71 | v62 | v33;
        AccessState->RemainingDesiredAccess &= ~(v71 | v62 | v33 | 0x2000000);
      }
      goto LABEL_31;
    }
  }
  else
  {
    v17 = a7;
  }
  v20 = 1;
LABEL_31:
  if ( !v54 )
  {
    v21 = *(_QWORD *)v72;
    goto LABEL_167;
  }
  v34 = v81;
  v35 = *(_QWORD *)(v81 + 48);
  v36 = (PCUNICODE_STRING)(v35 + 88);
  v82 = (PCUNICODE_STRING)(v35 + 88);
  v37 = 0LL;
  v38 = *(_WORD *)(v35 + 88) != 0;
  v62 = v38;
  v63 = v38;
  if ( !v38 && (*(_DWORD *)(v81 + 16) & 0x2000) != 0 )
    goto LABEL_126;
  v39 = *(_QWORD *)(v35 + 64);
  if ( !v39 )
    goto LABEL_128;
  v40 = *(_QWORD *)(v39 + 32);
  if ( !v40 || (*(_DWORD *)(v40 + 4) & 8) == 0 )
    goto LABEL_128;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 168LL) + 96LL)
                                                    + 64LL)) )
  {
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v52 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(
      *(__int64 *)v72,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 48) + 64LL) + 24LL) + 168LL),
      0LL,
      0,
      0LL,
      0LL,
      &v84);
    if ( (_BYTE)v62 )
      NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v84, (const void **)v82);
  }
  else
  {
LABEL_126:
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v52 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(*(__int64 *)v72, (int)a3, 0LL, 0, 0LL, 0LL, &v84);
  }
  LOBYTE(v38) = 1;
  v63 = 1;
  v36 = (PCUNICODE_STRING)&v84;
  v34 = v81;
  v82 = (PCUNICODE_STRING)&v84;
  v62 = v38;
LABEL_128:
  if ( !v52 )
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v65 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &AccessState->SubjectSecurityContext, v61);
    v79 = v65;
    v36 = v82;
    LOBYTE(v38) = v62;
    v34 = v81;
  }
  SourceString = (PCUNICODE_STRING)(a3[11] + 7856LL);
  v41 = SourceString->Length + v36->Length;
  if ( ((v41 + 4) & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v72, 0xC0000033, 2034680LL);
    NtfsRaiseStatusInternal(*(__int64 *)v72, -1073741773, 0, 0, 2034680LL);
  }
  v42 = v41 + 4;
  DestinationString.MaximumLength = v42;
  if ( v38 && *v36->Buffer == 92 )
  {
    v64 = 1;
    v20 = v68;
  }
  else
  {
    v64 = 0;
    v43 = *(_QWORD *)(*(_QWORD *)(v34 + 48) + 64LL);
    if ( v43 )
    {
      v44 = (_WORD *)(v43 + 88);
      Source = (PCUNICODE_STRING)(v43 + 88);
      v89 = v43 + 88;
    }
    else
    {
      v44 = 0LL;
    }
    if ( !v44 || !*v44 )
      v20 = 0;
    v68 = v20;
    if ( v20 )
    {
      v42 += *v44;
      DestinationString.MaximumLength = v42;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x5346744Eu);
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v64 )
  {
    if ( v20 )
    {
      v47 = Source;
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( v47->Length != 2 )
      {
        v45 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v45] = 92;
        DestinationString.Length += 2;
      }
    }
  }
  if ( (_BYTE)v62 )
    RtlAppendUnicodeStringToString(&DestinationString, v82);
  v21 = *(_QWORD *)v72;
  if ( v65 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v72 + 360LL) )
    {
      v37 = *(GUID **)(*(_QWORD *)v72 + 360LL);
    }
    else
    {
      v48 = a3[37];
      if ( v48 )
        v37 = *(GUID **)(v48 + 24);
    }
    v87 = v37;
    if ( !v37 && v83 && *(_QWORD *)(v83 + 184) )
    {
      LOBYTE(v46) = 1;
      TxfSetupTransactionContextForCreate(*(_QWORD *)v72, v83, v46, a3);
      v37 = *(GUID **)(v21 + 360);
      v87 = v37;
    }
  }
  if ( v66 )
  {
    if ( v37 )
    {
      TxfSetupTransactionForAuditing(v45, v37);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v37 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( v37 )
  {
    TxfSetupTransactionForAuditing(v45, v37);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      v37 + 16,
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_167:
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( *((_QWORD *)&v84 + 1) )
    ExFreePoolWithTag(*((PVOID *)&v84 + 1), 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v17 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v49 = v73;
    if ( NtfsStatusDebugFlags )
    {
      if ( v73 )
        NtfsStatusTraceAndDebugInternal(v21, v73, 2034879LL);
    }
    NtfsRaiseStatusInternal(v21, v49, 0, 0, 2034879LL);
  }
}
