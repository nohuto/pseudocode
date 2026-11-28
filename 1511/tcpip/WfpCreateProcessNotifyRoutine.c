/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C00031D4
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030D0 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0002F20 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0002FD0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAppTriggerCopySid @ 0x1C0003ADC (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00919E0 (WfpAleCaptureKnownProcessFileName.c)
 *     RtlStringCbCopyW @ 0x1C0091AA8 (RtlStringCbCopyW.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0141F80 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C014216C (WfpLookupFilePathEntry.c)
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
  __int64 v18; // rbx
  _QWORD *v19; // rax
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
  NTSTATUS v55; // eax
  __int64 v56; // rcx
  bool v57; // zf
  NTSTATUS v58; // eax
  __int64 v59; // rcx
  NTSTATUS v60; // ebx
  __int64 v61; // r8
  __int64 v62; // r8
  const char *v63; // rdx
  __int64 v64; // rax
  size_t v65; // rdi
  unsigned int v66; // eax
  const char *v67; // rdx
  _SLIST_ENTRY *v68; // rdi
  __int64 v69; // r8
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v80; // [rsp+68h] [rbp-98h]
  _QWORD *v81; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v83; // [rsp+88h] [rbp-78h] BYREF
  int TokenInformation; // [rsp+90h] [rbp-70h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp-68h] BYREF
  PSLIST_ENTRY v86; // [rsp+A0h] [rbp-60h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+B0h] [rbp-50h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+B8h] [rbp-48h] BYREF
  _SLIST_ENTRY *v90; // [rsp+C0h] [rbp-40h]
  _SLIST_ENTRY *v91; // [rsp+C8h] [rbp-38h]
  int v92; // [rsp+D0h] [rbp-30h] BYREF
  _SLIST_ENTRY *v93; // [rsp+D8h] [rbp-28h]
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E0h] [rbp-20h] BYREF
  PVOID Object; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v96[2]; // [rsp+F0h] [rbp-10h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v98[8]; // [rsp+130h] [rbp+30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+170h] [rbp+70h] BYREF
  struct _LOCK_STATE_EX v100; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = 0LL;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v6 = 0LL;
  v7 = *(_DWORD *)(a3 + 8);
  DestinationString.Length = 0;
  v81 = 0LL;
  FileHandle = 0LL;
  v83 = 0LL;
  if ( v7 >= 0 )
  {
    v8 = *(_FILE_OBJECT **)(a3 + 40);
    if ( (*((_DWORD *)v8 + 20) & 0x4000) == 0 )
      goto LABEL_3;
    pImageFileName = 0LL;
    v58 = SeLocateProcessImageName(Process, &pImageFileName);
    if ( v58 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v60 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v60 < 0 )
      {
        v61 = (unsigned int)v60;
        goto LABEL_91;
      }
      v58 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v6 = Object;
      if ( v58 >= 0 )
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
          v62 = v12;
          v63 = "WfpAleQueryNormalizedImageFileName";
        }
        else
        {
          if ( p_Name->Length )
          {
            MaximumLength = p_Name->MaximumLength;
            if ( MaximumLength > 0x200u )
            {
              v18 = WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
              v19 = 0LL;
              if ( !v18 )
              {
                v17 = v91;
                v20 = p_Name->MaximumLength + 2LL;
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
                  (__int64)processPathLookasideListLarge,
                  *(_QWORD *)(*((_QWORD *)processPathLookasideListLarge + 4) + 8 * v14));
              ++*(_DWORD *)(v15 + 20);
              v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
              if ( !v17 )
              {
                ++*(_DWORD *)(v15 + 24);
                v17 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v15 + 48))(
                                      *(unsigned int *)(v15 + 36),
                                      *(unsigned int *)(v15 + 44),
                                      *(unsigned int *)(v15 + 40),
                                      v15);
              }
              v18 = 0LL;
              v91 = v17;
              if ( !v17 )
                v18 = WfpReportSysErrorAsNtStatus(v16, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
              if ( !v18 )
              {
                v19 = processPathLookasideListLarge;
                v20 = 514LL;
LABEL_18:
                v81 = v19;
                memset(v17, 0, v20);
                v21 = p_Name->MaximumLength;
                DestinationString.Length = 0;
                DestinationString.MaximumLength = v21;
                DestinationString.Buffer = (PWCH)v17;
                v22 = RtlDowncaseUnicodeString(&DestinationString, p_Name, 0);
                if ( !v22 )
                  goto LABEL_19;
                v62 = v22;
                v63 = "RtlDowncaseUnicodeString";
                goto LABEL_95;
              }
              WfpReportError(v18, "WfpAllocateFromPerProcessorLookasideList");
            }
LABEL_19:
            if ( v3 )
              FltReleaseFileNameInformation(v3);
            if ( v18 )
            {
              v67 = "WfpAleCaptureImageFileName";
LABEL_116:
              LODWORD(v49) = WfpReportError(v18, v67);
              goto LABEL_109;
            }
            goto LABEL_22;
          }
          v64 = -1LL;
          do
            ++v64;
          while ( aUnknown[v64] );
          v65 = 2 * v64 + 2;
          if ( v65 <= 0x20 )
          {
            v18 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &pszDest);
            if ( v18 )
              goto LABEL_19;
            v66 = RtlStringCbCopyW(pszDest, v65, L"Unknown");
            if ( !v66 )
            {
              v81 = processPathLookasideListSmall;
              RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
              goto LABEL_19;
            }
            v62 = v66;
            v63 = "RtlStringCbCopyW";
          }
          else
          {
            v62 = 3221225507LL;
            v63 = "WfpAleCaptureImageFileName";
          }
        }
