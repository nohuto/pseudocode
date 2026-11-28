/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0068134
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0068030 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001CC44 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C0076ED0 (WfpAppTriggerCopySid.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00807C0 (WfpAleCaptureKnownProcessFileName.c)
 *     RtlStringCbCopyW @ 0x1C0080888 (RtlStringCbCopyW.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014B560 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C014B74C (WfpLookupFilePathEntry.c)
 */

int __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  struct _FLT_FILE_NAME_INFORMATION *v3; // r14
  PVOID v6; // r13
  int v7; // eax
  _FILE_OBJECT *v8; // rcx
  UNICODE_STRING *p_Name; // rsi
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  USHORT MaximumLength; // ax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  PSLIST_ENTRY v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  size_t v20; // r8
  USHORT v21; // ax
  unsigned int v22; // eax
  PSID *PoolWithTag; // rdi
  _SLIST_ENTRY *v24; // rsi
  PACCESS_TOKEN v25; // r14
  __int64 v26; // rax
  const WCHAR *Buffer; // r14
  __int64 v28; // rbx
  __int64 v29; // rdi
  PSLIST_ENTRY v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rdi
  unsigned __int8 *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  _DWORD **v39; // rax
  PSLIST_ENTRY v40; // rsi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v42; // r14
  bool v43; // bl
  __int64 v44; // rcx
  _DWORD **v45; // rax
  char v46; // r9
  signed __int32 v47; // edx
  unsigned __int32 v48; // ecx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 (__fastcall *v51)(__int64, __int64, __int64, __int64); // rax
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 (__fastcall *v56)(__int64, __int64, __int64, __int64); // rax
  __int64 v57; // r8
  __int64 v58; // rcx
  NTSTATUS v59; // eax
  __int64 v60; // rcx
  bool v61; // zf
  NTSTATUS v62; // eax
  __int64 v63; // rcx
  NTSTATUS v64; // ebx
  __int64 v65; // r8
  __int64 v66; // r8
  const char *v67; // rdx
  __int64 v68; // r8
  unsigned int v69; // eax
  const char *v70; // rdx
  _SLIST_ENTRY *v71; // rdi
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v83; // [rsp+68h] [rbp-98h]
  _QWORD *v84; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  int TokenInformation; // [rsp+88h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-70h] BYREF
  _SLIST_ENTRY *v88; // [rsp+98h] [rbp-68h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-60h] BYREF
  PSLIST_ENTRY v90; // [rsp+A8h] [rbp-58h]
  HANDLE FileHandle; // [rsp+B0h] [rbp-50h] BYREF
  _SLIST_ENTRY *v92; // [rsp+B8h] [rbp-48h]
  NTSTRSAFE_PWSTR pszDest; // [rsp+C0h] [rbp-40h] BYREF
  _SLIST_ENTRY *v94; // [rsp+C8h] [rbp-38h]
  int v95; // [rsp+D0h] [rbp-30h] BYREF
  _SLIST_ENTRY *v96; // [rsp+D8h] [rbp-28h]
  PVOID Object; // [rsp+E0h] [rbp-20h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v99[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v101[8]; // [rsp+130h] [rbp+30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+170h] [rbp+70h] BYREF
  struct _LOCK_STATE_EX v103; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = 0LL;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v6 = 0LL;
  v7 = *(_DWORD *)(a3 + 8);
  DestinationString.Length = 0;
  v84 = 0LL;
  FileHandle = 0LL;
  v88 = 0LL;
  if ( v7 >= 0 )
  {
    v8 = *(_FILE_OBJECT **)(a3 + 40);
    if ( (*((_DWORD *)v8 + 20) & 0x4000) == 0 )
      goto LABEL_3;
    pImageFileName = 0LL;
    v62 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v62 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v64 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v64 < 0 )
      {
        v65 = (unsigned int)v64;
LABEL_88:
        v49 = WfpReportSysErrorAsNtStatus(v63, "WfpCreateProcessNotifyRoutine", v65);
        v32 = v49;
        goto LABEL_67;
      }
      v62 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v6 = Object;
      if ( v62 >= 0 )
      {
        v8 = (_FILE_OBJECT *)Object;
LABEL_3:
        p_Name = 0LL;
        FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v8, 0LL, 0x101u, &FileNameInformation);
        v12 = FileNameInformationUnsafe;
        if ( FileNameInformationUnsafe )
        {
          WfpReportSysErrorAsNtStatus(v11, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
        }
        else
        {
          v3 = FileNameInformation;
          p_Name = &FileNameInformation->Name;
        }
        if ( v12 )
        {
          v66 = v12;
          v67 = "WfpAleQueryNormalizedImageFileName";
        }
        else
        {
          if ( p_Name->Length )
          {
            MaximumLength = p_Name->MaximumLength;
            if ( MaximumLength > 0x200u )
            {
              v19 = WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
              if ( !v19 )
              {
                v68 = p_Name->MaximumLength;
                v84 = 0LL;
                v20 = v68 + 2;
                v17 = v92;
                goto LABEL_18;
              }
            }
            else
            {
              v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
              if ( (unsigned int)v14 >= *(_DWORD *)processPathLookasideListLarge )
                v14 = (unsigned int)(*(_DWORD *)processPathLookasideListLarge - 1);
              v15 = *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v14);
              if ( !*(_BYTE *)(v15 + 112) )
                PplpLazyInitializeLookasideList(
                  processPathLookasideListLarge,
                  *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v14));
              ++*(_DWORD *)(v15 + 20);
              v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
              v18 = 0LL;
              if ( !v17 )
              {
                v55 = *(unsigned int *)(v15 + 44);
                v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48);
                v57 = *(unsigned int *)(v15 + 40);
                v58 = *(unsigned int *)(v15 + 36);
                ++*(_DWORD *)(v15 + 24);
                v17 = (PSLIST_ENTRY)v56(v58, v55, v57, v15);
                v18 = 0LL;
              }
              v92 = v17;
              if ( !v17 )
                v18 = WfpReportSysErrorAsNtStatus(v16, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
              v19 = v18;
              if ( !v18 )
              {
                v20 = 514LL;
                v84 = processPathLookasideListLarge;
LABEL_18:
                memset(v17, 0, v20);
                v21 = p_Name->MaximumLength;
                DestinationString.Length = 0;
                DestinationString.MaximumLength = v21;
                DestinationString.Buffer = (PWCH)v17;
                v22 = RtlDowncaseUnicodeString(&DestinationString, p_Name, 0);
                if ( !v22 )
                  goto LABEL_19;
                v66 = v22;
                v67 = "RtlDowncaseUnicodeString";
                goto LABEL_94;
              }
              WfpReportError(v18, "WfpAllocateFromPerProcessorLookasideList");
            }
LABEL_19:
            if ( v3 )
              FltReleaseFileNameInformation(v3);
            if ( v19 )
            {
              v70 = "WfpAleCaptureImageFileName";
LABEL_111:
              LODWORD(v49) = WfpReportError(v19, v70);
              goto LABEL_104;
            }
            goto LABEL_22;
          }
          v19 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &pszDest);
          if ( v19 )
            goto LABEL_19;
          v69 = RtlStringCbCopyW(pszDest, 0x10uLL, L"Unknown");
          if ( !v69 )
          {
            v84 = processPathLookasideListSmall;
            RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
            goto LABEL_19;
          }
          v66 = v69;
          v67 = "RtlStringCbCopyW";
        }
