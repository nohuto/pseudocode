/*
 * XREFs of DriverEntry @ 0x1C021B394
 * Callers:
 *     GsDriverEntry @ 0x1C021A040 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C0025244 (McGenEventRegister.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002527C (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C0025340 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     NtfsInitializeReservedBuffer @ 0x1C00253A8 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C0025420 (NtfsRepairInitialize.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004713C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C0047180 (NtfsDeleteReservedHeader.c)
 *     WppLoadTracingSupport @ 0x1C012F93C (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C012FA3C (WppInitKm.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C012FAA8 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C012FC4C (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C0130E38 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C0130F30 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C0131150 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C0132250 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0132460 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsInitializeNtfsData @ 0x1C021A060 (NtfsInitializeNtfsData.c)
 *     NtfsInitializeTelemetry @ 0x1C021AB90 (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAS @ 0x1C021CA54 (FsLibInitializeDAS.c)
 *     FsLibInitializeRangeLocks @ 0x1C021CAF4 (FsLibInitializeRangeLocks.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r12d
  int v4; // r15d
  int v6; // ebx
  PVOID PoolWithTag; // rax
  NTSTATUS CalloutStack; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // edx
  int v15; // r14d
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  ETWENABLECALLBACK *v19; // rdx
  const GUID *v20; // rcx
  void *v21; // r8
  ULONGLONG *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // cl
  _WORD *v27; // rax
  __int64 v28; // rdx
  _WORD *v29; // rax
  __int64 v30; // rdx
  SIZE_T v31; // rdx
  PVOID v32; // rax
  __int64 (__fastcall *v33)(__int64); // rcx
  LONG v34; // edx
  __int64 v35; // rdx
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rcx
  _BYTE v47[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v48; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v50; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v51; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v52; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v53; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v54; // [rsp+A0h] [rbp-60h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v59; // [rsp+E8h] [rbp-18h]
  char v60; // [rsp+E9h] [rbp-17h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+110h] [rbp+10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+120h] [rbp+20h] BYREF
  char v66; // [rsp+1A0h] [rbp+A0h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v47[0] = 0;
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
  if ( NtfsFlushReserveStacks )
  {
    memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
    NtfsReserveStackStorage = 0LL;
    NtfsReserveStackCleanup = 0LL;
    NtfsReserveStackLogFileFull = 0LL;
    NtfsReserveStackTxfFlush = 0LL;
    KeInitializeGuardedMutex(&Mutex);
    memset(&dword_1C007F3B0, 0, 0x80uLL);
    dword_1C007F3B0 = 18876228;
    ExInitializeResourceLite(&stru_1C007F3C0);
    memset(&dword_1C007F4D0, 0, 0x80uLL);
    dword_1C007F4D0 = 9963332;
    ExInitializeResourceLite(&stru_1C007F4E0);
    v62 = 0LL;
    v6 = 0;
    if ( (unsigned int)TmCurrentTransaction(&v62) == -1073741637 )
      v6 = 0x1000000;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
    VirtualAddress = PoolWithTag;
    if ( !PoolWithTag )
    {
      CalloutStack = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_114;
      v37 = 1704889LL;
      goto LABEL_113;
    }
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C007F550, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C007F470, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C007F488, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C007F4A0, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C007F4B8, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    LOBYTE(v9) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v9, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    LOBYTE(v10) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    LOBYTE(v11) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    LOBYTE(v12) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
    NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
    NtfsRegistryPath.Length = RegistryPath->Length;
    NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
    if ( !NtfsRegistryPath.Buffer )
    {
      CalloutStack = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_114;
      v37 = 1705046LL;
      goto LABEL_113;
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
    qword_1C007EA08 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C007EA10 = (__int64)NtfsCopyReadA;
    qword_1C007EA18 = (__int64)NtfsCopyWriteA;
    qword_1C007EA20 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C007EA28 = (__int64)NtfsFastQueryStdInfo;
    qword_1C007EA30 = (__int64)NtfsFastLock;
    qword_1C007EA38 = (__int64)NtfsFastUnlockSingle;
    qword_1C007EA40 = (__int64)NtfsFastUnlockAll;
    qword_1C007EA48 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C007EA70 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C007EA60 = (__int64)NtfsReleaseForCreateSection;
    qword_1C007EA78 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C007EAC8 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C007EA80 = (__int64)NtfsMdlReadA;
    qword_1C007EA88 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C007EA90 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C007EA98 = (__int64)FsRtlMdlWriteCompleteDev;
    NtfsFastIoDispatch = 224;
    qword_1C007EA50 = 0LL;
    qword_1C007EA68 = 0LL;
    qword_1C007EA58 = 0LL;
    qword_1C007EAC0 = (__int64)NtfsNetworkOpenCreate;
    WPP_MAIN_CB = 0LL;
    qword_1C007EAD0 = (__int64)NtfsAcquireFileForCcFlush;
    qword_1C007EAD8 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C007E808 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C007E810 = (__int64)&qword_1C007E840;
    qword_1C007E848 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    qword_1C007E820 = 0LL;
    qword_1C007E828 = 1LL;
    qword_1C007E840 = 0LL;
    qword_1C007E850 = 0LL;
    qword_1C007E860 = 0LL;
    qword_1C007E868 = 1LL;
    WppLoadTracingSupport();
    qword_1C007E820 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_8e432e0f547d3d278b43f07e794c636a_Traceguids);
    }
    *(_DWORD *)&v51.Length = 7602290;
    v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&v51, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x4000u;
    *(_DWORD *)&v51.Length = 7864438;
    v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
    if ( NtfsQueryValueKey(&v51, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x8000000u;
    v48 = 156;
    P = &v66;
    *(_DWORD *)&v51.Length = 4063292;
    v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\Setup";
    *(_DWORD *)&v50.Length = 2883626;
    v50.Buffer = (PWCH)L"SystemSetupInProgress";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) < 0 )
    {
      *(_DWORD *)&v51.Length = 7864438;
      v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Setupdd";
      *(_DWORD *)&v50.Length = 786442;
      v50.Buffer = (PWCH)L"Start";
      if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 )
        v6 |= 0x100u;
    }
    else
    {
      v13 = v6 | 0x100;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v13 = v6;
      v6 = v13;
    }
    *(_DWORD *)&v51.Length = 8126586;
    v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *(_DWORD *)&v50.Length = 4980810;
    v50.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x20u;
    *(_DWORD *)&v50.Length = 4980810;
    v50.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x800u;
    *(_DWORD *)&v50.Length = 3145774;
    v50.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x8000u;
    NtfsMftZoneMultiplier = 1;
    v50.Buffer = (PWCH)L"NtfsMftZoneReservation";
    *(_DWORD *)&v50.Length = 3014700;
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 )
    {
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v14 )
      {
        v38 = 100;
        if ( v14 < 0x64 )
          v38 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        NtfsMftZoneMultiplier = v38;
      }
    }
    *(_DWORD *)&v50.Length = 2097182;
    v50.Buffer = (PWCH)L"NtfsMemoryUsage";
    v15 = 1;
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
      && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
    {
      v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v50.Length = 2621478;
    v50.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 )
      NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v54.Length = 6815846;
    v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *(_DWORD *)&v50.Length = 3014700;
    v50.Buffer = (PWCH)L"NtfsDisableCompression";
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
    {
      v39 = v6 | 0x400;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v39 = v6;
      v6 = v39;
    }
    else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v6 |= 0x400u;
    }
    *(_DWORD *)&v50.Length = 4849736;
    v50.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x2080u;
    if ( (v6 & 0x80u) == 0 )
    {
      *(_DWORD *)&v50.Length = 2883626;
      v50.Buffer = (PWCH)L"NtfsDisableEncryption";
      if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
      {
        v40 = v6 | 0x80;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          v40 = v6;
        v6 = v40;
      }
      else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) < 0 || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v6 |= 0x80u;
      }
      if ( (v6 & 0x80u) != 0 )
      {
        *(_DWORD *)&v50.Length = 2883626;
        v50.Buffer = (PWCH)L"NtfsEncryptPagingFile";
        if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
        {
          v41 = v6 | 0x2000;
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
            v41 = v6;
          v6 = v41;
        }
        else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
               && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        {
          v6 |= 0x2000u;
        }
      }
    }
    *(_DWORD *)&v50.Length = 2883626;
    v50.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x10000u;
    *(_DWORD *)&v50.Length = 3407922;
    v50.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v50.Length = 3276848;
    v50.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v50.Length = 2883626;
    v50.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 1u;
    *(_DWORD *)&v50.Length = 3145774;
    v50.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 2u;
    *(_DWORD *)&v50.Length = 4194366;
    v50.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
    v16 = v6 | 0x40000;
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
    {
      v42 = v16 & 0xFFFBFFFF;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v42 = v16;
      v16 = v42;
    }
    else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v16 &= ~0x40000u;
    }
    if ( NtfsEnforceWalThroughFua )
      v16 |= 0x200000u;
    *(_DWORD *)&v50.Length = 3932218;
    v50.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v16 |= 0x400000u;
    *(_DWORD *)&v50.Length = 4849736;
    v50.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
    {
      v43 = v16 | 0x800000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v43 = v16;
      v16 = v43;
    }
    else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v16 |= 0x800000u;
    }
    dword_1C007F5A4 = 5;
    v50.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
    *(_DWORD *)&v50.Length = 2490404;
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 || NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 )
    {
      v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      dword_1C007F5A4 = v17;
    }
    else
    {
      v17 = dword_1C007F5A4;
    }
    if ( (unsigned int)(v17 - 1) > 4 )
      dword_1C007F5A4 = 5;
    dword_1C007F5A0 = 3;
    v50.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
    *(_DWORD *)&v50.Length = 2621478;
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 || NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 )
    {
      v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      dword_1C007F5A0 = v18;
    }
    else
    {
      v18 = dword_1C007F5A0;
    }
    if ( (unsigned int)(v18 - 1) > 2 )
      dword_1C007F5A0 = 3;
    *(_DWORD *)&v50.Length = 3014700;
    v50.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
    if ( NtfsQueryValueKey(&v54, &v50, &v48, &P, v47) >= 0 )
    {
      v44 = v16 | 0x2000000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v44 = v16;
      v16 = v44;
    }
    else if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v16 |= 0x2000000u;
    }
    *(_DWORD *)&v50.Length = 3932218;
    v50.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v16 |= 0x40000000u;
    KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
    NtfsInitializeNtfsData(DriverObject, (__int64)DeviceObject, v15);
    FsLibInitializeRangeLocks();
    FsLibInitializeDAS();
    memset(&Callbacks, 0, sizeof(Callbacks));
    Callbacks.SizeOfFsFilterCallbacks = 120;
    Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
    Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
    CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
    if ( CalloutStack < 0 )
      goto LABEL_114;
    dword_1C007F1D0 |= v16;
    dword_1C007F3A8 |= v3;
    dword_1C007F3AC |= v4;
    if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C007F2E0) < 0 )
      qword_1C007F2E0 = 0LL;
    McGenEventRegister(v20, v19, v21, v22);
    if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C007F2E8) < 0 )
      qword_1C007F2E8 = 0LL;
    if ( !FsLibInitializeIoPerfTelemetrySettings(v24, v23, v25, v58) )
    {
LABEL_97:
      FsLibCleanupIoPerfTelemetrySettings(v58);
      ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
      v27 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v27 )
      {
        v27[16] = 256;
        *((_QWORD *)v27 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
        *((_BYTE *)v27 + 34) = 0;
        *((_DWORD *)v27 + 10) = 8126586;
        *((_QWORD *)v27 + 7) = 0LL;
        *((_QWORD *)v27 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v27 + 72) = 0;
        NtfsWatchForRegistryChanges((char *)v27, v28);
      }
      v29 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v29 )
      {
        v29[16] = 256;
        *((_QWORD *)v29 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
        *((_BYTE *)v29 + 34) = 0;
        *((_DWORD *)v29 + 10) = 6815846;
        *((_QWORD *)v29 + 7) = 0LL;
        *((_QWORD *)v29 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v29 + 72) = 1;
        NtfsWatchForRegistryChanges((char *)v29, v30);
      }
      NtfsSetupDeveloperModeDetection();
      NtfsUpdateDynamicRegistrySettings(0LL);
      NtfsSendGlobalCorruptionActionEvent();
      KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
      KeInitializeGuardedMutex(&NtfsMcbMutex);
      NtfsMcbCleanupInProgress = 0;
      qword_1C007EB48 = (__int64)&NtfsMcbLruQueue;
      NtfsMcbLruQueue = &NtfsMcbLruQueue;
      InitializeSListHead(&NtfsUnchainedMcbQueue);
      v31 = 8LL * (unsigned int)dword_1C007F05C;
      NtfsMcbCurrentLevel = 0;
      NtfsMcbHighWaterMark = 16000 * v15;
      NtfsMcbLowWaterMark = 8000 * v15;
      if ( v31 > 0xFFFFFFFF )
        KeBugCheckEx(0x24u, 0xB8001A08F1uLL, 0LL, 0LL, 0LL);
      v32 = ExAllocatePoolWithTag((POOL_TYPE)512, v31, 0x7266744Eu);
      qword_1C007F068 = v32;
      if ( !v32 )
      {
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_114;
        v37 = 1706231LL;
        goto LABEL_113;
      }
      memset(v32, 0, 8LL * (unsigned int)dword_1C007F05C);
      memset(&NtfsZeroExtendedInfo, 0, 0x30uLL);
      if ( (dword_1C007F1D0 & 0x200000) != 0 )
        v33 = 0LL;
      else
        v33 = NtfsFlushDiskCache;
      LfsInitializeLogFileService(v33);
      stru_1C007F130.List.Flink = 0LL;
      stru_1C007F130.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
      stru_1C007F130.Parameter = &stru_1C007F130;
      KeInitializeTimer(&Timer);
      dword_1C007F110 = 0;
      KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
      dword_1C007F150 = 1;
      qword_1C007F198 = 0LL;
      qword_1C007F1A8 = (__int64)NtfsCheckUsnTimeOut;
      qword_1C007F1B0 = (__int64)&qword_1C007F198;
      qword_1C007F178 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
      if ( qword_1C007F178 )
      {
        *(_DWORD *)&v50.Length = 2621478;
        v50.Buffer = (PWCH)L"NtfsGlobalPostLimit";
        if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0
          && v48 == 4
          && (v34 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v34 >= 4) )
        {
          if ( v34 > 200 )
            v34 = 200;
        }
        else
        {
          v34 = 4;
        }
        KeInitializeSemaphore(&NtfsGlobalPostThrottle, v34, v34);
        Source1 = 0LL;
        dword_1C007F1D4 = 0;
        KeInitializeGuardedMutex(&NtfsScavengerLock);
        NtfsScavengerRunning = 0;
        qword_1C007EC28 = (__int64)&NtfsScavengerWorkList;
        NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
        NtfsRepairInitialize();
        TxfGlobalInitialize();
        IoRegisterFileSystem(DeviceObject);
        if ( (dword_1C007F1D0 & 0x80u) != 0 )
          IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
        qword_1C007F590 = 196608LL;
        dword_1C007F598 = 4;
        NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
        LOBYTE(v35) = 1;
        PoRegisterCoalescingCallback(NtfsCoalescingCallback, v35, &unk_1C007F158, 0LL);
        return 0;
      }
      CalloutStack = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v37 = 1706342LL;
        goto LABEL_113;
      }
      goto LABEL_114;
    }
    v60 = 1;
    v50.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v50.Length = 3538996;
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) >= 0 && *((_DWORD *)P + 3) == 4 )
    {
      v26 = v59;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v26 = 1;
      v59 = v26;
    }
    else
    {
      v26 = v59;
    }
    if ( v26 )
    {
LABEL_96:
      NtfsInitializeTelemetry((__int64)v58);
      goto LABEL_97;
    }
    *(_DWORD *)&v50.Length = 4718662;
    v50.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v51, &v50, &v48, &P, v47) < 0 )
    {
LABEL_95:
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCount");
      RtlInitUnicodeString(&v57, L"NtfsTelemetryIoSizeLevels");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevels");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        0,
        0,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        (__int64)&v57,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCountTrim");
      RtlInitUnicodeString(&v57, L"NtfsTelemetryIoSizeLevelsTrim");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevelsTrim");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        0,
        1,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        (__int64)&v57,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCountFlush");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevelsFlush");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        0,
        2,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        0LL,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCountDax");
      RtlInitUnicodeString(&v57, L"NtfsTelemetryIoSizeLevelsDax");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevelsDax");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        1,
        0,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        (__int64)&v57,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
      RtlInitUnicodeString(&v57, L"NtfsTelemetryIoSizeLevelsTrimDax");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevelsTrimDax");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        1,
        1,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        (__int64)&v57,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      RtlInitUnicodeString(&v53, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryLatencyLevelsFlushDax");
      NtfsTelemetryReadIoPerfRegistry(
        v58,
        1,
        2,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v53,
        0LL,
        (__int64)&v52,
        (__int64)&P,
        (__int64)v47);
      goto LABEL_96;
    }
    v45 = *((_DWORD *)P + 3);
    if ( v45 == 4 )
    {
      v46 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v45 != 8 )
        goto LABEL_95;
      v46 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v58[2] = v46;
    goto LABEL_95;
  }
  CalloutStack = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v37 = 1704832LL;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v37);
  }
LABEL_114:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((__int64)&dword_1C007F3B0);
  NtfsDeleteReservedHeader((__int64)&dword_1C007F4D0);
  if ( NtfsFlushReserveStacks )
  {
    ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
    NtfsFlushReserveStacks = 0LL;
  }
  if ( VirtualAddress )
  {
    ExFreePoolWithTag(VirtualAddress, 0);
    VirtualAddress = 0LL;
  }
  NtfsDeleteReservedBuffer((__int64)&qword_1C007F470);
  NtfsDeleteReservedBuffer((__int64)&qword_1C007F488);
  NtfsDeleteReservedBuffer((__int64)&qword_1C007F4A0);
  NtfsDeleteReservedBuffer((__int64)&qword_1C007F4B8);
  NtfsDeleteReservedBuffer((__int64)&unk_1C007F550);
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
  if ( qword_1C007F068 )
  {
    ExFreePoolWithTag(qword_1C007F068, 0);
    qword_1C007F068 = 0LL;
  }
  if ( v47[0] )
    ExFreePoolWithTag(P, 0);
  return CalloutStack;
}