LABEL_95:
        v18 = WfpReportSysErrorAsNtStatus(v11, v63, v62);
        goto LABEL_19;
      }
    }
    v61 = (unsigned int)v58;
LABEL_91:
    v49 = WfpReportSysErrorAsNtStatus(v59, "WfpCreateProcessNotifyRoutine", v61);
    v32 = v49;
    goto LABEL_67;
  }
  v49 = WfpAleCaptureKnownProcessFileName(L"Pico", &DestinationString);
  if ( v49 )
    goto LABEL_109;
LABEL_22:
  TokenHandle = 0LL;
  v18 = 0LL;
  ReturnLength = 0;
  PoolWithTag = 0LL;
  v90 = 0LL;
  v24 = 0LL;
  TokenInformation = 0;
  v83 = 0LL;
  v25 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v25, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_25;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
    goto LABEL_24;
  v55 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v55 != -1073741789 )
    goto LABEL_113;
  PoolWithTag = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength, 0x6E707641u);
  if ( !PoolWithTag )
  {
    v69 = 3221225626LL;
LABEL_114:
    v18 = WfpReportSysErrorAsNtStatus(v56, "WfpCapturePackageSid", v69);
    goto LABEL_25;
  }
  v55 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, PoolWithTag, ReturnLength, &ReturnLength);
  if ( v55 < 0 )
  {
LABEL_113:
    v69 = (unsigned int)v55;
    goto LABEL_114;
  }
  if ( !*PoolWithTag )
  {
LABEL_24:
    v83 = v24;
    goto LABEL_25;
  }
  v18 = WfpAppTriggerCopySid(*PoolWithTag);
  if ( !v18 )
  {
    v24 = v90;
    goto LABEL_24;
  }
