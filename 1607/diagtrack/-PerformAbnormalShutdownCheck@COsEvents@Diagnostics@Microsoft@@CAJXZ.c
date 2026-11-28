/*
 * XREFs of ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0
 * Callers:
 *     ?TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18004C090 (-TimerCallback@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x18003CD1C (-GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x18004C5B0 (-GetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?RtlUnlockBootStatusData@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004C5E8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-RtlUnlockBootStatusDat.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180086FE8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18009BBE0 (-SetBootStatusItem@COsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // di
  HANDLE *v1; // rax
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r14d
  __int64 v8; // rdx
  HANDLE *v9; // rax
  __int64 v10; // rdx
  NTSTATUS SetBootStatusData; // eax
  __int64 v12; // rdx
  LONG v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v18; // rcx
  HKEY v19; // rcx
  unsigned int v20; // r14d
  int v21; // eax
  __int64 v22; // rdx
  int BufferSize; // [rsp+28h] [rbp-E0h]
  int BufferSizea; // [rsp+28h] [rbp-E0h]
  BOOLEAN Verified[8]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE FileHandle; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int Src[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v31[2]; // [rsp+78h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v33[2]; // [rsp+88h] [rbp-80h] BYREF
  char v34[8]; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v40[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v41[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v42[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v43[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v44[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v45[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v46[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v47[2]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v48[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v49[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v50[2]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v51[2]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v52[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v53[2]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v54[2]; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v55[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v56[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v57[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v58[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v59[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v60[2]; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v61[2]; // [rsp+210h] [rbp+108h] BYREF
  __int64 v62[2]; // [rsp+220h] [rbp+118h] BYREF
  __int64 v63[2]; // [rsp+230h] [rbp+128h] BYREF
  __int64 v64[2]; // [rsp+240h] [rbp+138h] BYREF
  __int64 v65[2]; // [rsp+250h] [rbp+148h] BYREF
  __int64 v66[2]; // [rsp+260h] [rbp+158h] BYREF
  __int64 v67[2]; // [rsp+270h] [rbp+168h] BYREF
  __int64 v68[2]; // [rsp+280h] [rbp+178h] BYREF
  __int64 v69[2]; // [rsp+290h] [rbp+188h] BYREF
  __int64 v70[2]; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v71[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v72[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v73[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int64 v74[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v75[15]; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v76; // [rsp+368h] [rbp+260h] BYREF
  __int128 v77; // [rsp+378h] [rbp+270h] BYREF
  __int128 v78; // [rsp+388h] [rbp+280h] BYREF
  __int128 v79; // [rsp+398h] [rbp+290h] BYREF
  __int128 v80; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int128 v81; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int128 v82; // [rsp+3C8h] [rbp+2C0h] BYREF
  __int128 v83; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int128 v84; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int128 v85; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int128 v86; // [rsp+408h] [rbp+300h] BYREF
  __int128 v87; // [rsp+418h] [rbp+310h] BYREF
  __int128 v88; // [rsp+428h] [rbp+320h] BYREF
  __int128 v89; // [rsp+438h] [rbp+330h] BYREF
  __int128 v90; // [rsp+448h] [rbp+340h] BYREF
  __int128 v91; // [rsp+458h] [rbp+350h] BYREF
  __int128 v92; // [rsp+468h] [rbp+360h] BYREF
  __int128 v93; // [rsp+478h] [rbp+370h] BYREF
  __int128 v94; // [rsp+488h] [rbp+380h] BYREF
  __int128 v95; // [rsp+498h] [rbp+390h] BYREF
  __int128 v96; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int128 v97; // [rsp+4B8h] [rbp+3B0h] BYREF
  __int128 v98; // [rsp+4C8h] [rbp+3C0h] BYREF
  __int128 v99; // [rsp+4D8h] [rbp+3D0h] BYREF
  __int128 v100; // [rsp+4E8h] [rbp+3E0h] BYREF
  __int128 v101; // [rsp+4F8h] [rbp+3F0h] BYREF
  __int128 v102; // [rsp+508h] [rbp+400h] BYREF
  __int128 v103; // [rsp+518h] [rbp+410h] BYREF
  __int128 v104; // [rsp+528h] [rbp+420h] BYREF
  __int128 v105; // [rsp+538h] [rbp+430h] BYREF
  __int128 v106; // [rsp+548h] [rbp+440h] BYREF
  __int128 v107; // [rsp+558h] [rbp+450h] BYREF
  __int128 v108; // [rsp+568h] [rbp+460h] BYREF
  __int128 v109; // [rsp+578h] [rbp+470h] BYREF
  __int128 v110; // [rsp+588h] [rbp+480h] BYREF
  __int128 v111; // [rsp+598h] [rbp+490h] BYREF
  _OWORD OutputBuffer[2]; // [rsp+5A8h] [rbp+4A0h] BYREF
  _OWORD v113[2]; // [rsp+5C8h] [rbp+4C0h] BYREF
  _BYTE v114[8]; // [rsp+5E8h] [rbp+4E0h] BYREF
  int v115[40]; // [rsp+5F0h] [rbp+4E8h] BYREF
  int v116[14]; // [rsp+690h] [rbp+588h] BYREF
  LARGE_INTEGER Buffer[4]; // [rsp+6C8h] [rbp+5C0h] BYREF
  unsigned __int8 v118[48]; // [rsp+6E8h] [rbp+5E0h] BYREF
  _OWORD SystemInformation[2]; // [rsp+718h] [rbp+610h] BYREF
  _BYTE v120[8]; // [rsp+738h] [rbp+630h] BYREF
  int v121[40]; // [rsp+740h] [rbp+638h] BYREF
  int v122[14]; // [rsp+7E0h] [rbp+6D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+850h] [rbp+748h]

  v75[2] = -2LL;
  FileHandle = 0LL;
  v0 = 0;
  Src[1] = 0;
  v1 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&FileHandle);
  BootStatusDataFile = RtlLockBootStatusData(v1);
  if ( BootStatusDataFile == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile >= 0 )
    {
      v9 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&FileHandle);
      BootStatusDataFile = RtlLockBootStatusData(v9);
      if ( BootStatusDataFile >= 0 )
      {
        Src[1] = 1000;
LABEL_32:
        v0 = 1;
        goto LABEL_7;
      }
      v8 = 435LL;
    }
    else
    {
      v8 = 432LL;
    }
LABEL_28:
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
           (const char *)(unsigned int)BootStatusDataFile,
           BufferSize);
    goto LABEL_18;
  }
  if ( BootStatusDataFile < 0 )
  {
    v8 = 443LL;
    goto LABEL_28;
  }
  Verified[0] = 1;
  BootStatusDataFile = RtlCheckBootStatusIntegrity(FileHandle, Verified);
  if ( BootStatusDataFile < 0 )
  {
    v8 = 447LL;
    goto LABEL_28;
  }
  if ( !Verified[0] )
  {
    Src[1] = 2000;
    goto LABEL_32;
  }
  LODWORD(v30) = 0;
  BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(
                     FileHandle,
                     RtlBsdItemVersionNumber,
                     (unsigned int *)&v30);
  v4 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    v10 = 457LL;
    goto LABEL_51;
  }
  if ( (unsigned int)v30 < 0x78 )
  {
    Src[1] = 3000;
    goto LABEL_32;
  }
LABEL_7:
  Src[0] = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v29[0] = 0;
    BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(FileHandle, RtlBsdItemShutdownBootId, v29);
    v4 = BootStatusItem;
    if ( BootStatusItem < 0 )
    {
      v10 = 497LL;
    }
    else
    {
      v31[0] = 0;
      BootStatusItem = Microsoft::Diagnostics::COsEvents::GetBootStatusItem(
                         FileHandle,
                         RtlBsdItemReportedAbnormalShutdownBootId,
                         v31);
      v4 = BootStatusItem;
      if ( BootStatusItem >= 0 )
      {
        v5 = v31[0] + 1;
        if ( v29[0] + 1 > v31[0] + 1 )
          v5 = v29[0] + 1;
        v6 = Src[0];
        if ( Src[0] > 0x10 && v5 < Src[0] - 16 )
          v5 = Src[0] - 16;
        memset(OutputBuffer, 0, sizeof(OutputBuffer));
        memset(v113, 0, sizeof(v113));
        memset(v118, 0, sizeof(v118));
        memset(SystemInformation, 0, sizeof(SystemInformation));
        v31[1] = 0;
        if ( v5 < Src[0] )
        {
          InputBuffer = 7LL;
          if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 0x20u) < 0 )
          {
            memset(&v75[3], 0, 0x20uLL);
            OutputBuffer[0] = *(_OWORD *)&v75[3];
            OutputBuffer[1] = *(_OWORD *)&v75[5];
          }
          LODWORD(InputBuffer) = 22;
          if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v113, 0x20u) < 0 )
          {
            memset(&v75[7], 0, 0x20uLL);
            v113[0] = *(_OWORD *)&v75[7];
            v113[1] = *(_OWORD *)&v75[9];
          }
          if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, 0LL) < 0 )
          {
            memset(&v75[11], 0, 0x20uLL);
            SystemInformation[0] = *(_OWORD *)&v75[11];
            SystemInformation[1] = *(_OWORD *)&v75[13];
          }
          Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"System\\CurrentControlSet\\Control\\CrashControl",
            (const WCHAR *)L"CrashDumpEnabled",
            &v31[1]);
          v33[0] = 48;
          Microsoft::Diagnostics::Utils::GetRegistryKeyBinary(
            v19,
            L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
            (const WCHAR *)L"Info",
            v118,
            v33);
        }
        v29[1] = v5;
        if ( v5 >= v6 )
          goto LABEL_17;
        v43[0] = (__int64)L"AbnormalShutdownBootId";
        v43[1] = 22LL;
        v44[0] = (__int64)L"CurrentBootId";
        v44[1] = 13LL;
        v45[0] = (__int64)L"LastSuccessfullyShutdownBootId";
        v45[1] = 30LL;
        v46[0] = (__int64)L"PowerButtonLastPressBootId";
        v46[1] = 26LL;
        v47[0] = (__int64)L"PowerButtonLastPressTime";
        v47[1] = 24LL;
        v48[0] = (__int64)L"PowerButtonLastReleaseTime";
        v48[1] = 26LL;
        v49[0] = (__int64)L"PowerButtonCumulativePressCount";
        v49[1] = 31LL;
        v50[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
        v50[1] = 33LL;
        v51[0] = (__int64)L"PowerButtonLastReleaseBootId";
        v51[1] = 28LL;
        v52[0] = (__int64)L"PowerButtonErrorCount";
        v52[1] = 21LL;
        v53[0] = (__int64)L"TransitionInfoBootId";
        v53[1] = 20LL;
        v54[0] = (__int64)L"TransitionInfoSystemRunning";
        v54[1] = 27LL;
        v55[0] = (__int64)L"TransitionInfoSleepInProgress";
        v55[1] = 29LL;
        v56[0] = (__int64)L"TransitionInfoCSInProgress";
        v56[1] = 26LL;
        v57[0] = (__int64)L"TransitionInfoCSCount";
        v57[1] = 21LL;
        v58[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
        v58[1] = 33LL;
        v59[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
        v59[1] = 34LL;
        v60[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
        v60[1] = 36LL;
        v61[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
        v61[1] = 39LL;
        v62[0] = (__int64)L"FirmwareType";
        v62[1] = 12LL;
        v63[0] = (__int64)L"CrashDumpEnabled";
        v63[1] = 16LL;
        v64[0] = (__int64)L"LastBugCheckBootId";
        v64[1] = 18LL;
        v65[0] = (__int64)L"LastBugCheckProgress";
        v65[1] = 20LL;
        v66[0] = (__int64)L"LastBugCheckCode";
        v66[1] = 16LL;
        v67[0] = (__int64)L"LastBugCheckParameter1";
        v67[1] = 22LL;
        v68[0] = (__int64)L"LastBugCheckOriginalDumpType";
        v68[1] = 28LL;
        v69[0] = (__int64)L"LastBugCheckOtherSettings";
        v69[1] = 25LL;
        v70[0] = (__int64)L"LastBugCheckContextFlags";
        v70[1] = 24LL;
        v71[0] = (__int64)L"CumulativeCrashCount";
        v71[1] = 20LL;
        v72[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
        v72[1] = 36LL;
        v73[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
        v73[1] = 38LL;
        v74[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
        v74[1] = 34LL;
        v75[0] = (__int64)L"TransitionInfoCSEntryReason";
        v75[1] = 27LL;
        v40[0] = (__int64)L"TransitionInfoCSExitReason";
        v40[1] = 26LL;
        while ( 1 )
        {
          GetSystemTimeAsFileTime(&v35);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)v114,
            (__int64)L"AbnormalShutdown_0",
            0x800000000000LL,
            1,
            0,
            1,
            *(_QWORD *)&v35);
          JsonBuilder::AddValue((void **)v115, &v111, 0, (__int64)v116, (char **)v43, 0xF6u, 4u, (char *)&v29[1]);
          JsonBuilder::AddValue((void **)v115, &v76, 0, (__int64)v116, (char **)v44, 0xF6u, 4u, (char *)Src);
          JsonBuilder::AddValue((void **)v115, &v77, 0, (__int64)v116, (char **)v45, 0xF6u, 4u, (char *)v29);
          JsonBuilder::AddValue((void **)v115, &v78, 0, (__int64)v116, (char **)v46, 0xF6u, 2u, (char *)v113 + 12);
          SystemTimeAsFileTime = *(_FILETIME *)&v113[0];
          v36 = *(_QWORD *)&v113[0];
          JsonBuilder::AddValue((void **)v115, &v79, 0, (__int64)v116, (char **)v47, 0xFAu, 8u, (char *)&v36);
          InputBuffer = *(_QWORD *)&v113[1];
          v37 = *(_QWORD *)&v113[1];
          JsonBuilder::AddValue((void **)v115, &v80, 0, (__int64)v116, (char **)v48, 0xFAu, 8u, (char *)&v37);
          JsonBuilder::AddValue((void **)v115, &v81, 0, (__int64)v116, (char **)v49, 0xF6u, 4u, (char *)v113 + 8);
          JsonBuilder::AddValue((void **)v115, &v82, 0, (__int64)v116, (char **)v50, 0xF6u, 4u, (char *)&v113[1] + 8);
          JsonBuilder::AddValue((void **)v115, &v83, 0, (__int64)v116, (char **)v51, 0xF6u, 2u, (char *)&v113[1] + 12);
          JsonBuilder::AddValue((void **)v115, &v84, 0, (__int64)v116, (char **)v52, 0xF6u, 2u, (char *)&v113[1] + 14);
          JsonBuilder::AddValue(
            (void **)v115,
            &v85,
            0,
            (__int64)v116,
            (char **)v53,
            0xF6u,
            4u,
            (char *)&OutputBuffer[1] + 12);
          Verified[1] = BYTE8(OutputBuffer[0]) & 1;
          JsonBuilder::AddValue((void **)v115, &v86, 0, (__int64)v116, (char **)v54, 0xF6u, 1u, (char *)&Verified[1]);
          Verified[2] = BYTE8(OutputBuffer[0]) >> 4;
          JsonBuilder::AddValue((void **)v115, &v87, 0, (__int64)v116, (char **)v55, 0xF6u, 1u, (char *)&Verified[2]);
          Verified[3] = (BYTE8(OutputBuffer[0]) & 2) != 0;
          JsonBuilder::AddValue((void **)v115, &v88, 0, (__int64)v116, (char **)v56, 0xF6u, 1u, (char *)&Verified[3]);
          JsonBuilder::AddValue(
            (void **)v115,
            &v89,
            0,
            (__int64)v116,
            (char **)v57,
            0xF6u,
            1u,
            (char *)OutputBuffer + 9);
          JsonBuilder::AddValue(
            (void **)v115,
            &v90,
            0,
            (__int64)v116,
            (char **)v58,
            0xF6u,
            4u,
            (char *)OutputBuffer + 12);
          *(_QWORD *)v33 = *(_QWORD *)&OutputBuffer[0];
          v38 = *(_QWORD *)&OutputBuffer[0];
          JsonBuilder::AddValue((void **)v115, &v91, 0, (__int64)v116, (char **)v59, 0xFAu, 8u, (char *)&v38);
          v30 = *(_QWORD *)&OutputBuffer[1];
          v39 = *(_QWORD *)&OutputBuffer[1];
          JsonBuilder::AddValue((void **)v115, &v92, 0, (__int64)v116, (char **)v60, 0xFAu, 8u, (char *)&v39);
          JsonBuilder::AddValue(
            (void **)v115,
            &v93,
            0,
            (__int64)v116,
            (char **)v61,
            0xF6u,
            4u,
            (char *)&OutputBuffer[1] + 8);
          *(_DWORD *)v34 = SystemInformation[1];
          JsonBuilder::AddValue((void **)v115, &v94, 0, (__int64)v116, (char **)v62, 0xF6u, 4u, v34);
          JsonBuilder::AddValue((void **)v115, &v95, 0, (__int64)v116, (char **)v63, 0xF6u, 4u, (char *)&v31[1]);
          JsonBuilder::AddValue((void **)v115, &v96, 0, (__int64)v116, (char **)v64, 0xF6u, 4u, (char *)&v118[12]);
          JsonBuilder::AddValue((void **)v115, &v97, 0, (__int64)v116, (char **)v65, 0xF6u, 4u, (char *)&v118[4]);
          JsonBuilder::AddValue((void **)v115, &v98, 0, (__int64)v116, (char **)v66, 0xF6u, 4u, (char *)&v118[8]);
          JsonBuilder::AddValue((void **)v115, &v99, 0, (__int64)v116, (char **)v67, 0xF6u, 8u, (char *)&v118[16]);
          JsonBuilder::AddValue((void **)v115, &v100, 0, (__int64)v116, (char **)v68, 0xF6u, 4u, (char *)&v118[32]);
          JsonBuilder::AddValue((void **)v115, &v101, 0, (__int64)v116, (char **)v69, 0xF6u, 4u, (char *)&v118[36]);
          JsonBuilder::AddValue((void **)v115, &v102, 0, (__int64)v116, (char **)v70, 0xF6u, 4u, (char *)&v118[40]);
          JsonBuilder::AddValue((void **)v115, &v103, 0, (__int64)v116, (char **)v71, 0xF6u, 4u, (char *)&v118[24]);
          Verified[4] = (HIBYTE(v113[0]) & 2) != 0;
          JsonBuilder::AddValue((void **)v115, &v104, 0, (__int64)v116, (char **)v72, 0xF6u, 1u, (char *)&Verified[4]);
          JsonBuilder::AddValue((void **)v115, &v105, 0, (__int64)v116, (char **)v73, 0xF6u, 1u, (char *)v113 + 14);
          Verified[5] = HIBYTE(v113[0]) & 1;
          JsonBuilder::AddValue((void **)v115, &v106, 0, (__int64)v116, (char **)v74, 0xF6u, 1u, (char *)&Verified[5]);
          Verified[6] = BYTE10(OutputBuffer[0]) & 0x1F;
          JsonBuilder::AddValue((void **)v115, &v107, 0, (__int64)v116, (char **)v75, 0xF6u, 1u, (char *)&Verified[6]);
          Verified[7] = BYTE11(OutputBuffer[0]) & 0x1F;
          JsonBuilder::AddValue((void **)v115, &v109, 0, (__int64)v116, (char **)v40, 0xF6u, 1u, (char *)&Verified[7]);
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v114,
            1);
          v20 = v29[1];
          v21 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(
                  FileHandle,
                  RtlBsdItemReportedAbnormalShutdownBootId,
                  v29[1]);
          v4 = v21;
          if ( v21 < 0 )
            break;
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
            (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v114,
            v22);
          v29[1] = v20 + 1;
          if ( v20 + 1 >= Src[0] )
            goto LABEL_17;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
          (const char *)(unsigned int)v21);
        v18 = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v114;
        goto LABEL_64;
      }
      v10 = 501LL;
    }
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    goto LABEL_18;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)v120,
    (__int64)L"BootStatReset_0",
    0x200000000000LL,
    0,
    0,
    0,
    *(_QWORD *)&SystemTimeAsFileTime);
  v41[0] = (__int64)L"ResetReason";
  v41[1] = 11LL;
  JsonBuilder::AddValue((void **)v121, &v108, 0, (__int64)v122, (char **)v41, 0xF6u, 4u, (char *)&Src[1]);
  v42[0] = (__int64)L"BootId";
  v42[1] = 6LL;
  JsonBuilder::AddValue((void **)v121, &v110, 0, (__int64)v122, (char **)v42, 0xF6u, 4u, (char *)Src);
  Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
    (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v120,
    1);
  SetBootStatusData = RtlRestoreBootStatusDefaults(FileHandle);
  if ( SetBootStatusData < 0 )
  {
    v12 = 477LL;
LABEL_46:
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v12,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
           (const char *)(unsigned int)SetBootStatusData,
           BufferSizea);
    goto LABEL_47;
  }
  v13 = Src[0];
  v14 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(FileHandle, RtlBsdItemBootId, Src[0]);
  v4 = v14;
  if ( v14 >= 0 )
  {
    v14 = Microsoft::Diagnostics::COsEvents::SetBootStatusItem(FileHandle, RtlBsdItemShutdownBootId, v13 - 1);
    v4 = v14;
    if ( v14 >= 0 )
    {
      memset(Buffer, 0, sizeof(Buffer));
      SetBootStatusData = RtlGetSetBootStatusData(FileHandle, 1u, RtlBsdPowerTransition, Buffer, 0x20u, 0LL);
      if ( SetBootStatusData >= 0 )
      {
        Buffer[3].HighPart = v13;
        SetBootStatusData = NtQuerySystemTime(&Buffer[2]);
        if ( SetBootStatusData >= 0 )
        {
          Buffer[3].LowPart = RtlComputeCrc32(0, (PUCHAR)&Buffer[2], 8u);
          SetBootStatusData = RtlGetSetBootStatusData(FileHandle, 0, RtlBsdPowerTransition, Buffer, 0x20u, 0LL);
          if ( SetBootStatusData >= 0 )
          {
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
              (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v120,
              v17);
LABEL_17:
            v4 = 0;
            goto LABEL_18;
          }
          v12 = 491LL;
        }
        else
        {
          v12 = 489LL;
        }
      }
      else
      {
        v12 = 487LL;
      }
      goto LABEL_46;
    }
    v15 = 483LL;
  }
  else
  {
    v15 = 480LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
    (const char *)(unsigned int)v14);
LABEL_47:
  v18 = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v120;
LABEL_64:
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(v18, v16);
LABEL_18:
  if ( FileHandle )
    RtlUnlockBootStatusData(FileHandle);
  return v4;
}