LABEL_94:
        v19 = WfpReportSysErrorAsNtStatus(v11, v67, v66);
        goto LABEL_19;
      }
    }
    v65 = (unsigned int)v62;
    goto LABEL_88;
  }
  v49 = WfpAleCaptureKnownProcessFileName(L"Pico", &DestinationString);
  if ( v49 )
    goto LABEL_104;
LABEL_22:
  TokenHandle = 0LL;
  v19 = 0LL;
  ReturnLength = 0;
  PoolWithTag = 0LL;
  v94 = 0LL;
  v24 = 0LL;
  TokenInformation = 0;
  v88 = 0LL;
  v25 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v25, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_25;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
    goto LABEL_24;
  v59 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v59 != -1073741789 )
    goto LABEL_108;
  PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength, 0x6E707641u);
  if ( !PoolWithTag )
  {
    v72 = 3221225626LL;
LABEL_109:
    v19 = WfpReportSysErrorAsNtStatus(v60, "WfpCapturePackageSid", v72);
    goto LABEL_25;
  }
  v59 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, PoolWithTag, ReturnLength, &ReturnLength);
  if ( v59 < 0 )
  {
LABEL_108:
    v72 = (unsigned int)v59;
    goto LABEL_109;
  }
  if ( !*PoolWithTag )
  {
LABEL_24:
    v88 = v24;
    goto LABEL_25;
  }
  v19 = WfpAppTriggerCopySid(*PoolWithTag);
  if ( !v19 )
  {
    v24 = v94;
    goto LABEL_24;
  }
