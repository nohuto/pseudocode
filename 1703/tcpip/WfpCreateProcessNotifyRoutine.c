/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C000FDD0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C000FCC0 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpAppTriggerCopySid @ 0x1C0057BF8 (WfpAppTriggerCopySid.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0077DC4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0077E50 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C009EC9C (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A67C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C014A88C (WfpLookupFilePathEntry.c)
 */

int __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  _SLIST_ENTRY *v3; // rbx
  PVOID v5; // r13
  int v7; // eax
  _FILE_OBJECT *v8; // rcx
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  PFLT_FILE_NAME_INFORMATION v12; // r14
  USHORT MaximumLength; // ax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  PSLIST_ENTRY v17; // rdi
  size_t v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r14
  PSID *p_Next; // rsi
  _SLIST_ENTRY *v23; // rdi
  PACCESS_TOKEN v24; // rbx
  __int64 v25; // rax
  const WCHAR *Buffer; // rdi
  __int64 v27; // rbx
  PSLIST_ENTRY v28; // rsi
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, __int64); // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _DWORD **v38; // rax
  PSLIST_ENTRY v39; // rdi
  _SLIST_ENTRY *Next; // rcx
  bool v41; // si
  __int64 v42; // rcx
  _DWORD **v43; // rax
  char v44; // r9
  signed __int32 v45; // edx
  unsigned __int32 v46; // ecx
  __int64 v47; // rax
  NTSTATUS InformationToken; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  NTSTATUS v52; // eax
  __int64 v53; // rcx
  NTSTATUS v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  const WCHAR *v59; // r10
  WCHAR *v60; // rcx
  __int64 v61; // rdx
  signed __int64 v62; // r9
  __int64 v63; // r8
  WCHAR v64; // ax
  _SLIST_ENTRY *v65; // rdi
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rdi
  __int64 v70; // rax
  __int64 v71; // rsi
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rbx
  ULONG ReturnLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v77; // [rsp+70h] [rbp-98h]
  _QWORD *v78; // [rsp+78h] [rbp-90h]
  int TokenInformation; // [rsp+80h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-80h] BYREF
  _SLIST_ENTRY *v81; // [rsp+90h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A8h] [rbp-60h] BYREF
  PSLIST_ENTRY v84; // [rsp+B0h] [rbp-58h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-50h] BYREF
  _SLIST_ENTRY *v86; // [rsp+C0h] [rbp-48h]
  _SLIST_ENTRY *v87; // [rsp+C8h] [rbp-40h]
  int v88; // [rsp+D0h] [rbp-38h] BYREF
  _SLIST_ENTRY *v89; // [rsp+D8h] [rbp-30h]
  PVOID Object; // [rsp+E0h] [rbp-28h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E8h] [rbp-20h] BYREF
  PCWSTR SourceString[2]; // [rsp+F0h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v94[8]; // [rsp+138h] [rbp+30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+178h] [rbp+70h] BYREF
  struct _LOCK_STATE_EX v97; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1E0h] [rbp+D8h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v78 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v7 = *(_DWORD *)(a3 + 8);
  FileHandle = 0LL;
  v81 = 0LL;
  if ( (v7 & 2) == 0 )
  {
    v8 = *(_FILE_OBJECT **)(a3 + 40);
    if ( (*((_DWORD *)v8 + 20) & 0x4000) != 0 )
    {
      pImageFileName = 0LL;
      v52 = SeLocateProcessImageName(Process, &pImageFileName);
      if ( v52 < 0 )
        goto LABEL_83;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v54 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v54 < 0 )
      {
        v47 = WfpReportSysErrorAsNtStatus(v55, "WfpCreateProcessNotifyRoutine", (unsigned int)v54);
        v34 = v47;
        goto LABEL_66;
      }
      v52 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      if ( v52 < 0 )
      {
LABEL_83:
        v47 = WfpReportSysErrorAsNtStatus(v53, "WfpCreateProcessNotifyRoutine", (unsigned int)v52);
        v34 = v47;
        goto LABEL_66;
      }
      v8 = (_FILE_OBJECT *)Object;
    }
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v8, 0LL, 0x101u, &FileNameInformation);
    v11 = FileNameInformationUnsafe;
    if ( FileNameInformationUnsafe )
    {
      WfpReportSysErrorAsNtStatus(v10, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
      v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v56, "WfpAleQueryNormalizedImageFileName", v11);
      goto LABEL_20;
    }
    v12 = FileNameInformation;
    if ( !FileNameInformation->Name.Length )
    {
      v3 = (_SLIST_ENTRY *)WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, SourceString);
      if ( !v3 )
      {
        v59 = SourceString[0];
        v60 = (WCHAR *)SourceString[0];
        v61 = 8LL;
        v62 = (char *)L"Unknown" - (char *)SourceString[0];
        v63 = 0LL;
        while ( v61 != -2147483638 )
        {
          v64 = *(WCHAR *)((char *)v60 + v62);
          if ( !v64 )
            break;
          *v60++ = v64;
          if ( !--v61 )
          {
            --v60;
            v63 = 2147483653LL;
            break;
          }
        }
        *v60 = 0;
        if ( (_DWORD)v63 )
        {
          v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v60, "RtlStringCbCopyW", v63);
        }
        else
        {
          v78 = processPathLookasideListSmall;
          RtlInitUnicodeString(&DestinationString, v59);
        }
      }
      goto LABEL_18;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( MaximumLength > 0x200u )
    {
      v3 = (_SLIST_ENTRY *)WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u);
      if ( v3 )
      {
LABEL_18:
        if ( v12 )
          FltReleaseFileNameInformation(v12);
LABEL_20:
        if ( v3 )
        {
          LODWORD(v47) = WfpReportError(v3, "WfpAleCaptureImageFileName");
          goto LABEL_101;
        }
        goto LABEL_21;
      }
      v57 = v12->Name.MaximumLength;
      v78 = 0LL;
      v18 = v57 + 2;
      v17 = v86;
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
      if ( !v17 )
      {
        ++*(_DWORD *)(v15 + 24);
        v17 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v15 + 48))(
                              *(unsigned int *)(v15 + 36),
                              *(unsigned int *)(v15 + 44),
                              *(unsigned int *)(v15 + 40),
                              v15);
      }
      v86 = v17;
      if ( v17 )
      {
        v3 = 0LL;
      }
      else
      {
        v58 = WfpReportSysErrorAsNtStatus(v16, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
        v3 = (_SLIST_ENTRY *)v58;
        if ( v58 )
          WfpReportError(v58, "WfpAllocateFromPerProcessorLookasideList");
      }
      if ( v3 )
        goto LABEL_18;
      v18 = 514LL;
      v78 = processPathLookasideListLarge;
    }
    memset(v17, 0, v18);
    DestinationString.MaximumLength = v12->Name.MaximumLength;
    DestinationString.Length = 0;
    DestinationString.Buffer = (PWCH)v17;
    v19 = RtlDowncaseUnicodeString(&DestinationString, &v12->Name, 0);
    if ( v19 )
      v3 = (_SLIST_ENTRY *)WfpReportSysErrorAsNtStatus(v20, "RtlDowncaseUnicodeString", v19);
    goto LABEL_18;
  }
  v47 = WfpAleCaptureKnownProcessFileName(L"Pico", &DestinationString);
  if ( v47 )
    goto LABEL_101;
