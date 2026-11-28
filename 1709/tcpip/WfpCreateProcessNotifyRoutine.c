/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0037F40
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0037E30 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C00132FC (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C009C554 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C009CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B3140 (WfpAleCaptureKnownProcessFileName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015507C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C015528C (WfpLookupFilePathEntry.c)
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
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  _DWORD **v33; // rax
  PSLIST_ENTRY v34; // rdi
  _SLIST_ENTRY *Next; // rcx
  bool v36; // si
  __int64 v37; // rcx
  _DWORD **v38; // rax
  char v39; // r9
  signed __int32 v40; // edx
  unsigned __int32 v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 (__fastcall *v44)(__int64, __int64, __int64, __int64); // rax
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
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
  unsigned int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 v71; // rdi
  __int64 v72; // rax
  __int64 v73; // rsi
  __int64 v74; // rdx
  __int64 v75; // r9
  unsigned int v76; // r8d
  __int64 v77; // rax
  __int64 v78; // rbx
  ULONG ReturnLength[2]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v81; // [rsp+70h] [rbp-98h]
  _QWORD *v82; // [rsp+78h] [rbp-90h]
  int TokenInformation; // [rsp+80h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp-80h] BYREF
  _SLIST_ENTRY *v85; // [rsp+90h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A8h] [rbp-60h] BYREF
  PSLIST_ENTRY v88; // [rsp+B0h] [rbp-58h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-50h] BYREF
  _SLIST_ENTRY *v90; // [rsp+C0h] [rbp-48h] BYREF
  _SLIST_ENTRY *v91; // [rsp+C8h] [rbp-40h] BYREF
  int v92; // [rsp+D0h] [rbp-38h] BYREF
  _SLIST_ENTRY *v93; // [rsp+D8h] [rbp-30h]
  PVOID Object; // [rsp+E0h] [rbp-28h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+E8h] [rbp-20h] BYREF
  PCWSTR SourceString[2]; // [rsp+F0h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v98[8]; // [rsp+138h] [rbp+30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+178h] [rbp+70h] BYREF
  struct _LOCK_STATE_EX v101; // [rsp+1D8h] [rbp+D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1E0h] [rbp+D8h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v82 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v7 = *(_DWORD *)(a3 + 8);
  FileHandle = 0LL;
  v85 = 0LL;
  if ( (v7 & 2) == 0 )
  {
    v8 = *(_FILE_OBJECT **)(a3 + 40);
    if ( (*((_DWORD *)v8 + 20) & 0x4000) != 0 )
    {
      pImageFileName = 0LL;
      v52 = SeLocateProcessImageName(Process, &pImageFileName);
      if ( v52 < 0 )
        goto LABEL_84;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v54 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v54 < 0 )
      {
        v42 = WfpReportSysErrorAsNtStatus(v55, "WfpCreateProcessNotifyRoutine", (unsigned int)v54);
        v29 = v42;
        goto LABEL_65;
      }
      v52 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v5 = Object;
      if ( v52 < 0 )
      {
LABEL_84:
        v42 = WfpReportSysErrorAsNtStatus(v53, "WfpCreateProcessNotifyRoutine", (unsigned int)v52);
        v29 = v42;
        goto LABEL_65;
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
      v3 = (_SLIST_ENTRY *)WfpAllocateFromPerProcessorLookasideList(
                             (__int64)processPathLookasideListSmall,
                             (PSLIST_ENTRY *)SourceString);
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
          v82 = processPathLookasideListSmall;
          RtlInitUnicodeString(&DestinationString, v59);
        }
      }
      goto LABEL_18;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( MaximumLength > 0x200u )
    {
      v3 = (_SLIST_ENTRY *)WfpPoolAllocNonPaged(MaximumLength + 2LL, 0x50656C41u, &v90);
      if ( v3 )
      {
LABEL_18:
        if ( v12 )
          FltReleaseFileNameInformation(v12);
LABEL_20:
        if ( v3 )
        {
          LODWORD(v42) = WfpReportError(v3, "WfpAleCaptureImageFileName");
          goto LABEL_102;
        }
        goto LABEL_21;
      }
      v57 = v12->Name.MaximumLength;
      v82 = 0LL;
      v18 = v57 + 2;
      v17 = v90;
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
      v90 = v17;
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
      v82 = processPathLookasideListLarge;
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
  v42 = WfpAleCaptureKnownProcessFileName(L"Pico", &DestinationString);
  if ( v42 )
    goto LABEL_102;
LABEL_21:
  TokenHandle = v3;
  v21 = (__int64)v3;
  ReturnLength[0] = (unsigned int)v3;
  p_Next = (PSID *)&v3->Next;
  v91 = v3;
  v23 = v3;
  TokenInformation = (int)v3;
  v85 = v3;
  v24 = PsReferencePrimaryToken(Process);
  if ( ObOpenObjectByPointer(v24, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_24;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, ReturnLength);
  if ( !TokenInformation )
    goto LABEL_23;
  InformationToken = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, ReturnLength);
  if ( InformationToken != -1073741789 )
    goto LABEL_108;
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
      v85 = v23;
      goto LABEL_24;
    }
    v21 = WfpAppTriggerCopySid(*p_Next, &v91);
    if ( !v21 )
    {
      v23 = v91;
      goto LABEL_23;
    }
  }
  else
  {
LABEL_108:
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
    LODWORD(v42) = WfpReportError(v21, "WfpCapturePackageSid");
  }
  else
  {
    v25 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    Buffer = DestinationString.Buffer;
    v88 = 0LL;
    if ( (unsigned int)v25 >= *(_DWORD *)processTableLookasideList )
      v25 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v25);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)processTableLookasideList,
        *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v25));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    if ( v28
      || (v43 = *(unsigned int *)(v27 + 44),
          v44 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48),
          v45 = *(unsigned int *)(v27 + 40),
          v46 = *(unsigned int *)(v27 + 36),
          ++*(_DWORD *)(v27 + 24),
          (v28 = (PSLIST_ENTRY)v44(v46, v43, v45, v27)) != 0LL) )
    {
      v29 = 0LL;
    }
    else
    {
      v66 = WfpReportSysErrorAsNtStatus(v47, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v29 = v66;
      if ( v66 )
        WfpReportError(v66, "WfpAllocateFromPerProcessorLookasideList");
    }
    if ( !v29 )
    {
      memset(v28, 0, 0x78uLL);
      v28->Next = (_SLIST_ENTRY *)Process;
      v30 = ((HIBYTE(Process)
            + 37
            * (BYTE6(Process)
             + 37
             * (BYTE5(Process)
              + 37
              * (BYTE4(Process)
               + 37 * (BYTE3(Process) + 37 * (BYTE2(Process) + 37 * (BYTE1(Process) + 37LL * (unsigned __int8)Process))))))) << gAleNumHashEntryBits) | 3;
      RtlInitUnicodeString((PUNICODE_STRING)(&v28->Next + 1), Buffer);
      *((_QWORD *)&v28[1].Next + 1) = v82;
      v28[3].Next = v85;
      v28[2].Next = a2;
      v28[7].Next = (_SLIST_ENTRY *)v30;
      LOBYTE(v30) = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( !(_BYTE)v30 && gWfpPerProContext )
      {
        v31 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v31 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v31 = 4;
      }
      v29 = 0LL;
      if ( !v28[7].Next )
        v28[7].Next = (_SLIST_ENTRY *)-1LL;
      if ( !RtlInsertEntryHashTable(
              &gAleMasterHashTable,
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v28[6],
              (ULONG_PTR)v28[7].Next,
              0LL) )
      {
        v67 = WfpReportSysErrorAsNtStatus(v32, "RtlCreateHashTable", 3221225495LL);
        v29 = v67;
        if ( v67 )
          WfpReportError(v67, "WfpHashtableInsert");
      }
      if ( !v29 )
      {
        *((_DWORD *)&v28[4].Next + 2) = 1;
        *((_WORD *)&v28[4].Next + 6) = 1;
        v28[5].Next = v28;
        *((_QWORD *)&v28[5].Next + 1) = WfpAlepProcessInformationCleanup;
        v81 = (volatile signed __int32 *)(&v28[4].Next + 1);
        *((_DWORD *)&v28[4].Next + 2) += 4;
        ObfReferenceObject(v28->Next);
        v81 = (volatile signed __int32 *)(&v28[4].Next + 1);
        v88 = v28;
        *((_DWORD *)&v28[4].Next + 2) += 4;
      }
      if ( gWfpPerProContext )
      {
        v33 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v33 == 4 )
          **v33 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( !v29 )
      {
        v34 = v88;
        Next = v88[3].Next;
        *((_DWORD *)&v88[3].Next + 2) = 0;
        v92 = *((unsigned __int16 *)&v34->Next + 5);
        v93 = v34[1].Next;
        if ( Next )
        {
          if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(Next) )
          {
            *((_DWORD *)&v34[3].Next + 2) = 1;
            goto LABEL_59;
          }
          LOBYTE(v51) = 1;
          if ( !(unsigned __int8)WfpLookupFilePathTableAndUpdateCount(&v92, v51, &v34[4]) )
            goto LABEL_59;
        }
        else
        {
          LODWORD(v98[0]) = 0;
          memset(&v98[1], 0, 0x38uLL);
          v36 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(filePathTableLock, &v101, 0);
          if ( !v36 && gWfpPerProContext )
          {
            v37 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v37 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v37 = 4;
          }
          if ( !numFilePathTableEntries )
          {
            if ( gWfpPerProContext )
            {
              v38 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v38 == 4 )
                **v38 = 0;
            }
            NdisReleaseRWLock(filePathTableLock, &v101);
            goto LABEL_59;
          }
          v72 = WfpLookupFilePathEntry(&v92, 0LL);
          v73 = v72;
          if ( v72 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v72 + 56));
            LODWORD(v98[0]) = 1;
            v98[1] = v72 + 40;
            WfpIncrementTriggerCountAndQ(v72 + 40, v98, 0LL);
            v74 = *(_QWORD *)(v73 + 24);
            SourceString[1] = (PCWSTR)v74;
            v34[4].Next = *(_SLIST_ENTRY **)(v74 + 16);
            _InterlockedIncrement((volatile signed __int32 *)(v74 + 24));
          }
          WfpReleaseFastWriteLock(&filePathTableLock, &v101);
          if ( !v73 )
            goto LABEL_59;
        }
        *((_DWORD *)&v34[3].Next + 2) = 2;
