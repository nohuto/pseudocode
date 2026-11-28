/*
 * XREFs of DriverEntry @ 0x1C020E048
 * Callers:
 *     GsDriverEntry @ 0x1C020E030 (GsDriverEntry.c)
 * Callees:
 *     NtfsInitializeReservedBuffer @ 0x1C0024684 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C00246F4 (NtfsRepairInitialize.c)
 *     McGenEventRegister @ 0x1C0024788 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     rbc_InitializeFeatureStaging @ 0x1C003ED68 (rbc_InitializeFeatureStaging.c)
 *     NtfsDeleteReservedBuffer @ 0x1C0044784 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C00447C0 (NtfsDeleteReservedHeader.c)
 *     WppLoadTracingSupport @ 0x1C0127B30 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0127C2C (WppInitKm.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C0128C88 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C0128D70 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C0128F7C (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C012A028 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C012A238 (NtfsSendGlobalCorruptionActionEvent.c)
 *     FsLibInitializeDAS @ 0x1C020FAC8 (FsLibInitializeDAS.c)
 *     FsLibInitializeRangeLocks @ 0x1C020FB60 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeTelemetry @ 0x1C020FC68 (NtfsInitializeTelemetry.c)
 *     NtfsInitializeNtfsData @ 0x1C0210148 (NtfsInitializeNtfsData.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r14d
  int v4; // r15d
  NTSTATUS CalloutStack; // ebx
  __int64 v7; // r8
  int v8; // edi
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // edx
  int v14; // eax
  int v15; // r12d
  int v16; // edi
  int v17; // eax
  int v18; // eax
  ETWENABLECALLBACK *v19; // rdx
  const GUID *v20; // rcx
  void *v21; // r8
  ULONGLONG *v22; // r9
  char v23; // cl
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  unsigned int v29; // eax
  PVOID v30; // rax
  void *v31; // r15
  _DWORD *v32; // rbx
  unsigned int v33; // eax
  PVOID v34; // rax
  void *v35; // r14
  int v36; // eax
  __int64 v37; // rcx
  _DWORD *v38; // rbx
  unsigned int v39; // eax
  PVOID v40; // rax
  void *v41; // rdi
  _DWORD *v42; // rsi
  unsigned int v43; // eax
  PVOID v44; // rax
  void *v45; // rbx
  _WORD *v46; // rax
  __int64 v47; // rdx
  _WORD *v48; // rax
  __int64 v49; // rdx
  SIZE_T v50; // rdx
  PVOID v51; // rax
  __int64 (__fastcall *v52)(__int64); // rcx
  LONG v53; // edx
  __int64 v54; // rdx
  _BYTE v56[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v57; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v59; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v60; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v61; // [rsp+70h] [rbp-90h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+80h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-78h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+90h] [rbp-70h] BYREF
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v66[14]; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+120h] [rbp+20h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+130h] [rbp+30h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v56[0] = 0;
  v3 = 0;
  v4 = 0;
  RtlGetVersion(&OSVersionInfo);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(&NtfsData, 0, 0x780uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_208:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader((char *)&dword_1C0079050);
      NtfsDeleteReservedHeader((char *)&dword_1C0079170);
      if ( NtfsFlushReserveStacks )
      {
        ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
        NtfsFlushReserveStacks = 0LL;
      }
      if ( ::P )
      {
        ExFreePoolWithTag(::P, 0);
        ::P = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_1C0079110);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0079128);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0079140);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0079158);
      NtfsDeleteReservedBuffer((__int64)&unk_1C00791F0);
      if ( NtfsReserveStackStorage )
      {
        KeFreeCalloutStack(NtfsReserveStackStorage);
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack(NtfsReserveStackCleanup);
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack(NtfsReserveStackLogFileFull);
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack(NtfsReserveStackTxfFlush);
        NtfsReserveStackTxfFlush = 0LL;
      }
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_1C0078D08 )
      {
        ExFreePoolWithTag(qword_1C0078D08, 0);
        qword_1C0078D08 = 0LL;
      }
      if ( v56[0] )
        ExFreePoolWithTag(P, 0);
      return CalloutStack;
    }
    v7 = 1704641LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v7);
    goto LABEL_208;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C0079050, 0, 0x80uLL);
  dword_1C0079050 = 18876228;
  ExInitializeResourceLite(&stru_1C0079060);
  memset(&dword_1C0079170, 0, 0x80uLL);
  dword_1C0079170 = 9963332;
  ExInitializeResourceLite(&stru_1C0079180);
  rbc_InitializeFeatureStaging();
  v65 = 0LL;
  v8 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v65) == -1073741637 )
    v8 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  ::P = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_208;
    v7 = 1704700LL;
    goto LABEL_4;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00791F0, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0079110, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0079128, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0079140, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0079158, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  LOBYTE(v10) = 3;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  CalloutStack = KeAllocateCalloutStackEx(0LL, 1LL, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  LOBYTE(v11) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  LOBYTE(v12) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_208;
    v7 = 1704857LL;
    goto LABEL_4;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_1C00794E8 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C00794F0 = (__int64)NtfsCopyReadA;
  qword_1C00794F8 = (__int64)NtfsCopyWriteA;
  qword_1C0079500 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C0079508 = (__int64)NtfsFastQueryStdInfo;
  qword_1C0079510 = (__int64)NtfsFastLock;
  qword_1C0079518 = (__int64)NtfsFastUnlockSingle;
  qword_1C0079520 = (__int64)NtfsFastUnlockAll;
  qword_1C0079528 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C0079550 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C0079540 = (__int64)NtfsReleaseForCreateSection;
  qword_1C0079558 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C00795A8 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C0079560 = (__int64)NtfsMdlReadA;
  qword_1C0079568 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C0079570 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C0079578 = (__int64)FsRtlMdlWriteCompleteDev;
  NtfsFastIoDispatch = 224;
  qword_1C0079530 = 0LL;
  qword_1C0079548 = 0LL;
  qword_1C0079538 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1C00795A0 = (__int64)NtfsNetworkOpenCreate;
  qword_1C0078800 = 0LL;
  qword_1C00795B0 = (__int64)NtfsAcquireFileForCcFlush;
  qword_1C00795B8 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C00787E8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
  qword_1C00787F0 = (__int64)&qword_1C0078820;
  qword_1C0078828 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
  qword_1C0078808 = 1LL;
  qword_1C0078820 = 0LL;
  qword_1C0078830 = 0LL;
  qword_1C0078840 = 0LL;
  qword_1C0078848 = 1LL;
  WppLoadTracingSupport();
  qword_1C0078800 = 0LL;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_044140447df43a375481ec9ee8367e8e_Traceguids);
  }
  *(_DWORD *)&v60.Length = 7602290;
  v60.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v60, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v8 |= 0x4000u;
  *(_DWORD *)&v60.Length = 7864438;
  v60.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v60, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v8 |= 0x8000000u;
  v57 = 156;
  P = &Callbacks.PostQueryOpen;
  *(_DWORD *)&v60.Length = 4063292;
  v60.Buffer = (PWCH)L"\\Registry\\Machine\\System\\Setup";
  *(_DWORD *)&v59.Length = 2883626;
  v59.Buffer = (PWCH)L"SystemSetupInProgress";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0 )
  {
    *(_DWORD *)&v60.Length = 7864438;
    v60.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Setupdd";
    *(_DWORD *)&v59.Length = 786442;
    v59.Buffer = (PWCH)L"Start";
    if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
LABEL_36:
      v8 |= 0x100u;
  }
  else if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    goto LABEL_36;
  }
  *(_DWORD *)&v60.Length = 8126586;
  v60.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_DWORD *)&v59.Length = 4980810;
  v59.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x20u;
  *(_DWORD *)&v59.Length = 4980810;
  v59.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x800u;
  *(_DWORD *)&v59.Length = 3145774;
  v59.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x8000u;
  NtfsMftZoneMultiplier = 1;
  v59.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v59.Length = 3014700;
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
  {
    v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v13 )
    {
      v14 = 100;
      if ( v13 < 0x64 )
        v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v14;
    }
  }
  *(_DWORD *)&v59.Length = 2097182;
  v59.Buffer = (PWCH)L"NtfsMemoryUsage";
  v15 = 1;
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v59.Length = 2621478;
  v59.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v61.Length = 6815846;
  v61.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  *(_DWORD *)&v59.Length = 3014700;
  v59.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x400u;
  }
  *(_DWORD *)&v59.Length = 4849736;
  v59.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x2080u;
  if ( (v8 & 0x80u) == 0 )
  {
    *(_DWORD *)&v59.Length = 2883626;
    v59.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) < 0 && NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0
      || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v8 |= 0x80u;
    }
    if ( (v8 & 0x80u) != 0 )
    {
      *(_DWORD *)&v59.Length = 2883626;
      v59.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( (NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v8 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v59.Length = 2883626;
  v59.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x10000u;
  *(_DWORD *)&v59.Length = 3407922;
  v59.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v59.Length = 3276848;
  v59.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v59.Length = 2883626;
  v59.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 1u;
  *(_DWORD *)&v59.Length = 3145774;
  v59.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 2u;
  *(_DWORD *)&v59.Length = 4194366;
  v59.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v16 = v8 | 0x40000;
  if ( (NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0)
    && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v16 &= ~0x40000u;
  }
  if ( NtfsEnforceWalThroughFua )
    v16 |= 0x200000u;
  *(_DWORD *)&v59.Length = 3932218;
  v59.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v16 |= 0x400000u;
  *(_DWORD *)&v59.Length = 4849736;
  v59.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( (NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v16 |= 0x800000u;
  }
  dword_1C0079244 = 5;
  v59.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v59.Length = 2490404;
  if ( NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
  {
    v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    dword_1C0079244 = v17;
  }
  else
  {
    v17 = dword_1C0079244;
  }
  if ( (unsigned int)(v17 - 1) > 4 )
    dword_1C0079244 = 5;
  dword_1C0079240 = 3;
  v59.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v59.Length = 2621478;
  if ( NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
  {
    v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    dword_1C0079240 = v18;
  }
  else
  {
    v18 = dword_1C0079240;
  }
  if ( (unsigned int)(v18 - 1) > 2 )
    dword_1C0079240 = 3;
  *(_DWORD *)&v59.Length = 3014700;
  v59.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey(&v61, &v59, &v57, &P, v56) >= 0 || NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v16 |= 0x2000000u;
  }
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v15);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAS();
  memset(&Callbacks, 0, 0x68uLL);
  Callbacks.SizeOfFsFilterCallbacks = 104;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
    goto LABEL_208;
  dword_1C0078E70 |= v16;
  dword_1C0079048 |= v3;
  dword_1C007904C |= v4;
  if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &RegHandle) < 0 )
    RegHandle = 0LL;
  McGenEventRegister(v20, v19, v21, v22);
  if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0078F88) < 0 )
    qword_1C0078F88 = 0LL;
  memset(v66, 0, sizeof(v66));
  *(_DWORD *)&v59.Length = 3538996;
  v59.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 && *((_DWORD *)P + 3) == 4 )
  {
    v23 = v66[13];
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v23 = 1;
    LOBYTE(v66[13]) = v23;
  }
  else
  {
    v23 = v66[13];
  }
  if ( v23 )
  {
    v45 = (void *)v66[5];
    v41 = (void *)v66[4];
    v35 = (void *)v66[1];
    v31 = (void *)v66[0];
    goto LABEL_170;
  }
  *(_DWORD *)&v59.Length = 4718662;
  v59.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
  {
    v24 = *((_DWORD *)P + 3);
    if ( v24 == 4 )
    {
      v25 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v24 != 8 )
        goto LABEL_135;
      v25 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v66[12] = v25;
  }
LABEL_135:
  *(_DWORD *)&v59.Length = 4194366;
  v59.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCount";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0 )
  {
    v26 = *((_DWORD *)P + 3);
    if ( v26 == 4 )
    {
      v27 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
LABEL_140:
      v66[3] = v27;
      goto LABEL_141;
    }
    if ( v26 == 8 )
    {
      v27 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
      goto LABEL_140;
    }
  }
LABEL_141:
  *(_DWORD *)&v59.Length = 3407922;
  v59.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevels";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0
    || (v28 = P, *((_DWORD *)P + 1) != 3)
    || (v29 = *((_DWORD *)P + 3), (v29 & 7) != 0) )
  {
    v31 = (void *)v66[0];
  }
  else
  {
    v30 = ExAllocatePoolWithTag(PagedPool, v29, 0x6554744Eu);
    v66[0] = v30;
    v31 = v30;
    if ( v30 )
    {
      memmove(v30, (char *)v28 + (unsigned int)v28[2], (unsigned int)v28[3]);
      LODWORD(v66[2]) = v28[3];
    }
  }
  *(_DWORD *)&v59.Length = 3538996;
  v59.Buffer = (PWCH)L"NtfsTelemetryLatencyLevels";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0
    || (v32 = P, *((_DWORD *)P + 1) != 3)
    || (v33 = *((_DWORD *)P + 3), (v33 & 7) != 0) )
  {
    v35 = (void *)v66[1];
  }
  else
  {
    v34 = ExAllocatePoolWithTag(PagedPool, v33, 0x6554744Eu);
    v66[1] = v34;
    v35 = v34;
    if ( v34 )
    {
      memmove(v34, (char *)v32 + (unsigned int)v32[2], (unsigned int)v32[3]);
      HIDWORD(v66[2]) = v32[3];
    }
  }
  *(_DWORD *)&v59.Length = 4718662;
  v59.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCountTrim";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0 )
    goto LABEL_159;
  v36 = *((_DWORD *)P + 3);
  if ( v36 == 4 )
  {
    v37 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  }
  else
  {
    if ( v36 != 8 )
      goto LABEL_159;
    v37 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  v66[7] = v37;
LABEL_159:
  *(_DWORD *)&v59.Length = 3932218;
  v59.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevelsTrim";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0
    || (v38 = P, *((_DWORD *)P + 1) != 3)
    || (v39 = *((_DWORD *)P + 3), (v39 & 7) != 0) )
  {
    v41 = (void *)v66[4];
  }
  else
  {
    v40 = ExAllocatePoolWithTag(PagedPool, v39, 0x6554744Eu);
    v66[4] = v40;
    v41 = v40;
    if ( v40 )
    {
      memmove(v40, (char *)v38 + (unsigned int)v38[2], (unsigned int)v38[3]);
      LODWORD(v66[6]) = v38[3];
    }
  }
  *(_DWORD *)&v59.Length = 4063292;
  v59.Buffer = (PWCH)L"NtfsTelemetryLatencyLevelsTrim";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) < 0
    || (v42 = P, *((_DWORD *)P + 1) != 3)
    || (v43 = *((_DWORD *)P + 3), (v43 & 7) != 0) )
  {
    v45 = (void *)v66[5];
  }
  else
  {
    v44 = ExAllocatePoolWithTag(PagedPool, v43, 0x6554744Eu);
    v66[5] = v44;
    v45 = v44;
    if ( v44 )
    {
      memmove(v44, (char *)v42 + (unsigned int)v42[2], (unsigned int)v42[3]);
      HIDWORD(v66[6]) = v42[3];
    }
  }
LABEL_170:
  NtfsInitializeTelemetry(v66);
  if ( v31 )
    ExFreePoolWithTag(v31, 0);
  if ( v35 )
    ExFreePoolWithTag(v35, 0);
  if ( v41 )
    ExFreePoolWithTag(v41, 0);
  if ( v45 )
    ExFreePoolWithTag(v45, 0);
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  v46 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
  if ( v46 )
  {
    v46[16] = 256;
    *((_QWORD *)v46 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *((_BYTE *)v46 + 34) = 0;
    *((_DWORD *)v46 + 10) = 8126586;
    *((_QWORD *)v46 + 7) = 0LL;
    *((_QWORD *)v46 + 8) = NtfsUpdateDynamicRegistrySettings;
    *((_BYTE *)v46 + 72) = 0;
    NtfsWatchForRegistryChanges((char *)v46, v47);
  }
  v48 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
  if ( v48 )
  {
    v48[16] = 256;
    *((_QWORD *)v48 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *((_BYTE *)v48 + 34) = 0;
    *((_DWORD *)v48 + 10) = 6815846;
    *((_QWORD *)v48 + 7) = 0LL;
    *((_QWORD *)v48 + 8) = NtfsUpdateDynamicRegistrySettings;
    *((_BYTE *)v48 + 72) = 1;
    NtfsWatchForRegistryChanges((char *)v48, v49);
  }
  NtfsUpdateDynamicRegistrySettings(0LL);
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C0079628 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v50 = 8LL * (unsigned int)dword_1C0078CFC;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v15;
  NtfsMcbLowWaterMark = 8000 * v15;
  if ( v50 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A0839uLL, 0LL, 0LL, 0LL);
  v51 = ExAllocatePoolWithTag((POOL_TYPE)512, v50, 0x7266744Eu);
  qword_1C0078D08 = v51;
  if ( !v51 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_208;
    v7 = 1706047LL;
    goto LABEL_4;
  }
  memset(v51, 0, 8LL * (unsigned int)dword_1C0078CFC);
  memset(&NtfsZeroExtendedInfo, 0, 0x30uLL);
  if ( (dword_1C0078E70 & 0x200000) != 0 )
    v52 = 0LL;
  else
    v52 = NtfsFlushDiskCache;
  LfsInitializeLogFileService(v52);
  stru_1C0078DD0.List.Flink = 0LL;
  stru_1C0078DD0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C0078DD0.Parameter = &stru_1C0078DD0;
  KeInitializeTimer(&Timer);
  dword_1C0078DB0 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C0078DF0 = 1;
  qword_1C0078E38 = 0LL;
  qword_1C0078E48 = (__int64)NtfsCheckUsnTimeOut;
  qword_1C0078E50 = (__int64)&qword_1C0078E38;
  qword_1C0078E18 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_1C0078E18 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_208;
    v7 = 1706158LL;
    goto LABEL_4;
  }
  *(_DWORD *)&v59.Length = 2621478;
  v59.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0
    && v57 == 4
    && (v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v53 >= 4) )
  {
    if ( v53 > 200 )
      v53 = 200;
  }
  else
  {
    v53 = 4;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v53, v53);
  *(_DWORD *)&v59.Length = 4325440;
  v59.Buffer = (PWCH)L"NtfsEnableDetailedCleanupResults";
  if ( NtfsQueryValueKey(&v60, &v59, &v57, &P, v56) >= 0
    && *((_DWORD *)P + 3) == 4
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    NtfsDetailedCleanupResultsEnabled = 1;
  }
  Source1 = 0LL;
  dword_1C0078E74 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1C00788C8 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1C0078E70 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_1C0079230 = 196608LL;
  dword_1C0079238 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v54) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v54, &unk_1C0078DF8, 0LL);
  return 0;
}