LABEL_21:
  TokenHandle = v3;
  v21 = (__int64)v3;
  ReturnLength[0] = (unsigned int)v3;
  p_Next = (PSID *)&v3->Next;
  v87 = v3;
  v23 = v3;
  TokenInformation = (int)v3;
  v81 = v3;
  v24 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v24, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_24;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, ReturnLength);
  if ( !TokenInformation )
    goto LABEL_23;
  InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, ReturnLength);
  if ( InformationToken != -1073741789 )
    goto LABEL_107;
  p_Next = (PSID *)ExAllocatePoolWithTag((POOL_TYPE)512, ReturnLength[0], 0x6E707641u);
  if ( !p_Next )
  {
    v21 = WfpReportSysErrorAsNtStatus(v50, "WfpCapturePackageSid", 3221225626LL);
    goto LABEL_24;
  }
  InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, p_Next, ReturnLength[0], ReturnLength);
  if ( InformationToken >= 0 )
  {
    if ( !*p_Next )
    {
LABEL_23:
      v81 = v23;
      goto LABEL_24;
    }
    v21 = WfpAppTriggerCopySid(*p_Next);
    if ( !v21 )
    {
      v23 = v87;
      goto LABEL_23;
    }
  }
  else
  {
LABEL_107:
    v21 = WfpReportSysErrorAsNtStatus(v49, "WfpCapturePackageSid", (unsigned int)InformationToken);
  }