LABEL_25:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v25 )
    PsDereferencePrimaryToken(v25);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v19 )
  {
    v70 = "WfpCapturePackageSid";
    goto LABEL_111;
  }
  v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  Buffer = DestinationString.Buffer;
  v28 = 0LL;
  v99[0] = Process;
  v90 = 0LL;
  if ( (unsigned int)v26 >= *(_DWORD *)processTableLookasideList )
    v26 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  v29 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26);
  if ( !*(_BYTE *)(v29 + 112) )
    PplpLazyInitializeLookasideList(
      processTableLookasideList,
      *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26));
  ++*(_DWORD *)(v29 + 20);
  v30 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
  v31 = 0LL;
  if ( !v30 )
  {
    v50 = *(unsigned int *)(v29 + 44);
    v51 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v29 + 48);
    v52 = *(unsigned int *)(v29 + 40);
    v53 = *(unsigned int *)(v29 + 36);
    ++*(_DWORD *)(v29 + 24);
    v30 = (PSLIST_ENTRY)v51(v53, v50, v52, v29);
    v31 = 0LL;
    if ( !v30 )
      v31 = WfpReportSysErrorAsNtStatus(v54, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  }
  v32 = v31;
  if ( v31 )
  {
    WfpReportError(v31, "WfpAllocateFromPerProcessorLookasideList");
  }
  else
  {
    memset(v30, 0, 0x78uLL);
    v33 = (unsigned __int8 *)v99;
    v34 = 8LL;
    do
    {
      v35 = *v33++;
      v28 = v35 + 37 * v28;
      --v34;
    }
    while ( v34 );
    v36 = (v28 << gAleNumHashEntryBits) | 3;
    v30->Next = (_SLIST_ENTRY *)Process;
    RtlInitUnicodeString((PUNICODE_STRING)(&v30->Next + 1), Buffer);
    *((_QWORD *)&v30[1].Next + 1) = v84;
    v30[3].Next = v88;
    v30[2].Next = a2;
    v30[7].Next = (_SLIST_ENTRY *)v36;
    LOBYTE(v36) = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !(_BYTE)v36 && gWfpPerProContext )
    {
      v37 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v37 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v37 = 4;
    }
    v32 = 0LL;
    if ( !v30[7].Next )
      v30[7].Next = (_SLIST_ENTRY *)-1LL;
    if ( !RtlInsertEntryHashTable(
            &gAleMasterHashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v30[6],
            (ULONG_PTR)v30[7].Next,
            0LL) )
    {
      v75 = WfpReportSysErrorAsNtStatus(v38, "RtlCreateHashTable", 3221225495LL);
      v32 = v75;
      if ( v75 )
        WfpReportError(v75, "WfpHashtableInsert");
    }
    if ( !v32 )
    {
      *((_DWORD *)&v30[4].Next + 2) = 1;
      *((_QWORD *)&v30[5].Next + 1) = WfpAlepProcessInformationCleanup;
      *((_WORD *)&v30[4].Next + 6) = 1;
      v30[5].Next = v30;
      v83 = (volatile signed __int32 *)(&v30[4].Next + 1);
      *((_DWORD *)&v30[4].Next + 2) = *(_DWORD *)(&v30[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v30[4].Next + 1) & 0xFFFFFFFC)
                                                                         + 4);
      ObfReferenceObject(v30->Next);
      v83 = (volatile signed __int32 *)(&v30[4].Next + 1);
      v90 = v30;
      *((_DWORD *)&v30[4].Next + 2) = *(_DWORD *)(&v30[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v30[4].Next + 1) & 0xFFFFFFFC)
                                                                         + 4);
    }
    if ( gWfpPerProContext )
    {
      v39 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v39 == 4 )
        **v39 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v32 )
    {
      v40 = v90;
      Next = v90[3].Next;
      v42 = v90 + 4;
      *((_DWORD *)&v90[3].Next + 2) = 0;
      v95 = *((unsigned __int16 *)&v40->Next + 5);
      v96 = v40[1].Next;
      if ( Next )
      {
        if ( WfpLookupSidTableAndUpdateCount(Next, 1, v42, (__int64)&v95) )
        {
          *((_DWORD *)&v40[3].Next + 2) = 1;
LABEL_61:
          v83 = (volatile signed __int32 *)(&v90[4].Next + 1);
          v46 = *((_BYTE *)&v90[4].Next + 12);
          do
          {
            v47 = *v83;
            v48 = *v83 & 3 | (4 * ((unsigned __int32)*v83 >> 2) - 4);
            if ( v46 && ((4 * ((unsigned __int32)*v83 >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v48 |= 2u;
            LODWORD(v49) = _InterlockedCompareExchange(v83, v48, v47);
          }
          while ( v47 != (_DWORD)v49 );
          if ( (v48 & 0xFFFFFFFC) == 0 && (v48 & 3) != 1 )
            LODWORD(v49) = (*((__int64 (__fastcall **)(_QWORD))v83 + 2))(*((_QWORD *)v83 + 1));
LABEL_67:
          if ( !v32 )
            goto LABEL_68;
          goto LABEL_104;
        }
        v61 = !WfpLookupFilePathTableAndUpdateCount((__int64)&v95, 1, v42);
      }
      else
      {
        LODWORD(v101[0]) = 0;
        memset(&v101[1], 0, 0x38uLL);
        v43 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(filePathTableLock, &v103, 0);
        if ( !v43 && gWfpPerProContext )
        {
          v44 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v44 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v44 = 4;
        }
        if ( !numFilePathTableEntries )
        {
          if ( gWfpPerProContext )
          {
            v45 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v45 == 4 )
              **v45 = 0;
          }
          NdisReleaseRWLock(filePathTableLock, &v103);
          goto LABEL_61;
        }
        v76 = WfpLookupFilePathEntry(&v95, 0LL);
        v77 = v76;
        if ( v76 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v76 + 56));
          LODWORD(v101[0]) = 1;
          v101[1] = v76 + 40;
          WfpIncrementTriggerCountAndQ(v76 + 40, v101, 0LL);
          v78 = *(_QWORD *)(v77 + 24);
          v99[1] = v78;
          v42->Next = *(_SLIST_ENTRY **)(v78 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v78 + 24));
        }
        WfpReleaseFastReadLock(&filePathTableLock, &v103);
        v61 = v77 == 0;
      }
      if ( !v61 )
        *((_DWORD *)&v40[3].Next + 2) = 2;
      goto LABEL_61;
    }
  }
  if ( v30 )
  {
    v73 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v73 >= *(_DWORD *)processTableLookasideList )
      v73 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v74 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v73);
    if ( !*(_BYTE *)(v74 + 112) )
      PplpLazyInitializeLookasideList(
        processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v73));
    ++*(_DWORD *)(v74 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v74) < *(_WORD *)(v74 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v74, v30);
    }
    else
    {
      ++*(_DWORD *)(v74 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v74 + 56))(v30, v74);
    }
  }
  LODWORD(v49) = WfpReportError(v32, "WfpAleInsertProcessInformation");
LABEL_104:
  v71 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v84 )
    {
      v79 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v79 >= *(_DWORD *)v84 )
        v79 = (unsigned int)(*(_DWORD *)v84 - 1);
      v80 = *(_QWORD *)(v84[4] + 8 * v79);
      if ( !*(_BYTE *)(v80 + 112) )
        PplpLazyInitializeLookasideList(v84, *(_QWORD *)(v84[4] + 8 * v79));
      ++*(_DWORD *)(v80 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v80) < *(_WORD *)(v80 + 16) )
      {
        LODWORD(v49) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v80, v71);
      }
      else
      {
        ++*(_DWORD *)(v80 + 32);
        LODWORD(v49) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v80 + 56))(v71, v80);
      }
    }
    else
    {
      LODWORD(v49) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v88 )
    LODWORD(v49) = WfpPoolFree(&v88);
LABEL_68:
  if ( v6 )
    LODWORD(v49) = ObfDereferenceObject(v6);
  if ( FileHandle )
    LODWORD(v49) = ZwClose(FileHandle);
  return v49;
}
