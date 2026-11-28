/*
 * XREFs of DriverEntry @ 0x1C01F4168
 * Callers:
 *     GsDriverEntry @ 0x1C01F4150 (GsDriverEntry.c)
 * Callees:
 *     NtfsInitializeReservedBuffer @ 0x1C0023C28 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C0023C98 (NtfsRepairInitialize.c)
 *     McGenEventRegister @ 0x1C0023CF8 (McGenEventRegister.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteReservedBuffer @ 0x1C0044660 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004469C (NtfsDeleteReservedHeader.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C470 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C011D3C4 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C011D4A0 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C011D6A8 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C011E748 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011E958 (NtfsSendGlobalCorruptionActionEvent.c)
 *     WppInitKm @ 0x1C011EA84 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C011EAEC (WppLoadTracingSupport.c)
 *     NtfsInitializeTelemetry @ 0x1C01F5628 (NtfsInitializeTelemetry.c)
 *     NtfsInitializeNtfsData @ 0x1C01F5934 (NtfsInitializeNtfsData.c)
 *     FsLibInitializeRangeLocks @ 0x1C01F641C (FsLibInitializeRangeLocks.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r14d
  int v5; // edi
  PVOID PoolWithTag; // rax
  NTSTATUS CalloutStack; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // edx
  int v13; // esi
  int v14; // edi
  int v15; // eax
  int v16; // eax
  ETWENABLECALLBACK *v17; // rdx
  const GUID *v18; // rcx
  void *v19; // r8
  ULONGLONG *v20; // r9
  char v21; // cl
  _WORD *v22; // rax
  _WORD *v23; // rax
  SIZE_T v24; // rdx
  PVOID v25; // rax
  __int64 (__fastcall *v26)(__int64); // rcx
  LONG v27; // edx
  __int64 v28; // rdx
  int v30; // r8d
  int v31; // eax
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  _DWORD *v36; // rbx
  unsigned int v37; // eax
  PVOID v38; // rax
  _DWORD *v39; // rbx
  unsigned int v40; // eax
  PVOID v41; // rax
  int v42; // eax
  __int64 v43; // rcx
  _DWORD *v44; // rbx
  unsigned int v45; // eax
  PVOID v46; // rax
  _DWORD *v47; // rbx
  unsigned int v48; // eax
  PVOID v49; // rax
  _BYTE v50[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v51; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v53; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v54; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v55; // [rsp+70h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-80h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+88h] [rbp-78h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v60[12]; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+110h] [rbp+10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+120h] [rbp+20h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v50[0] = 0;
  v3 = 0;
  RtlGetVersion(&OSVersionInfo);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(&NtfsData, 0, 0x760uLL);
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
    memset(&dword_1C0074110, 0, 0x80uLL);
    dword_1C0074110 = 18876228;
    ExInitializeResourceLite(&stru_1C0074120);
    memset(&dword_1C0074230, 0, 0x80uLL);
    dword_1C0074230 = 9963332;
    ExInitializeResourceLite(&stru_1C0074240);
    v59 = 0LL;
    v5 = 0;
    if ( (unsigned int)TmCurrentTransaction(&v59) == -1073741637 )
      v5 = 0x1000000;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
    ::P = PoolWithTag;
    if ( !PoolWithTag )
    {
      CalloutStack = -1073741670;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_115;
      v30 = 1704683;
      goto LABEL_114;
    }
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00742B0, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00741D0, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00741E8, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0074200, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0074218, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    LOBYTE(v8) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v8, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    LOBYTE(v9) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v9, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    LOBYTE(v10) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    LOBYTE(v11) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( CalloutStack < 0 )
      goto LABEL_115;
    *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
    NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
    NtfsRegistryPath.Length = RegistryPath->Length;
    NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
    if ( !NtfsRegistryPath.Buffer )
    {
      CalloutStack = -1073741670;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_115;
      v30 = 1704840;
      goto LABEL_114;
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
    qword_1C0073788 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C0073790 = (__int64)NtfsCopyReadA;
    qword_1C0073798 = (__int64)NtfsCopyWriteA;
    qword_1C00737A0 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C00737A8 = (__int64)NtfsFastQueryStdInfo;
    qword_1C00737B0 = (__int64)NtfsFastLock;
    qword_1C00737B8 = (__int64)NtfsFastUnlockSingle;
    qword_1C00737C0 = (__int64)NtfsFastUnlockAll;
    qword_1C00737C8 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C00737F0 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C00737E0 = (__int64)NtfsReleaseForCreateSection;
    qword_1C00737F8 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C0073848 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C0073800 = (__int64)NtfsMdlReadA;
    qword_1C0073808 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C0073810 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C0073818 = (__int64)FsRtlMdlWriteCompleteDev;
    NtfsFastIoDispatch = 224;
    qword_1C00737D0 = 0LL;
    qword_1C00737E8 = 0LL;
    qword_1C00737D8 = 0LL;
    qword_1C0073840 = (__int64)NtfsNetworkOpenCreate;
    qword_1C0073850 = (__int64)NtfsAcquireFileForCcFlush;
    qword_1C0073858 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C0073588 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C0073590 = (__int64)&qword_1C00735C0;
    qword_1C00735C8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    WPP_MAIN_CB = 0LL;
    qword_1C00735A0 = 0LL;
    qword_1C00735A8 = 1LL;
    qword_1C00735C0 = 0LL;
    qword_1C00735D0 = 0LL;
    qword_1C00735E0 = 0LL;
    qword_1C00735E8 = 1LL;
    WppLoadTracingSupport();
    qword_1C00735A0 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_1be427da8833799bc045d9f831543282_Traceguids);
    }
    *(_DWORD *)&v54.Length = 7602290;
    v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&v54, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v5 |= 0x4000u;
    v51 = 156;
    P = &Callbacks.PostQueryOpen;
    *(_DWORD *)&v54.Length = 4063292;
    v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\Setup";
    *(_DWORD *)&v53.Length = 2883626;
    v53.Buffer = (PWCH)L"SystemSetupInProgress";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
    {
      *(_DWORD *)&v54.Length = 7864438;
      v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Setupdd";
      *(_DWORD *)&v53.Length = 786442;
      v53.Buffer = (PWCH)L"Start";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
        goto LABEL_25;
    }
    else if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
    {
LABEL_25:
      *(_DWORD *)&v54.Length = 8126586;
      v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
      *(_DWORD *)&v53.Length = 4980810;
      v53.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 0x20u;
      *(_DWORD *)&v53.Length = 4980810;
      v53.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 0x800u;
      *(_DWORD *)&v53.Length = 3145774;
      v53.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 0x8000u;
      NtfsMftZoneMultiplier = 1;
      v53.Buffer = (PWCH)L"NtfsMftZoneReservation";
      *(_DWORD *)&v53.Length = 3014700;
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
      {
        v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v12 )
        {
          v31 = 100;
          if ( v12 < 0x64 )
            v31 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          NtfsMftZoneMultiplier = v31;
        }
      }
      *(_DWORD *)&v53.Length = 2097182;
      v53.Buffer = (PWCH)L"NtfsMemoryUsage";
      v13 = 1;
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0
        && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
      {
        v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      *(_DWORD *)&v53.Length = 2621478;
      v53.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
        NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
      *(_DWORD *)&v55.Length = 6815846;
      v55.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
      *(_DWORD *)&v53.Length = 3014700;
      v53.Buffer = (PWCH)L"NtfsDisableCompression";
      if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v5 |= 0x400u;
      }
      *(_DWORD *)&v53.Length = 4849736;
      v53.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 0x2080u;
      if ( (v5 & 0x80u) == 0 )
      {
        *(_DWORD *)&v53.Length = 2883626;
        v53.Buffer = (PWCH)L"NtfsDisableEncryption";
        if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) < 0 && NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0
          || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        {
          v5 |= 0x80u;
        }
        if ( (v5 & 0x80u) != 0 )
        {
          *(_DWORD *)&v53.Length = 2883626;
          v53.Buffer = (PWCH)L"NtfsEncryptPagingFile";
          if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
            && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          {
            v5 |= 0x2000u;
          }
        }
      }
      *(_DWORD *)&v53.Length = 2883626;
      v53.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 0x10000u;
      *(_DWORD *)&v53.Length = 3407922;
      v53.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      *(_DWORD *)&v53.Length = 2883626;
      v53.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 1u;
      *(_DWORD *)&v53.Length = 3145774;
      v53.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v5 |= 2u;
      *(_DWORD *)&v53.Length = 4194366;
      v53.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
      v14 = v5 | 0x40000;
      if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
        && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v14 &= ~0x40000u;
      }
      if ( NtfsEnforceWalThroughFua )
        v14 |= 0x200000u;
      *(_DWORD *)&v53.Length = 3932218;
      v53.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v14 |= 0x400000u;
      *(_DWORD *)&v53.Length = 4849736;
      v53.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
      if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v14 |= 0x800000u;
      }
      *(_DWORD *)&v53.Length = 2490404;
      v53.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
      dword_1C0074304 = 5;
      if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
      {
        v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        dword_1C0074304 = v15;
      }
      else
      {
        v15 = dword_1C0074304;
      }
      if ( (unsigned int)(v15 - 1) > 4 )
        dword_1C0074304 = 5;
      *(_DWORD *)&v53.Length = 2621478;
      v53.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
      dword_1C0074300 = 3;
      if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
      {
        v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        dword_1C0074300 = v16;
      }
      else
      {
        v16 = dword_1C0074300;
      }
      if ( (unsigned int)(v16 - 1) > 2 )
        dword_1C0074300 = 3;
      *(_DWORD *)&v53.Length = 3014700;
      v53.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
      if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v14 |= 0x2000000u;
      }
      KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
      NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v13);
      FsLibInitializeRangeLocks();
      memset(&Callbacks, 0, 0x68uLL);
      Callbacks.SizeOfFsFilterCallbacks = 104;
      Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
      CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
      if ( CalloutStack < 0 )
        goto LABEL_115;
      dword_1C0073F50 |= v14;
      dword_1C0074108 |= v3;
      if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &RegHandle) < 0 )
        RegHandle = 0LL;
      McGenEventRegister(v18, v17, v19, v20);
      if ( EtwRegister(&NtfsSqmEventProvider, 0LL, 0LL, &qword_1C0074040) < 0 )
        qword_1C0074040 = 0LL;
      if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0074048) < 0 )
        qword_1C0074048 = 0LL;
      memset(v60, 0, sizeof(v60));
      *(_DWORD *)&v53.Length = 3538996;
      v53.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *((_DWORD *)P + 3) == 4 )
      {
        v21 = v60[11];
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          v21 = 1;
        LOBYTE(v60[11]) = v21;
      }
      else
      {
        v21 = v60[11];
      }
      if ( v21 )
      {
LABEL_98:
        NtfsInitializeTelemetry(v60);
        ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
        v22 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4A66744Eu);
        if ( v22 )
        {
          v22[16] = 256;
          *((_QWORD *)v22 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
          *((_BYTE *)v22 + 34) = 0;
          *((_DWORD *)v22 + 10) = 8126586;
          *((_QWORD *)v22 + 7) = 0LL;
          *((_QWORD *)v22 + 8) = NtfsUpdateDynamicRegistrySettings;
          NtfsWatchForRegistryChanges((char *)v22);
        }
        v23 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4A66744Eu);
        if ( v23 )
        {
          v23[16] = 256;
          *((_QWORD *)v23 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
          *((_BYTE *)v23 + 34) = 0;
          *((_DWORD *)v23 + 10) = 6815846;
          *((_QWORD *)v23 + 7) = 0LL;
          *((_QWORD *)v23 + 8) = NtfsUpdateDynamicRegistrySettings;
          NtfsWatchForRegistryChanges((char *)v23);
        }
        NtfsUpdateDynamicRegistrySettings(0LL);
        NtfsSendGlobalCorruptionActionEvent();
        KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
        KeInitializeGuardedMutex(&NtfsMcbMutex);
        NtfsMcbCleanupInProgress = 0;
        qword_1C00738C8 = (__int64)&NtfsMcbLruQueue;
        NtfsMcbLruQueue = &NtfsMcbLruQueue;
        InitializeSListHead(&NtfsUnchainedMcbQueue);
        v24 = 8LL * (unsigned int)dword_1C0073DDC;
        NtfsMcbCurrentLevel = 0;
        NtfsMcbHighWaterMark = 16000 * v13;
        NtfsMcbLowWaterMark = 8000 * v13;
        if ( v24 > 0xFFFFFFFF )
          KeBugCheckEx(0x24u, 0xB8001A07FEuLL, 0LL, 0LL, 0LL);
        v25 = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x7266744Eu);
        qword_1C0073DE8 = v25;
        if ( !v25 )
        {
          CalloutStack = -1073741670;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_115;
          v30 = 1705988;
          goto LABEL_114;
        }
        memset(v25, 0, 8LL * (unsigned int)dword_1C0073DDC);
        memset(&NtfsZeroExtendedInfo, 0, 0x30uLL);
        if ( (dword_1C0073F50 & 0x200000) != 0 )
          v26 = 0LL;
        else
          v26 = NtfsFlushDiskCache;
        LfsInitializeLogFileService(v26);
        stru_1C0073EB0.List.Flink = 0LL;
        stru_1C0073EB0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
        stru_1C0073EB0.Parameter = &stru_1C0073EB0;
        KeInitializeTimer(&Timer);
        dword_1C0073E90 = 0;
        KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
        dword_1C0073ED0 = 1;
        qword_1C0073F18 = 0LL;
        qword_1C0073F28 = (__int64)NtfsCheckUsnTimeOut;
        qword_1C0073F30 = (__int64)&qword_1C0073F18;
        qword_1C0073EF8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
        if ( qword_1C0073EF8 )
        {
          *(_DWORD *)&v53.Length = 2621478;
          v53.Buffer = (PWCH)L"NtfsGlobalPostLimit";
          if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0
            && v51 == 4
            && (v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v27 >= 4) )
          {
            if ( v27 > 200 )
              v27 = 200;
          }
          else
          {
            v27 = 4;
          }
          KeInitializeSemaphore(&NtfsGlobalPostThrottle, v27, v27);
          Source1 = 0LL;
          dword_1C0073F54 = 0;
          KeInitializeGuardedMutex(&NtfsScavengerLock);
          NtfsScavengerRunning = 0;
          qword_1C00739A8 = (__int64)&NtfsScavengerWorkList;
          NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
          NtfsRepairInitialize();
          TxfGlobalInitialize();
          IoRegisterFileSystem(DeviceObject);
          if ( (dword_1C0073F50 & 0x80u) != 0 )
            IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
          qword_1C00742F0 = 196608LL;
          dword_1C00742F8 = 4;
          NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
          LOBYTE(v28) = 1;
          PoRegisterCoalescingCallback(NtfsCoalescingCallback, v28, &unk_1C0073ED8, 0LL);
          return 0;
        }
        CalloutStack = -1073741670;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v30 = 1706099;
          goto LABEL_114;
        }
        goto LABEL_115;
      }
      *(_DWORD *)&v53.Length = 4718662;
      v53.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
      {
        v32 = *((_DWORD *)P + 3);
        if ( v32 == 4 )
        {
          v33 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          if ( v32 != 8 )
            goto LABEL_92;
          v33 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v60[10] = v33;
      }
LABEL_92:
      *(_DWORD *)&v53.Length = 4194366;
      v53.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCount";
      if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
      {
LABEL_93:
        *(_DWORD *)&v53.Length = 3407922;
        v53.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevels";
        if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
        {
          v36 = P;
          if ( *((_DWORD *)P + 1) == 3 )
          {
            v37 = *((_DWORD *)P + 3);
            if ( (v37 & 7) == 0 )
            {
              v38 = ExAllocatePoolWithTag(PagedPool, v37, 0x6554744Eu);
              v60[1] = v38;
              if ( v38 )
              {
                memmove(v38, (char *)v36 + (unsigned int)v36[2], (unsigned int)v36[3]);
                LODWORD(v60[0]) = v36[3];
              }
            }
          }
        }
        *(_DWORD *)&v53.Length = 3538996;
        v53.Buffer = (PWCH)L"NtfsTelemetryLatencyLevels";
        if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
        {
          v39 = P;
          if ( *((_DWORD *)P + 1) == 3 )
          {
            v40 = *((_DWORD *)P + 3);
            if ( (v40 & 7) == 0 )
            {
              v41 = ExAllocatePoolWithTag(PagedPool, v40, 0x6554744Eu);
              v60[3] = v41;
              if ( v41 )
              {
                memmove(v41, (char *)v39 + (unsigned int)v39[2], (unsigned int)v39[3]);
                LODWORD(v60[2]) = v39[3];
              }
            }
          }
        }
        *(_DWORD *)&v53.Length = 4718662;
        v53.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCountTrim";
        if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
          goto LABEL_96;
        v42 = *((_DWORD *)P + 3);
        if ( v42 == 4 )
        {
          v43 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          if ( v42 != 8 )
            goto LABEL_96;
          v43 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v60[9] = v43;
LABEL_96:
        *(_DWORD *)&v53.Length = 3932218;
        v53.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevelsTrim";
        if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
        {
          v44 = P;
          if ( *((_DWORD *)P + 1) == 3 )
          {
            v45 = *((_DWORD *)P + 3);
            if ( (v45 & 7) == 0 )
            {
              v46 = ExAllocatePoolWithTag(PagedPool, v45, 0x6554744Eu);
              v60[6] = v46;
              if ( v46 )
              {
                memmove(v46, (char *)v44 + (unsigned int)v44[2], (unsigned int)v44[3]);
                LODWORD(v60[5]) = v44[3];
              }
            }
          }
        }
        *(_DWORD *)&v53.Length = 4063292;
        v53.Buffer = (PWCH)L"NtfsTelemetryLatencyLevelsTrim";
        if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
        {
          v47 = P;
          if ( *((_DWORD *)P + 1) == 3 )
          {
            v48 = *((_DWORD *)P + 3);
            if ( (v48 & 7) == 0 )
            {
              v49 = ExAllocatePoolWithTag(PagedPool, v48, 0x6554744Eu);
              v60[8] = v49;
              if ( v49 )
              {
                memmove(v49, (char *)v47 + (unsigned int)v47[2], (unsigned int)v47[3]);
                LODWORD(v60[7]) = v47[3];
              }
            }
          }
        }
        goto LABEL_98;
      }
      v34 = *((_DWORD *)P + 3);
      if ( v34 == 4 )
      {
        v35 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
      }
      else
      {
        if ( v34 != 8 )
          goto LABEL_93;
        v35 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      v60[4] = v35;
      goto LABEL_93;
    }
    v5 |= 0x100u;
    goto LABEL_25;
  }
  CalloutStack = -1073741670;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v30 = 1704626;
LABEL_114:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v30);
  }
LABEL_115:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C0074110);
  NtfsDeleteReservedHeader((char *)&dword_1C0074230);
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
  NtfsDeleteReservedBuffer((__int64)&qword_1C00741D0);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00741E8);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0074200);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0074218);
  NtfsDeleteReservedBuffer((__int64)&unk_1C00742B0);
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
  if ( qword_1C0073DE8 )
  {
    ExFreePoolWithTag(qword_1C0073DE8, 0);
    qword_1C0073DE8 = 0LL;
  }
  if ( v50[0] )
    ExFreePoolWithTag(P, 0);
  return CalloutStack;
}