LABEL_24:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v24 )
    PsDereferencePrimaryToken(v24);
  if ( p_Next )
    ExFreePoolWithTag(p_Next, 0x6E707641u);
  if ( v21 )
  {
    LODWORD(v47) = WfpReportError(v21, "WfpCapturePackageSid");
  }
  else
  {
    v25 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    Buffer = DestinationString.Buffer;
    v84 = 0LL;
    if ( (unsigned int)v25 >= *(_DWORD *)processTableLookasideList )
      v25 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v25);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v25));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    if ( v28
      || (v29 = *(unsigned int *)(v27 + 44),
          v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48),
          v31 = *(unsigned int *)(v27 + 40),
          v32 = *(unsigned int *)(v27 + 36),
          ++*(_DWORD *)(v27 + 24),
          (v28 = (PSLIST_ENTRY)v30(v32, v29, v31, v27)) != 0LL) )
    {
      v34 = 0LL;
    }
    else
    {
      v66 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v34 = v66;
      if ( v66 )
        WfpReportError(v66, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( !v34 )
    {
      memset(v28, 0, 0x78uLL);
      v28->Next = (_SLIST_ENTRY *)Process;
      v35 = ((HIBYTE(Process)
            + 37
            * (BYTE6(Process)
             + 37
             * (BYTE5(Process)
              + 37
              * (BYTE4(Process)
               + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37LL * (unsigned __int8)Process))))))) << gAleNumHashEntryBits) | 3;
      RtlInitUnicodeString((PUNICODE_STRING)(&v28->Next + 1), Buffer);
      *((_QWORD *)&v28[1].Next + 1) = v78;
      v28[3].Next = v81;
      v28[2].Next = a2;
      v28[7].Next = (_SLIST_ENTRY *)v35;
      LOBYTE(v35) = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( !(_BYTE)v35 && gWfpPerProContext )
      {
        v36 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v36 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v36 = 4;
      }
      v34 = 0LL;
      if ( !v28[7].Next )
        v28[7].Next = (_SLIST_ENTRY *)-1LL;
      if ( !RtlInsertEntryHashTable(
              &gAleMasterHashTable,
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v28[6],
              (ULONG_PTR)v28[7].Next,
              0LL) )
      {
        v67 = WfpReportSysErrorAsNtStatus(v37, "RtlCreateHashTable", 3221225495LL);
        v34 = v67;
        if ( v67 )
          WfpReportError(v67, "WfpHashtableInsert");
      }
      if ( !v34 )
      {
        *((_DWORD *)&v28[4].Next + 2) = 1;
        *((_QWORD *)&v28[5].Next + 1) = WfpAlepProcessInformationCleanup;
        *((_WORD *)&v28[4].Next + 6) = 1;
        v28[5].Next = v28;
        v77 = (volatile signed __int32 *)(&v28[4].Next + 1);
        *((_DWORD *)&v28[4].Next + 2) = *(_DWORD *)(&v28[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v28[4].Next + 1) & 0xFFFFFFFC)
                                                                           + 4);
        ObfReferenceObject(v28->Next);
        v77 = (volatile signed __int32 *)(&v28[4].Next + 1);
        v84 = v28;
        *((_DWORD *)&v28[4].Next + 2) = *(_DWORD *)(&v28[4].Next + 1) & 3 ^ ((*(_DWORD *)(&v28[4].Next + 1) & 0xFFFFFFFC)
                                                                           + 4);
      }
      if ( gWfpPerProContext )
      {
        v38 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v38 == 4 )
          **v38 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v34 )
      {
        v39 = v84;
        Next = v84[3].Next;
        *((_DWORD *)&v84[3].Next + 2) = 0;
        v88 = *((unsigned __int16 *)&v39->Next + 5);
        v89 = v39[1].Next;
        if ( Next )
        {
          if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(Next) )
          {
            *((_DWORD *)&v39[3].Next + 2) = 1;
            goto LABEL_60;
          }
          LOBYTE(v51) = 1;
          if ( !(unsigned __int8)WfpLookupFilePathTableAndUpdateCount(&v88, v51, &v39[4]) )
            goto LABEL_60;
        }
        else
        {
          LODWORD(v94[0]) = 0;
          memset(&v94[1], 0, 0x38uLL);
          v41 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(filePathTableLock, &v97, 0);
          if ( !v41 && gWfpPerProContext )
          {
            v42 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v42 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v42 = 4;
          }
          if ( !numFilePathTableEntries )
          {
            if ( gWfpPerProContext )
            {
              v43 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v43 == 4 )
                **v43 = 0;
            }
            NdisReleaseRWLock(filePathTableLock, &v97);
            goto LABEL_60;
          }
          v70 = WfpLookupFilePathEntry(&v88, 0LL);
          v71 = v70;
          if ( v70 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v70 + 56));
            LODWORD(v94[0]) = 1;
            v94[1] = v70 + 40;
            WfpIncrementTriggerCountAndQ(v70 + 40, v94, 0LL);
            v72 = *(_QWORD *)(v71 + 24);
            SourceString[1] = (PCWSTR)v72;
            v39[4].Next = *(_SLIST_ENTRY **)(v72 + 16);
            _InterlockedIncrement((volatile signed __int32 *)(v72 + 24));
          }
          WfpReleaseFastWriteLock(&filePathTableLock, &v97);
          if ( !v71 )
            goto LABEL_60;
        }
        *((_DWORD *)&v39[3].Next + 2) = 2;
