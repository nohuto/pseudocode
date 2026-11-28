/*
 * XREFs of NtfsAccessCheck @ 0x1C00CAA30
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C013C788 (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C00459B8 (NtfsAppendNameToParent.c)
 *     TxfAccessCheck @ 0x1C00C7D80 (TxfAccessCheck.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00EE920 (TxfSetupTransactionContextForCreate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01E3C3C (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FAAB8 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, int a6, char a7)
{
  char v8; // r12
  const UNICODE_STRING *v9; // rsi
  struct _ACCESS_STATE *AccessState; // rdi
  unsigned int v11; // r15d
  BOOLEAN AccessGranted; // r13
  __int64 v13; // rcx
  char v14; // si
  __int64 v15; // r13
  __int64 v16; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v18; // r12
  ACCESS_MASK PreviouslyGrantedAccess; // eax
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rsi
  int v23; // eax
  PGENERIC_MAPPING v24; // rax
  char v25; // al
  char v26; // dl
  PGENERIC_MAPPING v27; // rax
  char v28; // al
  int v29; // r8d
  struct _ERESOURCE *v30; // rcx
  PGENERIC_MAPPING v31; // rax
  unsigned int v32; // edx
  PCUNICODE_STRING v33; // r15
  __int64 v34; // rcx
  PCUNICODE_STRING v35; // r8
  bool v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rax
  int Length; // edx
  int v40; // r10d
  USHORT v41; // dx
  bool v42; // r15
  __int64 v43; // rcx
  PCUNICODE_STRING v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // r8
  PCUNICODE_STRING v47; // r15
  GUID *v48; // r15
  int v49; // ebx
  int v50; // edx
  char AccessMode; // [rsp+80h] [rbp-198h]
  char v52; // [rsp+82h] [rbp-196h]
  char v53; // [rsp+83h] [rbp-195h]
  char v54; // [rsp+84h] [rbp-194h]
  char v55; // [rsp+84h] [rbp-194h]
  char v56; // [rsp+85h] [rbp-193h]
  char v57; // [rsp+85h] [rbp-193h]
  char v58; // [rsp+87h] [rbp-191h]
  char v59; // [rsp+89h] [rbp-18Fh] BYREF
  char v60; // [rsp+8Ah] [rbp-18Eh]
  char v61; // [rsp+8Bh] [rbp-18Dh]
  unsigned int v62; // [rsp+8Ch] [rbp-18Ch] BYREF
  bool v63; // [rsp+90h] [rbp-188h]
  unsigned int v64; // [rsp+94h] [rbp-184h] BYREF
  unsigned int v65; // [rsp+98h] [rbp-180h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-178h]
  PPRIVILEGE_SET Privileges; // [rsp+A8h] [rbp-170h] BYREF
  int v68; // [rsp+B0h] [rbp-168h] BYREF
  int v69; // [rsp+B4h] [rbp-164h]
  unsigned int v70; // [rsp+B8h] [rbp-160h]
  _BYTE *v71; // [rsp+C0h] [rbp-158h]
  _BYTE *v72; // [rsp+C8h] [rbp-150h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-148h] BYREF
  char v74; // [rsp+E0h] [rbp-138h]
  char v75; // [rsp+E1h] [rbp-137h]
  __int64 v76; // [rsp+E8h] [rbp-130h]
  int v77; // [rsp+F0h] [rbp-128h]
  PCUNICODE_STRING v78; // [rsp+F8h] [rbp-120h]
  __int64 v79; // [rsp+100h] [rbp-118h]
  __int64 v80; // [rsp+108h] [rbp-110h] BYREF
  PVOID P; // [rsp+110h] [rbp-108h]
  int v82; // [rsp+118h] [rbp-100h]
  PCUNICODE_STRING Source; // [rsp+120h] [rbp-F8h]
  PCUNICODE_STRING SourceString; // [rsp+128h] [rbp-F0h]
  __int64 v85; // [rsp+130h] [rbp-E8h]
  GUID *v86; // [rsp+138h] [rbp-E0h]
  struct _ACCESS_STATE *v87; // [rsp+140h] [rbp-D8h]
  __int64 v88; // [rsp+148h] [rbp-D0h]
  _BYTE v89[128]; // [rsp+150h] [rbp-C8h] BYREF

  v76 = a4;
  v79 = a2;
  v66 = a1;
  v85 = a4;
  v8 = 0;
  v52 = 0;
  v59 = 0;
  v9 = *(const UNICODE_STRING **)(a5 + 184);
  SourceString = v9;
  AccessState = (struct _ACCESS_STATE *)*((_QWORD *)v9->Buffer + 1);
  v87 = AccessState;
  if ( !a3[24] )
    NtfsLoadSecurityDescriptor(a1, a3);
  Privileges = 0LL;
  Source = 0LL;
  v54 = 0;
  v56 = 0;
  DestinationString.Buffer = 0LL;
  v80 = 0LL;
  P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, a3[24] + 28LL, AccessState);
  v11 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v11 == 0;
  v69 = v11 & 0x2000000;
  v82 = *((_DWORD *)v9->Buffer + 5) & 0x1000;
  v13 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v13 )
  {
    if ( *(_BYTE *)v13 == 6 && ((v50 = *(_DWORD *)(v13 + 16), (unsigned int)(v50 - 10) <= 1) || v50 == 65) )
      AccessMode = (*(_BYTE *)(v13 + 2) & 1) == 0;
    else
      AccessMode = *(_BYTE *)(a5 + 64);
  }
  else if ( (*(_BYTE *)(v13 + 2) & 1) != 0 )
  {
    AccessMode = 1;
  }
  else
  {
    AccessMode = *(_BYTE *)(a5 + 64);
  }
  v61 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v59);
  if ( v61 || v59 )
  {
    v8 = 1;
    v52 = 1;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v14 = 1;
  if ( v11 )
  {
    if ( v8 )
      v15 = (__int64)AccessState->AuxData + 88;
    else
      v15 = 0LL;
    if ( v79 )
      v16 = *(_QWORD *)(v79 + 200);
    else
      v16 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v66,
                      v16,
                      (__int64)a3,
                      (__int64)&AccessState->SubjectSecurityContext,
                      1u,
                      0,
                      v11,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v68,
                      v15,
                      &v64,
                      (__int64)AccessState);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v18 = a7;
    if ( AccessGranted )
    {
      v11 &= ~(v68 | 0x2000000);
      if ( !a7 )
      {
        AccessState->PreviouslyGrantedAccess |= v68;
        PreviouslyGrantedAccess = AccessState->PreviouslyGrantedAccess;
        if ( v69 )
        {
          if ( (PreviouslyGrantedAccess & 0x10000) != 0 )
          {
            v54 = 1;
            v75 = 1;
          }
          if ( (PreviouslyGrantedAccess & 0x80u) != 0 )
            v56 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v68 | 0x2000000);
      }
    }
    else
    {
      v70 = v64;
    }
    v20 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, AccessState);
    if ( v76 && v20 && (!AccessGranted && (v11 & 0x10080) != 0 || v69 && (!v54 || !v56)) )
    {
      v58 = 0;
      v77 = 0;
      v65 = 0;
      v62 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v22 = v76;
      if ( *(_QWORD *)(v76 + 192) || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v76 + 96) + 64LL)) )
        NtfsAcquireResourceShared(v21, v22, 1u);
      else
        NtfsAcquireResourceExclusive(v21, v22, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v14 = 1;
      if ( !*(_QWORD *)(v76 + 192) )
        NtfsLoadSecurityDescriptor(v66, v76);
      memset(v89, 0, sizeof(v89));
      if ( (v11 & 0x10000) != 0 || (v23 = v69) != 0 && !v54 )
      {
        if ( v52 )
          v71 = v89;
        else
          v71 = 0LL;
        if ( v79 )
          v72 = *(_BYTE **)(v79 + 200);
        else
          v72 = 0LL;
        v27 = IoGetFileObjectGenericMapping();
        v28 = TxfAccessCheck(
                v66,
                (__int64)v72,
                v76,
                (__int64)&AccessState->SubjectSecurityContext,
                1u,
                1,
                0x40u,
                0,
                (__int64)&Privileges,
                (__int64)v27,
                AccessMode,
                (__int64)&v65,
                (__int64)v71,
                &v64,
                (__int64)AccessState);
        v55 = v28;
        v58 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v28 = v55;
        }
        if ( v28 )
        {
          v65 = v65 & 0xFFFEFFBF | 0x10000;
          v11 &= ~0x10000u;
        }
        else
        {
          v70 = v64;
        }
        v23 = v69;
      }
      if ( (v11 & 0x80u) == 0 && (!v23 || v56) )
      {
        v26 = 0;
      }
      else
      {
        if ( v52 )
          v72 = v89;
        else
          v72 = 0LL;
        if ( v79 )
          v71 = *(_BYTE **)(v79 + 200);
        else
          v71 = 0LL;
        v24 = IoGetFileObjectGenericMapping();
        v25 = TxfAccessCheck(
                v66,
                (__int64)v71,
                v76,
                (__int64)&AccessState->SubjectSecurityContext,
                1u,
                1,
                1u,
                0,
                (__int64)&Privileges,
                (__int64)v24,
                AccessMode,
                (__int64)&v62,
                (__int64)v72,
                &v64,
                (__int64)AccessState);
        v57 = v25;
        v26 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v25 = v57;
          v26 = 1;
        }
        if ( v25 )
        {
          v62 = v62 & 0xFFFFFF7E | 0x80;
          v11 &= ~0x80u;
        }
        else
        {
          v70 = v64;
        }
      }
      if ( v52 && (v26 || v58) )
      {
        v29 = 0;
        if ( v26 )
          v29 = 128;
        v77 = v29;
        if ( v58 )
          v77 = v29 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v89);
      }
      if ( *(_WORD *)v76 == 1794 )
        v30 = (struct _ERESOURCE *)(*(_QWORD *)(v76 + 96) + 64LL);
      else
        v30 = *(struct _ERESOURCE **)(v76 + 8);
      ExReleaseResourceLite(v30);
      if ( v11 )
      {
        if ( v52 )
          v72 = (char *)AccessState->AuxData + 88;
        else
          v72 = 0LL;
        if ( v79 )
          v71 = *(_BYTE **)(v79 + 200);
        else
          v71 = 0LL;
        v31 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v66,
                          (__int64)v71,
                          (__int64)a3,
                          (__int64)&AccessState->SubjectSecurityContext,
                          1u,
                          0,
                          v11,
                          0,
                          (__int64)&Privileges,
                          (__int64)v31,
                          AccessMode,
                          (__int64)&v68,
                          (__int64)v72,
                          &v64,
                          (__int64)AccessState);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v32 = v62;
        }
        else
        {
          v70 = v64;
          v32 = v62;
          if ( v11 == 0x2000000 && (v62 || v65) )
          {
            v68 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v32 = v62;
        if ( v62 || v65 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v68 | v65 | v32;
        AccessState->RemainingDesiredAccess &= ~(v68 | v65 | v32 | 0x2000000);
      }
    }
  }
  else
  {
    v18 = a7;
  }
  if ( v52 )
  {
    v33 = SourceString;
    v34 = *(_QWORD *)&SourceString[3].Length;
    v35 = (PCUNICODE_STRING)(v34 + 88);
    v78 = (PCUNICODE_STRING)(v34 + 88);
    v36 = *(_WORD *)(v34 + 88) != 0;
    v53 = v36;
    if ( !*(_WORD *)(v34 + 88) && (*(_DWORD *)&SourceString[1].Length & 0x2000) != 0 )
      goto LABEL_117;
    v37 = *(_QWORD *)(v34 + 64);
    if ( !v37 )
      goto LABEL_119;
    v38 = *(_QWORD *)(v37 + 32);
    if ( !v38 || (*(_DWORD *)(v38 + 4) & 8) == 0 )
      goto LABEL_119;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 24) + 168LL) + 96LL)
                                                      + 64LL)) )
    {
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v14 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(
        v66,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v33[3].Length + 64LL) + 24LL) + 168LL),
        0,
        0,
        0LL,
        0LL,
        (__int64)&v80);
      if ( v53 )
        NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v80, (const void **)v78);
    }
    else
    {
LABEL_117:
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v14 = 0;
      NtfsBuildNormalizedNameWithTxfIsolation(v66, (_DWORD)a3, 0, 0, 0LL, 0LL, (__int64)&v80);
    }
    v36 = 1;
    v53 = 1;
    v35 = (PCUNICODE_STRING)&v80;
    v78 = (PCUNICODE_STRING)&v80;
LABEL_119:
    if ( !v14 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v61 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v59);
      v74 = v61;
      v35 = v78;
      v36 = v53;
    }
    SourceString = (PCUNICODE_STRING)(a3[11] + 7856LL);
    Length = SourceString->Length;
    v40 = v35->Length;
    if ( ((v40 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v66, 3221225523LL, 2034634LL);
      NtfsRaiseStatusInternal(v66, -1073741773, 0, 0, 2034634LL);
    }
    v41 = v40 + Length + 4;
    DestinationString.MaximumLength = v41;
    if ( v36 && *v35->Buffer == 92 )
    {
      v60 = 1;
      v42 = v63;
    }
    else
    {
      v60 = 0;
      v43 = *(_QWORD *)(*(_QWORD *)&v33[3].Length + 64LL);
      if ( v43 )
      {
        v44 = (PCUNICODE_STRING)(v43 + 88);
        Source = (PCUNICODE_STRING)(v43 + 88);
        v88 = v43 + 88;
      }
      else
      {
        v44 = Source;
      }
      v42 = v44 && v44->Length;
      v63 = v42;
      if ( v42 )
      {
        v41 += v44->Length;
        DestinationString.MaximumLength = v41;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v41, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v60 && v42 )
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
    if ( v53 )
      RtlAppendUnicodeStringToString(&DestinationString, v78);
    if ( v61 )
    {
      v45 = v66;
      v48 = *(GUID **)(v66 + 360);
      if ( !v48 )
      {
        v48 = (GUID *)a3[38];
        if ( v48 )
          v48 = *(GUID **)v48[1].Data4;
      }
      v86 = v48;
      if ( !v48 && v79 && *(_QWORD *)(v79 + 200) )
      {
        LOBYTE(v46) = 1;
        TxfSetupTransactionContextForCreate(v66, v79, v46, a3);
        v48 = *(GUID **)(v66 + 360);
        v86 = v48;
      }
    }
    else
    {
      v48 = 0LL;
    }
    if ( v82 )
    {
      if ( v48 )
      {
        TxfSetupTransactionForAuditing(v45, v48);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v48 + 16,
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
    else if ( v48 )
    {
      TxfSetupTransactionForAuditing(v45, v48);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v48 + 16,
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
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v18 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v49 = v70;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v70 )
        NtfsStatusTraceAndDebugInternal(v66, v70, 2034833LL);
    }
    NtfsRaiseStatusInternal(v66, v49, 0, 0, 2034833LL);
  }
}