LABEL_25:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v25 )
    PsDereferencePrimaryToken(v25);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x6E707641u);
  if ( v18 )
  {
    v67 = "WfpCapturePackageSid";
    goto LABEL_116;
  }
  v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  Buffer = DestinationString.Buffer;
  v28 = 0LL;
  v96[0] = Process;
  v86 = 0LL;
  if ( (unsigned int)v26 >= *(_DWORD *)processTableLookasideList )
    v26 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  v29 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v26);
  if ( !*(_BYTE *)(v29 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)processTableLookasideList,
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
    v33 = (unsigned __int8 *)v96;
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
    *((_QWORD *)&v30[1].Next + 1) = v81;
    v30[3].Next = v83;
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
      v72 = WfpReportSysErrorAsNtStatus(v38, "RtlCreateHashTable", 3221225495LL);
      v32 = v72;
      if ( v72 )
        WfpReportError(v72, "WfpHashtableInsert");
    }
    if ( !v32 )
    {
      *((_DWORD *)&v30[4].Next + 2) = 1;
      *((_QWORD *)&v30[5].Next + 1) = WfpAlepProcessInformationCleanup;
      *((_WORD *)&v30[4].Next + 6) = 1;
      v30[5].Next = v30;
      v80 = (volatile signed __int32 *)(&v30[4].Next + 1);
      *((_DWORD *)&v30[4].Next + 2) = *(_DWORD *)(&v30[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v30[4].Next + 1) & 0xFFFFFFFC)
                                                                         + 4);
      ObfReferenceObject(v30->Next);
      v80 = (volatile signed __int32 *)(&v30[4].Next + 1);
      v86 = v30;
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
      v40 = v86;
      Next = v86[3].Next;
      v42 = v86 + 4;
      *((_DWORD *)&v86[3].Next + 2) = 0;
      v92 = *((unsigned __int16 *)&v40->Next + 5);
      v93 = v40[1].Next;
      if ( Next )
      {
        if ( WfpLookupSidTableAndUpdateCount(Next, 1, v42, (__int64)&v92) )
        {
          *((_DWORD *)&v40[3].Next + 2) = 1;
LABEL_61:
          v80 = (volatile signed __int32 *)(&v86[4].Next + 1);
          v46 = *((_BYTE *)&v86[4].Next + 12);
          do
          {
            v47 = *v80;
            v48 = *v80 & 3 | (4 * ((unsigned __int32)*v80 >> 2) - 4);
            if ( v46 && ((4 * ((unsigned __int32)*v80 >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v48 |= 2u;
            LODWORD(v49) = _InterlockedCompareExchange(v80, v48, v47);
          }
          while ( v47 != (_DWORD)v49 );
          if ( (v48 & 0xFFFFFFFC) == 0 && (v48 & 3) != 1 )
            LODWORD(v49) = (*((__int64 (__fastcall **)(_QWORD))v80 + 2))(*((_QWORD *)v80 + 1));
LABEL_67:
          if ( !v32 )
            goto LABEL_68;
          goto LABEL_109;
        }
        v57 = !WfpLookupFilePathTableAndUpdateCount((__int64)&v92, 1, v42);
      }
      else
      {
        LODWORD(v98[0]) = 0;
        memset(&v98[1], 0, 0x38uLL);
        v43 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(filePathTableLock, &v100, 0);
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
          NdisReleaseRWLock(filePathTableLock, &v100);
          goto LABEL_61;
        }
        v73 = WfpLookupFilePathEntry(&v92, 0LL);
        v74 = v73;
        if ( v73 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v73 + 56));
          LODWORD(v98[0]) = 1;
          v98[1] = v73 + 40;
          WfpIncrementTriggerCountAndQ(v73 + 40, v98, 0LL);
          v75 = *(_QWORD *)(v74 + 24);
          v96[1] = v75;
          v42->Next = *(_SLIST_ENTRY **)(v75 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v75 + 24));
        }
        WfpReleaseFastReadLock(&filePathTableLock, &v100);
        v57 = v74 == 0;
      }
      if ( !v57 )
        *((_DWORD *)&v40[3].Next + 2) = 2;
      goto LABEL_61;
    }
  }
  if ( v30 )
  {
    v70 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v70 >= *(_DWORD *)processTableLookasideList )
      v70 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v71 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v70);
    if ( !*(_BYTE *)(v71 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v70));
    ++*(_DWORD *)(v71 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v71) < *(_WORD *)(v71 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v71, v30);
    }
    else
    {
      ++*(_DWORD *)(v71 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v71 + 56))(v30, v71);
    }
  }
  LODWORD(v49) = WfpReportError(v32, "WfpAleInsertProcessInformation");
LABEL_109:
  v68 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v81 )
    {
      v76 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v76 >= *(_DWORD *)v81 )
        v76 = (unsigned int)(*(_DWORD *)v81 - 1);
      v77 = *(_QWORD *)(v81[4] + 8 * v76);
      if ( !*(_BYTE *)(v77 + 112) )
        PplpLazyInitializeLookasideList((__int64)v81, *(_QWORD *)(v81[4] + 8 * v76));
      ++*(_DWORD *)(v77 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v77) < *(_WORD *)(v77 + 16) )
      {
        LODWORD(v49) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v77, v68);
      }
      else
      {
        ++*(_DWORD *)(v77 + 32);
        LODWORD(v49) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v77 + 56))(v68, v77);
      }
    }
    else
    {
      LODWORD(v49) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v83 )
    LODWORD(v49) = WfpPoolFree(&v83);
LABEL_68:
  if ( v6 )
    LODWORD(v49) = ObfDereferenceObject(v6);
  if ( FileHandle )
    LODWORD(v49) = ZwClose(FileHandle);
  return v49;
}
