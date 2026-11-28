/*
 * XREFs of NtfsAccessCheck @ 0x1C00DFAE0
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCheckExistingFile @ 0x1C00DF710 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAppendNameToParent @ 0x1C003EF0C (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00BDB24 (TxfSetupTransactionContextForCreate.c)
 *     TxfAccessCheck @ 0x1C00DE330 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01B6580 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01CC3CC (TxfSetupTransactionForAuditing.c)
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
  BOOLEAN AccessGranted; // r15
  __int64 v9; // r14
  struct _ACCESS_STATE *v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // si
  __int64 v14; // r15
  __int64 v15; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v17; // si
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
  struct _ERESOURCE *Buffer; // rcx
  PGENERIC_MAPPING v32; // rax
  unsigned int v33; // edx
  __int64 v34; // r10
  __int64 v35; // rcx
  PCUNICODE_STRING v36; // rdx
  GUID *v37; // rdi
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
  int AccessState; // [rsp+20h] [rbp-1E8h]
  int AccessStatea; // [rsp+20h] [rbp-1E8h]
  char AccessMode; // [rsp+80h] [rbp-188h]
  char v53; // [rsp+81h] [rbp-187h]
  char v54; // [rsp+82h] [rbp-186h]
  char v55; // [rsp+83h] [rbp-185h]
  char v56; // [rsp+84h] [rbp-184h]
  char v57; // [rsp+84h] [rbp-184h]
  char v58; // [rsp+84h] [rbp-184h]
  char v59; // [rsp+86h] [rbp-182h]
  char v60; // [rsp+88h] [rbp-180h] BYREF
  char v61; // [rsp+89h] [rbp-17Fh]
  char v62; // [rsp+8Ah] [rbp-17Eh]
  unsigned int v63; // [rsp+8Ch] [rbp-17Ch] BYREF
  char v64; // [rsp+90h] [rbp-178h]
  char v65; // [rsp+91h] [rbp-177h]
  char v66; // [rsp+92h] [rbp-176h]
  char v67; // [rsp+93h] [rbp-175h]
  unsigned int v68; // [rsp+94h] [rbp-174h] BYREF
  NTSTATUS v69; // [rsp+98h] [rbp-170h] BYREF
  char v70; // [rsp+9Ch] [rbp-16Ch]
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-168h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-160h]
  int v73; // [rsp+B0h] [rbp-158h] BYREF
  NTSTATUS v74; // [rsp+B4h] [rbp-154h]
  _BYTE *v75; // [rsp+B8h] [rbp-150h]
  _BYTE *v76; // [rsp+C0h] [rbp-148h]
  const UNICODE_STRING *v77; // [rsp+C8h] [rbp-140h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-138h] BYREF
  char v79; // [rsp+E0h] [rbp-128h]
  char v80; // [rsp+E1h] [rbp-127h]
  PCUNICODE_STRING v81; // [rsp+E8h] [rbp-120h]
  int v82; // [rsp+F0h] [rbp-118h]
  __int64 v83; // [rsp+F8h] [rbp-110h]
  __int64 v84; // [rsp+100h] [rbp-108h]
  __int128 v85; // [rsp+108h] [rbp-100h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+118h] [rbp-F0h]
  PCUNICODE_STRING Source; // [rsp+120h] [rbp-E8h]
  GUID *v88; // [rsp+128h] [rbp-E0h]
  struct _ACCESS_STATE *v89; // [rsp+130h] [rbp-D8h]
  __int64 v90; // [rsp+138h] [rbp-D0h]
  _BYTE v91[128]; // [rsp+140h] [rbp-C8h] BYREF

  v77 = a4;
  v84 = a2;
  v72 = a1;
  SourceString = a4;
  v55 = 0;
  v60 = 0;
  AccessGranted = 0;
  v9 = *(_QWORD *)(a5 + 184);
  v83 = v9;
  v10 = *(struct _ACCESS_STATE **)(*(_QWORD *)(v9 + 8) + 8LL);
  v89 = v10;
  if ( !a3[24] )
    NtfsLoadSecurityDescriptor(a1, a3);
  Privileges = 0LL;
  Source = 0LL;
  v54 = 0;
  v62 = 0;
  v59 = 0;
  v56 = 1;
  v65 = 0;
  DestinationString.Buffer = 0LL;
  v85 = 0uLL;
  SeAdjustAccessStateForTrustLabel(IoFileObjectType, a3[24] + 28LL, v10);
  v11 = ~v10->PreviouslyGrantedAccess & a6;
  if ( !v11 )
  {
    v56 = 0;
    AccessGranted = 1;
  }
  if ( (v11 & 0x2000000) != 0 )
    v54 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 8) + 20LL) & 0x1000) != 0 )
    v65 = 1;
  v12 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v12 )
  {
    if ( *(_BYTE *)v12 == 6 && (unsigned int)(*(_DWORD *)(v12 + 16) - 10) <= 1 )
    {
      AccessMode = (*(_BYTE *)(v12 + 2) & 1) == 0;
      goto LABEL_12;
    }
    goto LABEL_175;
  }
  if ( (*(_BYTE *)(v12 + 2) & 1) != 0 )
  {
LABEL_175:
    AccessMode = 1;
    goto LABEL_12;
  }
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_12:
  v67 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &v10->SubjectSecurityContext, &v60);
  if ( v67 || v60 )
  {
    v13 = 1;
    v55 = 1;
  }
  else
  {
    v13 = 0;
  }
  SeLockSubjectContext(&v10->SubjectSecurityContext);
  v53 = 1;
  if ( v56 )
  {
    if ( v13 )
      v14 = (__int64)v10->AuxData + 88;
    else
      v14 = 0LL;
    if ( v84 )
      v15 = *(_QWORD *)(v84 + 184);
    else
      v15 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v72,
                      v15,
                      (__int64)a3,
                      (__int64)&v10->SubjectSecurityContext,
                      AccessState,
                      0,
                      v11,
                      v10->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v73,
                      v14,
                      &v69,
                      (__int64)v10);
    if ( Privileges )
    {
      SeAppendPrivileges(v10, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v17 = a7;
    if ( AccessGranted )
    {
      v11 &= ~(v73 | 0x2000000);
      if ( !a7 )
      {
        v10->PreviouslyGrantedAccess |= v73;
        PreviouslyGrantedAccess = v10->PreviouslyGrantedAccess;
        if ( v54 )
        {
          if ( (PreviouslyGrantedAccess & 0x10000) != 0 )
          {
            v62 = 1;
            v80 = 1;
          }
          if ( (PreviouslyGrantedAccess & 0x80u) != 0 )
            v59 = 1;
        }
        v10->RemainingDesiredAccess &= ~(v73 | 0x2000000);
      }
    }
    else
    {
      v74 = v69;
    }
    v19 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, v10);
    if ( v77 && v19 && (!AccessGranted && (v11 & 0x10080) != 0 || v54 && (!v62 || !v59)) )
    {
      v61 = 0;
      v82 = 0;
      v63 = 0;
      v68 = 0;
      SeUnlockSubjectContext(&v10->SubjectSecurityContext);
      v23 = (__int64)v77;
      if ( !*(_QWORD *)&v77[12].Length )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)&v77[6].Length + 64LL)) )
        {
          NtfsAcquireResourceExclusive(v22, (__int64)v77, 1u);
          goto LABEL_37;
        }
        v23 = (__int64)v77;
      }
      NtfsAcquireResourceShared(v22, v23, 1u);
LABEL_37:
      SeLockSubjectContext(&v10->SubjectSecurityContext);
      v53 = 1;
      if ( !*(_QWORD *)&v77[12].Length )
        NtfsLoadSecurityDescriptor(v72, v77);
      memset(v91, 0, sizeof(v91));
      if ( (v11 & 0x10000) != 0 || (v24 = v54) != 0 && !v62 )
      {
        if ( v55 )
          v76 = v91;
        else
          v76 = 0LL;
        if ( v84 )
          v75 = *(_BYTE **)(v84 + 184);
        else
          v75 = 0LL;
        v28 = IoGetFileObjectGenericMapping();
        v29 = TxfAccessCheck(
                v72,
                (__int64)v75,
                (__int64)v77,
                (__int64)&v10->SubjectSecurityContext,
                AccessStatea,
                1,
                0x40u,
                0,
                (__int64)&Privileges,
                (__int64)v28,
                AccessMode,
                (__int64)&v63,
                (__int64)v76,
                &v69,
                (__int64)v10);
        v58 = v29;
        v61 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v29 = v58;
        }
        if ( v29 )
        {
          v63 = v63 & 0xFFFEFFBF | 0x10000;
          v11 &= ~0x10000u;
        }
        else
        {
          v74 = v69;
        }
        v24 = v54;
      }
      if ( (v11 & 0x80u) != 0 || v24 && !v59 )
      {
        if ( v55 )
          v75 = v91;
        else
          v75 = 0LL;
        if ( v84 )
          v76 = *(_BYTE **)(v84 + 184);
        else
          v76 = 0LL;
        v25 = IoGetFileObjectGenericMapping();
        v20 = 1;
        v26 = TxfAccessCheck(
                v72,
                (__int64)v76,
                (__int64)v77,
                (__int64)&v10->SubjectSecurityContext,
                AccessStatea,
                1,
                1u,
                0,
                (__int64)&Privileges,
                (__int64)v25,
                AccessMode,
                (__int64)&v68,
                (__int64)v75,
                &v69,
                (__int64)v10);
        v57 = v26;
        v27 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v26 = v57;
          v27 = 1;
        }
        if ( v26 )
        {
          v68 = v68 & 0xFFFFFF7E | 0x80;
          v11 &= ~0x80u;
        }
        else
        {
          v74 = v69;
        }
      }
      else
      {
        v20 = 1;
        v27 = 0;
      }
      if ( v55 && (v27 || v61) )
      {
        v30 = 0;
        if ( v27 )
          v30 = 128;
        v82 = v30;
        if ( v61 )
          v82 = v30 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(v10, v91);
      }
      if ( v77->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(*(_QWORD *)&v77[6].Length + 64LL);
      else
        Buffer = (struct _ERESOURCE *)v77->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v11 )
      {
        if ( v55 )
          v75 = (char *)v10->AuxData + 88;
        else
          v75 = 0LL;
        if ( v84 )
          v76 = *(_BYTE **)(v84 + 184);
        else
          v76 = 0LL;
        v32 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v72,
                          (__int64)v76,
                          (__int64)a3,
                          (__int64)&v10->SubjectSecurityContext,
                          AccessStatea,
                          0,
                          v11,
                          0,
                          (__int64)&Privileges,
                          (__int64)v32,
                          AccessMode,
                          (__int64)&v73,
                          (__int64)v75,
                          &v69,
                          (__int64)v10);
        if ( Privileges )
        {
          SeAppendPrivileges(v10, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v33 = v68;
        }
        else
        {
          v74 = v69;
          v33 = v68;
          if ( v11 == 0x2000000 && (v68 || v63) )
          {
            v73 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v33 = v68;
        if ( v68 || v63 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        v10->PreviouslyGrantedAccess |= v73 | v63 | v33;
        v10->RemainingDesiredAccess &= ~(v73 | v63 | v33 | 0x2000000);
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
  if ( !v55 )
  {
    v21 = v72;
    goto LABEL_167;
  }
  v34 = v83;
  v35 = *(_QWORD *)(v83 + 48);
  v36 = (PCUNICODE_STRING)(v35 + 88);
  v81 = (PCUNICODE_STRING)(v35 + 88);
  v37 = 0LL;
  v38 = *(_WORD *)(v35 + 88) != 0;
  v63 = v38;
  v64 = v38;
  if ( !v38 && (*(_DWORD *)(v83 + 16) & 0x2000) != 0 )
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
    SeUnlockSubjectContext(&v10->SubjectSecurityContext);
    v53 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(
      v72,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 48) + 64LL) + 24LL) + 168LL),
      0LL,
      0,
      0LL,
      0LL,
      &v85);
    if ( (_BYTE)v63 )
      NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v85, (const void **)v81);
  }
  else
  {
LABEL_126:
    SeUnlockSubjectContext(&v10->SubjectSecurityContext);
    v53 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(v72, (int)a3, 0LL, 0, 0LL, 0LL, &v85);
  }
  LOBYTE(v38) = 1;
  v64 = 1;
  v36 = (PCUNICODE_STRING)&v85;
  v34 = v83;
  v81 = (PCUNICODE_STRING)&v85;
  v63 = v38;
LABEL_128:
  if ( !v53 )
  {
    SeLockSubjectContext(&v10->SubjectSecurityContext);
    v67 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &v10->SubjectSecurityContext, &v60);
    v79 = v67;
    v36 = v81;
    LOBYTE(v38) = v63;
    v34 = v83;
  }
  SourceString = (PCUNICODE_STRING)(a3[11] + 7832LL);
  v41 = SourceString->Length + v36->Length;
  if ( ((v41 + 4) & 0xFFFF0000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v72, -1073741773, 2034186);
    NtfsRaiseStatusInternal(v72, -1073741773, 0, 0, 2034186LL);
  }
  v42 = v41 + 4;
  DestinationString.MaximumLength = v42;
  if ( v38 && *v36->Buffer == 92 )
  {
    v66 = 1;
    v20 = v70;
  }
  else
  {
    v66 = 0;
    v43 = *(_QWORD *)(*(_QWORD *)(v34 + 48) + 64LL);
    if ( v43 )
    {
      v44 = (_WORD *)(v43 + 88);
      Source = (PCUNICODE_STRING)(v43 + 88);
      v90 = v43 + 88;
    }
    else
    {
      v44 = 0LL;
    }
    if ( !v44 || !*v44 )
      v20 = 0;
    v70 = v20;
    if ( v20 )
    {
      v42 += *v44;
      DestinationString.MaximumLength = v42;
    }
  }
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x5346744Eu);
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v66 )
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
  if ( (_BYTE)v63 )
    RtlAppendUnicodeStringToString(&DestinationString, v81);
  v21 = v72;
  if ( v67 )
  {
    if ( *(_QWORD *)(v72 + 360) )
    {
      v37 = *(GUID **)(v72 + 360);
    }
    else
    {
      v48 = a3[37];
      if ( v48 )
        v37 = *(GUID **)(v48 + 24);
    }
    v88 = v37;
    if ( !v37 && v84 && *(_QWORD *)(v84 + 184) )
    {
      LOBYTE(v46) = 1;
      TxfSetupTransactionContextForCreate(v72, v84, v46, (__int64)a3);
      v37 = *(GUID **)(v21 + 360);
      v88 = v37;
    }
  }
  if ( v65 )
  {
    if ( v37 )
    {
      TxfSetupTransactionForAuditing(v45, v37);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        v10,
        0,
        AccessGranted,
        AccessMode,
        v37 + 16,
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
  else if ( v37 )
  {
    TxfSetupTransactionForAuditing(v45, v37);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
      v10,
      0,
      AccessGranted,
      AccessMode,
      v37 + 16,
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
LABEL_167:
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( *((_QWORD *)&v85 + 1) )
    ExFreePoolWithTag(*((PVOID *)&v85 + 1), 0);
  SeUnlockSubjectContext(&v10->SubjectSecurityContext);
  if ( v17 )
    memset((char *)v10->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v49 = v74;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v74 )
        NtfsStatusTraceAndDebugInternal(v21, v74, 2034385);
    }
    NtfsRaiseStatusInternal(v21, v49, 0, 0, 2034385LL);
  }
}