LABEL_60:
        v77 = (volatile signed __int32 *)(&v84[4].Next + 1);
        v44 = *((_BYTE *)&v84[4].Next + 12);
        do
        {
          v45 = *v77;
          v46 = *v77 & 3 | (4 * ((unsigned __int32)*v77 >> 2) - 4);
          if ( v44 && ((4 * ((unsigned __int32)*v77 >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v46 |= 2u;
          LODWORD(v47) = _InterlockedCompareExchange(v77, v46, v45);
        }
        while ( v45 != (_DWORD)v47 );
        if ( (v46 & 0xFFFFFFFC) == 0 && (v46 & 3) != 1 )
          LODWORD(v47) = (*((__int64 (__fastcall **)(_QWORD))v77 + 2))(*((_QWORD *)v77 + 1));
LABEL_66:
        if ( !v34 )
          goto LABEL_67;
        goto LABEL_101;
      }
    }
    if ( v28 )
    {
      v68 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v68 >= *(_DWORD *)processTableLookasideList )
        v68 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
      v69 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v68);
      if ( !*(_BYTE *)(v69 + 112) )
        PplpLazyInitializeLookasideList(
          processTableLookasideList,
          *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v68));
      ++*(_DWORD *)(v69 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v69) < *(_WORD *)(v69 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v69, v28);
      }
      else
      {
        ++*(_DWORD *)(v69 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v69 + 56))(v28, v69);
      }
    }
    LODWORD(v47) = WfpReportError(v34, "WfpAleInsertProcessInformation");
  }
LABEL_101:
  v65 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v78 )
    {
      v73 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v73 >= *(_DWORD *)v78 )
        v73 = (unsigned int)(*(_DWORD *)v78 - 1);
      v74 = *(_QWORD *)(v78[4] + 8 * v73);
      if ( !*(_BYTE *)(v74 + 112) )
        PplpLazyInitializeLookasideList(v78, *(_QWORD *)(v78[4] + 8 * v73));
      ++*(_DWORD *)(v74 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v74) < *(_WORD *)(v74 + 16) )
      {
        LODWORD(v47) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v74, v65);
      }
      else
      {
        ++*(_DWORD *)(v74 + 32);
        LODWORD(v47) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v74 + 56))(v65, v74);
      }
    }
    else
    {
      LODWORD(v47) = WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v81 )
    LODWORD(v47) = WfpPoolFree(&v81);
LABEL_67:
  if ( v5 )
    LODWORD(v47) = ObfDereferenceObject(v5);
  if ( FileHandle )
    LODWORD(v47) = ZwClose(FileHandle);
  return v47;
}