LABEL_59:
        v81 = (volatile signed __int32 *)(&v88[4].Next + 1);
        v39 = *((_BYTE *)&v88[4].Next + 12);
        do
        {
          v40 = *v81;
          v41 = *v81 & 3 | (4 * ((unsigned __int32)*v81 >> 2) - 4);
          if ( v39 && v41 < 4 )
            v41 |= 2u;
          LODWORD(v42) = _InterlockedCompareExchange(v81, v41, v40);
        }
        while ( v40 != (_DWORD)v42 );
        if ( v41 < 4 && (v41 & 3) != 1 )
          LODWORD(v42) = (*((__int64 (__fastcall **)(_QWORD))v81 + 2))(*((_QWORD *)v81 + 1));
LABEL_65:
        if ( !v29 )
          goto LABEL_66;
        goto LABEL_102;
      }
    }
    if ( v28 )
    {
      v68 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v69 = *((_QWORD *)processTableLookasideList + 4);
      v70 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
      if ( v68 < *(_DWORD *)processTableLookasideList )
        v70 = v68;
      v71 = *(_QWORD *)(v69 + 8 * v70);
      if ( !*(_BYTE *)(v71 + 112) )
        PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v69 + 8 * v70));
      ++*(_DWORD *)(v71 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v71) < *(_WORD *)(v71 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v71, v28);
      }
      else
      {
        ++*(_DWORD *)(v71 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v71 + 56))(v28, v71);
      }
    }
    LODWORD(v42) = WfpReportError(v29, "WfpAleInsertProcessInformation");
  }
