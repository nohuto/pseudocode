/*
 * XREFs of DriverEntry @ 0x1C022ABAC
 * Callers:
 *     GsDriverEntry @ 0x1C022A010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C002A644 (McGenEventRegister.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002A680 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C002A6F8 (NtfsRepairInitialize.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002A760 (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C002A828 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004AA0C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004AA58 (NtfsDeleteReservedHeader.c)
 *     WppLoadTracingSupport @ 0x1C015666C (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C015676C (WppInitKm.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01568FC (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C0157A24 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C0157B10 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C0157D30 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C0158C08 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0158E14 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C0158F2C (NtfsSetupDeveloperModeDetection.c)
 *     NtfsInitializeNtfsData @ 0x1C022A078 (NtfsInitializeNtfsData.c)
 *     FsLibInitializeDAS @ 0x1C022C25C (FsLibInitializeDAS.c)
 *     FsLibInitializeRangeLocks @ 0x1C022C2FC (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeTelemetry @ 0x1C022C380 (NtfsInitializeTelemetry.c)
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
  ETWENABLECALLBACK *v17; // rdx
  const GUID *v18; // rcx
  void *v19; // r8
  ULONGLONG *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  char v24; // cl
  _WORD *v25; // rax
  __int64 v26; // rdx
  _WORD *v27; // rax
  __int64 v28; // rdx
  SIZE_T v29; // rdx
  PVOID v30; // rax
  __int64 (__fastcall *v31)(__int64); // rcx
  LONG v32; // edx
  __int64 v33; // rdx
  __int64 v35; // r8
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rcx
  _BYTE v45[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v46; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v48; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v49; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v50; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v51; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v52; // [rsp+A0h] [rbp-60h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v55; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v56[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v57; // [rsp+E8h] [rbp-18h]
  char v58; // [rsp+E9h] [rbp-17h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+110h] [rbp+10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+120h] [rbp+20h] BYREF
  char v64; // [rsp+1A0h] [rbp+A0h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v45[0] = 0;
  v3 = 0;
  v4 = 0;
  RtlGetVersion(&OSVersionInfo);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x790uLL);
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
    memset(&dword_1C00843E0, 0, 0x80uLL);
    dword_1C00843E0 = 18876228;
    ExInitializeResourceLite(&stru_1C00843F0);
    memset(&dword_1C0084500, 0, 0x80uLL);
    dword_1C0084500 = 9963332;
    ExInitializeResourceLite(&stru_1C0084510);
    v60 = 0LL;
    v6 = 0;
    if ( (unsigned int)TmCurrentTransaction(&v60) == -1073741637 )
      v6 = 0x1000000;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
    ::P = PoolWithTag;
    if ( !PoolWithTag )
    {
      CalloutStack = -1073741670;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_112;
      v35 = 1704893LL;
      goto LABEL_111;
    }
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C0084580, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00844A0, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00844B8, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00844D0, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00844E8, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    LOBYTE(v9) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v9, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    LOBYTE(v10) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    LOBYTE(v11) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    LOBYTE(v12) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( CalloutStack < 0 )
      goto LABEL_112;
    *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
    NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
    NtfsRegistryPath.Length = RegistryPath->Length;
    NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
    if ( !NtfsRegistryPath.Buffer )
    {
      CalloutStack = -1073741670;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_112;
      v35 = 1705050LL;
      goto LABEL_111;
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
    qword_1C0083A68 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C0083A70 = (__int64)NtfsCopyReadA;
    qword_1C0083A78 = (__int64)NtfsCopyWriteA;
    qword_1C0083A80 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C0083A88 = (__int64)NtfsFastQueryStdInfo;
    qword_1C0083A90 = (__int64)NtfsFastLock;
    qword_1C0083A98 = (__int64)NtfsFastUnlockSingle;
    qword_1C0083AA0 = (__int64)NtfsFastUnlockAll;
    qword_1C0083AA8 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C0083AD0 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C0083AC0 = (__int64)NtfsReleaseForCreateSection;
    qword_1C0083AD8 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C0083B28 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C0083AE0 = (__int64)NtfsMdlReadA;
    qword_1C0083AE8 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C0083AF0 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C0083AF8 = (__int64)FsRtlMdlWriteCompleteDev;
    NtfsFastIoDispatch = 224;
    qword_1C0083AB0 = 0LL;
    qword_1C0083AC8 = 0LL;
    qword_1C0083AB8 = 0LL;
    qword_1C0083B20 = (__int64)NtfsNetworkOpenCreate;
    WPP_MAIN_CB = 0LL;
    qword_1C0083B30 = (__int64)NtfsAcquireFileForCcFlush;
    qword_1C0083B38 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C0083868 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C0083870 = (__int64)&qword_1C00838A0;
    qword_1C00838A8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    qword_1C0083880 = 0LL;
    qword_1C0083888 = 1LL;
    qword_1C00838A0 = 0LL;
    qword_1C00838B0 = 0LL;
    qword_1C00838C0 = 0LL;
    qword_1C00838C8 = 1LL;
    WppLoadTracingSupport();
    qword_1C0083880 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ba9fb2262eeb3718e4557c873f244442_Traceguids);
    }
    *(_DWORD *)&v49.Length = 7602290;
    v49.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&v49, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x4000u;
    *(_DWORD *)&v49.Length = 7864438;
    v49.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
    if ( NtfsQueryValueKey(&v49, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x8000000u;
    v46 = 156;
    P = &v64;
    *(_DWORD *)&v49.Length = 4063292;
    v49.Buffer = (PWCH)L"\\Registry\\Machine\\System\\Setup";
    *(_DWORD *)&v48.Length = 2883626;
    v48.Buffer = (PWCH)L"SystemSetupInProgress";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) < 0 )
    {
      *(_DWORD *)&v49.Length = 7864438;
      v49.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Setupdd";
      *(_DWORD *)&v48.Length = 786442;
      v48.Buffer = (PWCH)L"Start";
      if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 )
        v6 |= 0x100u;
    }
    else
    {
      v13 = v6 | 0x100;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v13 = v6;
      v6 = v13;
    }
    *(_DWORD *)&v49.Length = 8126586;
    v49.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *(_DWORD *)&v48.Length = 4980810;
    v48.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x20u;
    *(_DWORD *)&v48.Length = 4980810;
    v48.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x800u;
    *(_DWORD *)&v48.Length = 3145774;
    v48.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x8000u;
    NtfsMftZoneMultiplier = 1;
    v48.Buffer = (PWCH)L"NtfsMftZoneReservation";
    *(_DWORD *)&v48.Length = 3014700;
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 )
    {
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v14 )
      {
        v36 = 100;
        if ( v14 < 0x64 )
          v36 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        NtfsMftZoneMultiplier = v36;
      }
    }
    *(_DWORD *)&v48.Length = 2097182;
    v48.Buffer = (PWCH)L"NtfsMemoryUsage";
    v15 = 1;
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
      && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
    {
      v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v48.Length = 2621478;
    v48.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 )
      NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v52.Length = 6815846;
    v52.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *(_DWORD *)&v48.Length = 3014700;
    v48.Buffer = (PWCH)L"NtfsDisableCompression";
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
    {
      v37 = v6 | 0x400;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v37 = v6;
      v6 = v37;
    }
    else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v6 |= 0x400u;
    }
    *(_DWORD *)&v48.Length = 4849736;
    v48.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x2080u;
    if ( (v6 & 0x80u) == 0 )
    {
      *(_DWORD *)&v48.Length = 2883626;
      v48.Buffer = (PWCH)L"NtfsDisableEncryption";
      if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
      {
        v38 = v6 | 0x80;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          v38 = v6;
        v6 = v38;
      }
      else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) < 0 || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v6 |= 0x80u;
      }
      if ( (v6 & 0x80u) != 0 )
      {
        *(_DWORD *)&v48.Length = 2883626;
        v48.Buffer = (PWCH)L"NtfsEncryptPagingFile";
        if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
        {
          v39 = v6 | 0x2000;
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
            v39 = v6;
          v6 = v39;
        }
        else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
               && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        {
          v6 |= 0x2000u;
        }
      }
    }
    *(_DWORD *)&v48.Length = 2883626;
    v48.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x10000u;
    *(_DWORD *)&v48.Length = 3407922;
    v48.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v48.Length = 3276848;
    v48.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v48.Length = 2883626;
    v48.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 1u;
    *(_DWORD *)&v48.Length = 3145774;
    v48.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 2u;
    *(_DWORD *)&v48.Length = 4194366;
    v48.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
    v16 = v6 | 0x40000;
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
    {
      v40 = v16 & 0xFFFBFFFF;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v40 = v16;
      v16 = v40;
    }
    else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v16 &= ~0x40000u;
    }
    if ( NtfsEnforceWalThroughFua )
      v16 |= 0x200000u;
    *(_DWORD *)&v48.Length = 3932218;
    v48.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v16 |= 0x400000u;
    *(_DWORD *)&v48.Length = 4849736;
    v48.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
    {
      v41 = v16 | 0x800000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v41 = v16;
      v16 = v41;
    }
    else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v16 |= 0x800000u;
    }
    dword_1C00845D4 = 5;
    v48.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
    *(_DWORD *)&v48.Length = 2490404;
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 || NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 )
      dword_1C00845D4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( (unsigned int)(dword_1C00845D4 - 1) > 4 )
      dword_1C00845D4 = 5;
    dword_1C00845D0 = 3;
    v48.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
    *(_DWORD *)&v48.Length = 2621478;
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 || NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 )
      dword_1C00845D0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( (unsigned int)(dword_1C00845D0 - 1) > 2 )
      dword_1C00845D0 = 3;
    *(_DWORD *)&v48.Length = 3014700;
    v48.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
    if ( NtfsQueryValueKey(&v52, &v48, &v46, &P, v45) >= 0 )
    {
      v42 = v16 | 0x2000000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v42 = v16;
      v16 = v42;
    }
    else if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v16 |= 0x2000000u;
    }
    *(_DWORD *)&v48.Length = 3932218;
    v48.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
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
      goto LABEL_112;
    dword_1C00841F0 |= v16;
    dword_1C00843D8 |= v3;
    dword_1C00843DC |= v4;
    if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C0084310) < 0 )
      qword_1C0084310 = 0LL;
    McGenEventRegister(v18, v17, v19, v20);
    if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0084318) < 0 )
      qword_1C0084318 = 0LL;
    if ( !FsLibInitializeIoPerfTelemetrySettings(v22, v21, v23, v56) )
    {
LABEL_95:
      FsLibCleanupIoPerfTelemetrySettings(v56);
      ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
      v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v25 )
      {
        v25[16] = 256;
        *((_QWORD *)v25 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
        *((_BYTE *)v25 + 34) = 0;
        *((_DWORD *)v25 + 10) = 8126586;
        *((_QWORD *)v25 + 7) = 0LL;
        *((_QWORD *)v25 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v25 + 72) = 0;
        NtfsWatchForRegistryChanges((char *)v25, v26);
      }
      v27 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v27 )
      {
        v27[16] = 256;
        *((_QWORD *)v27 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
        *((_BYTE *)v27 + 34) = 0;
        *((_DWORD *)v27 + 10) = 6815846;
        *((_QWORD *)v27 + 7) = 0LL;
        *((_QWORD *)v27 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v27 + 72) = 1;
        NtfsWatchForRegistryChanges((char *)v27, v28);
      }
      NtfsSetupDeveloperModeDetection();
      NtfsUpdateDynamicRegistrySettings(0LL);
      NtfsSendGlobalCorruptionActionEvent();
      KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
      KeInitializeGuardedMutex(&NtfsMcbMutex);
      NtfsMcbCleanupInProgress = 0;
      qword_1C0083BA8 = (__int64)&NtfsMcbLruQueue;
      NtfsMcbLruQueue = &NtfsMcbLruQueue;
      InitializeSListHead(&NtfsUnchainedMcbQueue);
      v29 = 8LL * (unsigned int)dword_1C008407C;
      NtfsMcbCurrentLevel = 0;
      NtfsMcbHighWaterMark = 16000 * v15;
      NtfsMcbLowWaterMark = 8000 * v15;
      if ( v29 > 0xFFFFFFFF )
        KeBugCheckEx(0x24u, 0xB8001A08F5uLL, 0LL, 0LL, 0LL);
      v30 = ExAllocatePoolWithTag((POOL_TYPE)512, v29, 0x7266744Eu);
      qword_1C0084088 = v30;
      if ( !v30 )
      {
        CalloutStack = -1073741670;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_112;
        v35 = 1706235LL;
        goto LABEL_111;
      }
      memset(v30, 0, 8LL * (unsigned int)dword_1C008407C);
      if ( (dword_1C00841F0 & 0x200000) != 0 )
        v31 = 0LL;
      else
        v31 = NtfsFlushDiskCache;
      LfsInitializeLogFileService(v31);
      stru_1C0084150.List.Flink = 0LL;
      stru_1C0084150.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
      stru_1C0084150.Parameter = &stru_1C0084150;
      KeInitializeTimer(&Timer);
      dword_1C0084130 = 0;
      KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
      dword_1C0084170 = 1;
      stru_1C00841B8.List.Flink = 0LL;
      stru_1C00841B8.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
      stru_1C00841B8.Parameter = &stru_1C00841B8;
      qword_1C0084198 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
      if ( qword_1C0084198 )
      {
        *(_DWORD *)&v48.Length = 2621478;
        v48.Buffer = (PWCH)L"NtfsGlobalPostLimit";
        if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0
          && v46 == 4
          && (v32 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v32 >= 4) )
        {
          if ( v32 > 200 )
            v32 = 200;
        }
        else
        {
          v32 = 4;
        }
        KeInitializeSemaphore(&NtfsGlobalPostThrottle, v32, v32);
        Source1 = 0LL;
        dword_1C00841F4 = 0;
        KeInitializeGuardedMutex(&NtfsScavengerLock);
        NtfsScavengerRunning = 0;
        qword_1C0083C88 = (__int64)&NtfsScavengerWorkList;
        NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
        NtfsRepairInitialize();
        TxfGlobalInitialize();
        IoRegisterFileSystem(DeviceObject);
        if ( (dword_1C00841F0 & 0x80u) != 0 )
          IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
        qword_1C00845C0 = 196608LL;
        dword_1C00845C8 = 4;
        NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
        LOBYTE(v33) = 1;
        PoRegisterCoalescingCallback(NtfsCoalescingCallback, v33, &unk_1C0084178, 0LL);
        return 0;
      }
      CalloutStack = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v35 = 1706340LL;
        goto LABEL_111;
      }
      goto LABEL_112;
    }
    v58 = 1;
    v48.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v48.Length = 3538996;
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) >= 0 && *((_DWORD *)P + 3) == 4 )
    {
      v24 = v57;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v24 = 1;
      v57 = v24;
    }
    else
    {
      v24 = v57;
    }
    if ( v24 )
    {
LABEL_94:
      NtfsInitializeTelemetry(v56);
      goto LABEL_95;
    }
    *(_DWORD *)&v48.Length = 4718662;
    v48.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v49, &v48, &v46, &P, v45) < 0 )
    {
LABEL_93:
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCount");
      RtlInitUnicodeString(&v55, L"NtfsTelemetryIoSizeLevels");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevels");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        0,
        0,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        (__int64)&v55,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCountTrim");
      RtlInitUnicodeString(&v55, L"NtfsTelemetryIoSizeLevelsTrim");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevelsTrim");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        0,
        1,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        (__int64)&v55,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCountFlush");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevelsFlush");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        0,
        2,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        0LL,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCountDax");
      RtlInitUnicodeString(&v55, L"NtfsTelemetryIoSizeLevelsDax");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevelsDax");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        1,
        0,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        (__int64)&v55,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
      RtlInitUnicodeString(&v55, L"NtfsTelemetryIoSizeLevelsTrimDax");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevelsTrimDax");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        1,
        1,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        (__int64)&v55,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      RtlInitUnicodeString(&v51, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
      RtlInitUnicodeString(&v50, L"NtfsTelemetryLatencyLevelsFlushDax");
      NtfsTelemetryReadIoPerfRegistry(
        v56,
        1,
        2,
        (__int64)&v49,
        (__int64)&v46,
        (__int64)&v51,
        0LL,
        (__int64)&v50,
        (__int64)&P,
        (__int64)v45);
      goto LABEL_94;
    }
    v43 = *((_DWORD *)P + 3);
    if ( v43 == 4 )
    {
      v44 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v43 != 8 )
        goto LABEL_93;
      v44 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v56[2] = v44;
    goto LABEL_93;
  }
  CalloutStack = -1073741670;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v35 = 1704836LL;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v35);
  }
LABEL_112:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C00843E0);
  NtfsDeleteReservedHeader((char *)&dword_1C0084500);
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
  NtfsDeleteReservedBuffer((__int64)&qword_1C00844A0);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00844B8);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00844D0);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00844E8);
  NtfsDeleteReservedBuffer((__int64)&unk_1C0084580);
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
  if ( qword_1C0084088 )
  {
    ExFreePoolWithTag(qword_1C0084088, 0);
    qword_1C0084088 = 0LL;
  }
  if ( v45[0] )
    ExFreePoolWithTag(P, 0);
  return CalloutStack;
}