LABEL_102:
  v65 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v82 )
    {
      v75 = v82[4];
      v76 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v77 = (unsigned int)(*(_DWORD *)v82 - 1);
      if ( v76 < *(_DWORD *)v82 )
        v77 = v76;
      v78 = *(_QWORD *)(v75 + 8 * v77);
      if ( !*(_BYTE *)(v78 + 112) )
        PplpLazyInitializeLookasideList((__int64)v82, *(_QWORD *)(v75 + 8 * v77));
      ++*(_DWORD *)(v78 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v78) < *(_WORD *)(v78 + 16) )
      {
        LODWORD(v42) = (unsigned int)ExpInterlockedPushEntrySList((PSLIST_HEADER)v78, v65);
      }
      else
      {
        ++*(_DWORD *)(v78 + 32);
        LODWORD(v42) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v78 + 56))(v65, v78);
      }
    }
    else
    {
      LODWORD(v42) = WfpPoolFree((void **)&DestinationString.Buffer);
    }
  }
  if ( v85 )
    LODWORD(v42) = WfpPoolFree((void **)&v85);
LABEL_66:
  if ( v5 )
    LODWORD(v42) = ObfDereferenceObject(v5);
  if ( FileHandle )
    LODWORD(v42) = ZwClose(FileHandle);
  return v42;
}
