/*
 * XREFs of ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40
 * Callers:
 *     ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077B90 (-StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x1800071A4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007244 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000727C (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800073E4 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6D8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800203C8 (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180022B04 (-ProcessShedHeaders@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAPEAVCHeartBeat@23@PEAVCTenant@23@@Z @ 0x180022B3C (-GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAPEAVCHeartBeat@23@PEAVCTenant@23@@Z.c)
 *     ?AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x180022B50 (-AreAllPreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180022BC4 (-HasAnyRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4Trigge.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z @ 0x180022DD0 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z.c)
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022E18 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002490C (-HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037914 (-LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C3E0 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C43C (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006EDEC (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800D5290 (-IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     TemplateEventDescriptor @ 0x1800D6B80 (TemplateEventDescriptor.c)
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800D87E0 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8AF0 (-RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x18016074C (-RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  char v2; // r12
  char v3; // r15
  char v4; // r13
  DWORD v5; // r14d
  char v6; // dl
  __int64 v7; // rcx
  char v8; // dl
  __int64 v9; // rcx
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 v16; // rbx
  void *v17; // rdx
  __int64 v18; // rcx
  char v19; // bl
  char v20; // r14
  char v21; // bl
  char v22; // dl
  __int64 v23; // rcx
  char v24; // r15
  char v25; // di
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // r9d
  bool v29; // zf
  char v30; // di
  __int64 v31; // rbx
  Microsoft::Diagnostics::CAsimovUploader *v32; // rcx
  Microsoft::Diagnostics::CHeartBeat *v33; // rax
  Microsoft::Diagnostics::CTenant *v34; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v35; // rcx
  Microsoft::Diagnostics::CHeartBeat ***v36; // rax
  char v37; // r15
  int v38; // eax
  char v39; // dl
  wil::details::in1diag3 *v40; // rcx
  __int64 v41; // rcx
  DWORD *v42; // rcx
  int v43; // eax
  void *v44; // rdx
  __int64 v45; // rcx
  char v46; // al
  _QWORD *v47; // rax
  __int64 v48; // rbx
  const GUID *v49; // r9
  __int64 v50; // rbx
  __int64 v51; // rdi
  HANDLE *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // r9d
  __int64 v57; // rbx
  Microsoft::Diagnostics::CAsimovUploader *v58; // rcx
  Microsoft::Diagnostics::CHeartBeat *HeartBeat; // rax
  Microsoft::Diagnostics::CTenant *v60; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v61; // rcx
  __int64 v62; // r8
  Microsoft::Diagnostics::CHeartBeat ***v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  ULONGLONG v66; // rbx
  __int64 v67; // rbx
  const GUID *v68; // r8
  const GUID *v69; // r9
  unsigned int v70; // ebx
  const GUID *v71; // r8
  const GUID *v72; // r9
  bool v73; // r14
  __int64 v74; // rdx
  __int64 v75; // r8
  int v76; // r9d
  char v77; // di
  __int64 v78; // rbx
  Microsoft::Diagnostics::CAsimovUploader *v79; // rcx
  Microsoft::Diagnostics::CHeartBeat *v80; // rax
  Microsoft::Diagnostics::CTenant *v81; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v82; // rcx
  __int64 v83; // r8
  Microsoft::Diagnostics::CHeartBeat ***v84; // rax
  const GUID *v85; // r8
  const GUID *v86; // r9
  const GUID *v87; // r8
  const GUID *v88; // r9
  const GUID *v89; // r8
  const GUID *v90; // r9
  const GUID *v91; // r8
  const GUID *v92; // r9
  const GUID *v93; // r8
  const GUID *v94; // r9
  bool v95; // al
  unsigned int v96; // r12d
  int v97; // eax
  __int64 v98; // rcx
  char v99; // dl
  __int64 v100; // rcx
  __int64 v101; // rcx
  char v102; // dl
  __int64 v103; // rcx
  __int64 v104; // rcx
  const GUID *v105; // r8
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  char v107; // [rsp+68h] [rbp-A0h]
  char v108; // [rsp+69h] [rbp-9Fh]
  char v109; // [rsp+6Ah] [rbp-9Eh]
  char v110; // [rsp+6Bh] [rbp-9Dh]
  char v111; // [rsp+6Ch] [rbp-9Ch]
  char v112; // [rsp+6Dh] [rbp-9Bh] BYREF
  char v113; // [rsp+6Eh] [rbp-9Ah] BYREF
  char v114; // [rsp+6Fh] [rbp-99h] BYREF
  int v115; // [rsp+70h] [rbp-98h]
  unsigned int v116; // [rsp+74h] [rbp-94h]
  unsigned int v117; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v118; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v119; // [rsp+80h] [rbp-88h]
  char v120; // [rsp+84h] [rbp-84h] BYREF
  int v121; // [rsp+88h] [rbp-80h] BYREF
  int v122; // [rsp+90h] [rbp-78h] BYREF
  struct Microsoft::Diagnostics::CTenant *v123; // [rsp+98h] [rbp-70h] BYREF
  struct Microsoft::Diagnostics::CTenant *v124; // [rsp+A0h] [rbp-68h] BYREF
  struct Microsoft::Diagnostics::CTenant *v125; // [rsp+A8h] [rbp-60h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+B0h] [rbp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp-50h] BYREF
  ULONGLONG TickCount64; // [rsp+C0h] [rbp-48h]
  ULONGLONG v129; // [rsp+C8h] [rbp-40h]
  _DWORD v130[10]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE *v131; // [rsp+F8h] [rbp-10h]
  char v132; // [rsp+100h] [rbp-8h]
  _QWORD v133[2]; // [rsp+108h] [rbp+0h] BYREF
  int v134; // [rsp+118h] [rbp+10h]
  __int64 v135; // [rsp+120h] [rbp+18h]
  _QWORD v136[8]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v137[4]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v138[4]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v139[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v140[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  CHAR v141[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 **v142; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v143; // [rsp+208h] [rbp+100h] BYREF
  __int64 v144; // [rsp+210h] [rbp+108h]
  unsigned int v145; // [rsp+224h] [rbp+11Ch]
  unsigned __int64 v146; // [rsp+228h] [rbp+120h]
  char v147; // [rsp+230h] [rbp+128h]
  char v148[16]; // [rsp+238h] [rbp+130h] BYREF
  CHAR v149[32]; // [rsp+248h] [rbp+140h] BYREF
  __int64 **v150; // [rsp+268h] [rbp+160h] BYREF
  __int64 v151[3]; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v152; // [rsp+294h] [rbp+18Ch]
  char v153; // [rsp+2A0h] [rbp+198h]
  char v154[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  CHAR MultiByteStr[32]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 **v156; // [rsp+2D8h] [rbp+1D0h] BYREF
  unsigned int v157[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v158; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v159; // [rsp+304h] [rbp+1FCh]
  char v160; // [rsp+310h] [rbp+208h]
  _BYTE Src[32]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v162[32]; // [rsp+338h] [rbp+230h] BYREF
  _BYTE v163[32]; // [rsp+358h] [rbp+250h] BYREF
  _BYTE v164[32]; // [rsp+378h] [rbp+270h] BYREF
  _BYTE v165[32]; // [rsp+398h] [rbp+290h] BYREF
  _BYTE v166[192]; // [rsp+3B8h] [rbp+2B0h] BYREF
  void *v167[5]; // [rsp+478h] [rbp+370h] BYREF
  _BYTE v168[32]; // [rsp+4A0h] [rbp+398h] BYREF
  int *v169; // [rsp+4C0h] [rbp+3B8h]
  __int64 v170; // [rsp+4C8h] [rbp+3C0h]
  _BYTE pData[32]; // [rsp+4D8h] [rbp+3D0h] BYREF
  _BYTE v172[32]; // [rsp+4F8h] [rbp+3F0h] BYREF
  _BYTE v173[32]; // [rsp+518h] [rbp+410h] BYREF
  _BYTE v174[32]; // [rsp+538h] [rbp+430h] BYREF
  _BYTE v175[32]; // [rsp+558h] [rbp+450h] BYREF
  _BYTE v176[32]; // [rsp+578h] [rbp+470h] BYREF
  _BYTE v177[32]; // [rsp+598h] [rbp+490h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v135 = -2LL;
  v167[0] = *((void **)this + 11);
  v167[1] = *((void **)this + 5);
  v167[2] = *((void **)this + 4);
  v167[3] = *((void **)this + 3);
  v167[4] = *((void **)this + 2);
  v2 = 0;
  v3 = 0;
  v109 = 0;
  v108 = 0;
  v107 = 0;
  v4 = 0;
  v5 = -1;
  v116 = 0;
  TickCount64 = GetTickCount64();
  v129 = 0LL;
  if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v7, v6, 0) )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *((void **)this + 2),
      1);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v9, v8, 1) )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *((void **)this + 3),
      1);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v11, v10, 2) )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *((void **)this + 4),
      1);
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v166,
    P,
    L"AsimovUploader",
    0);
  while ( 1 )
  {
    v13 = (__int64)*(&xmmword_18024C5A8 + 1);
    _InterlockedExchange64((volatile __int64 *)*(&xmmword_18024C5A8 + 1) + 11, 0LL);
    v14 = Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(v13, v167, v12, v5);
    if ( v14 == -1 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1E1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        v15);
      JUMPOUT(0x1800A4EB8LL);
    }
    v16 = (__int64)*(&xmmword_18024C5A8 + 1);
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(v16 + 88), UnbiasedTime);
    v110 = 0;
    v111 = 0;
    LOBYTE(v115) = 0;
    v117 = -1;
    v118 = -1;
    v119 = -1;
    if ( !v14 && !*((_BYTE *)this + 83) )
      break;
    if ( v14 - 2 <= 2 )
    {
      v108 = 0;
      v107 = 0;
      v4 = 0;
LABEL_13:
      v18 = 1LL;
      goto LABEL_14;
    }
    if ( v14 == 258 && !v3 )
      goto LABEL_13;
    v18 = 1LL;
    if ( v14 <= 1 )
    {
      v108 = 0;
      v107 = 0;
      v4 = 0;
    }
LABEL_14:
    v131 = v166;
    v132 = 1;
    switch ( v14 )
    {
      case 0u:
        if ( !*((_BYTE *)this + 83) )
          goto LABEL_85;
        v108 = 1;
        v107 = 1;
        v4 = 1;
        v19 = 1;
        goto LABEL_86;
      case 1u:
        v4 = *((_BYTE *)this + 82);
        v107 = *((_BYTE *)this + 81);
        v108 = *((_BYTE *)this + 80);
        v3 = 1;
        v109 = 1;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568 + 1, 0LL, 0LL) )
        {
          v67 = (__int64)*(&xmmword_18024C568 + 1);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC7C9, v68, v69, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          wil::details::SetEvent(*(wil::details **)(v67 + 408), v17);
        }
LABEL_85:
        v19 = v107;
LABEL_86:
        TickCount64 = GetTickCount64();
        v18 = 1LL;
        goto LABEL_21;
      case 4u:
        v108 = 1;
        if ( *((_BYTE *)this + 8) )
        {
          v130[6] = -1;
          v130[0] = 900000;
          v130[1] = 14400000;
          v130[2] = 14400000;
          v130[3] = 14400000;
          v130[5] = -1;
          v130[4] = -1;
          v130[7] = 14400000;
          v130[8] = 900000;
          Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
            L"NormalTimer",
            (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v130);
          Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *((void **)this + 2),
            (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v130);
          *((_BYTE *)this + 8) = 0;
        }
        goto LABEL_85;
      case 3u:
        v19 = 1;
        v107 = 1;
        goto LABEL_86;
      case 2u:
        v4 = 1;
        break;
    }
    v19 = v107;
    if ( v14 != 258 )
      goto LABEL_86;
LABEL_21:
    v20 = v108;
    if ( v108 && v14 <= 4 )
    {
      v2 = 1;
      Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers(1LL, 0);
    }
    if ( v19 && v14 <= 4 )
      Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers(v18, 1);
    v21 = 0;
    if ( !*((_DWORD *)this + 2338)
      && Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                        + 1)) )
    {
      ++*((_DWORD *)this + 2364);
      std::string::string(v162, &unk_1801A5432);
      std::_Random_device();
      std::string::_Tidy_deallocate_only(v162);
      v133[0] = &v120;
      v133[1] = 32LL;
      v134 = -1;
      v70 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v133, 100LL) + 1;
      if ( v70 <= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 8904) )
      {
        ++*((_DWORD *)this + 2365);
        v5 = -1;
        v2 = 0;
        v108 = 0;
        v107 = 0;
        v4 = 0;
        goto LABEL_71;
      }
      v21 = 0;
    }
    v121 = 0;
    std::wstring::wstring(Src, L"DisableAllUploads");
    Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, Src, &v121);
    std::wstring::_Tidy_deallocate_only(Src);
    if ( !Microsoft::Diagnostics::CAsimovUploader::HasReceivedUploadPermission(this) || (v24 = 0, v121 == 1) )
      v24 = 1;
    if ( !v4 || v24 )
    {
      v25 = v109;
    }
    else
    {
      if ( !Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v23, v22, 2) )
        Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers(v53, 2);
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v148);
      v123 = 0LL;
      v25 = v109;
      if ( (unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency(
                              this,
                              2,
                              v109,
                              v148,
                              (Microsoft::Diagnostics::CTenant *)&v123) )
      {
        if ( !*((_BYTE *)this + 9416) )
          Microsoft::Diagnostics::PdcNetworkActivation::Activate(
            (Microsoft::Diagnostics::PdcNetworkActivation *)v166,
            v54,
            v55,
            v56);
        v112 = 0;
        v137[2] = 0LL;
        v137[3] = 7LL;
        LOWORD(v137[0]) = 0;
        v57 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v163, v149, 0xFDE9u);
        HeartBeat = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v58, v123);
        LODWORD(v57) = 1000
                     * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                         (__int64)this,
                         v148[8],
                         v57,
                         &v150,
                         v151,
                         v152,
                         1,
                         v153,
                         0,
                         HeartBeat,
                         &v112,
                         v137);
        v117 = v57;
        std::wstring::_Tidy_deallocate_only(v163);
        if ( (_DWORD)v57 )
        {
          v21 = 0;
          BYTE1(dword_18024C5C8) = 0;
        }
        else
        {
          v110 = 1;
          v21 = 0;
          v4 = 0;
          v117 = -1;
          GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 1175) + 16LL));
          v63 = (Microsoft::Diagnostics::CHeartBeat ***)v123;
          if ( v123 )
          {
            LOBYTE(v62) = 2;
            Microsoft::Diagnostics::CTenant::RecordSuccessfulUpload(v123, v151[1] - v151[0], v62);
            v63 = (Microsoft::Diagnostics::CHeartBeat ***)v123;
          }
          Microsoft::Diagnostics::CAsimovUploader::DeleteData(
            v61,
            (const struct Microsoft::Diagnostics::ReadResult *)v148,
            v63);
          Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers(v64, 2);
        }
        Microsoft::Diagnostics::CAsimovUploader::ProcessShedHeaders(v60, v112, (__int64)v137);
        std::wstring::_Tidy_deallocate_only(v137);
      }
      else
      {
        v4 = 0;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C81DD, v71, v72, 2u, (EVENT_DATA_DESCRIPTOR *)v172);
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v148);
    }
    if ( v107 && !v24 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v140);
      v124 = 0LL;
      if ( (unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency(
                              this,
                              1,
                              v25,
                              v140,
                              (Microsoft::Diagnostics::CTenant *)&v124) )
      {
        v73 = Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                                + 1));
        if ( Microsoft::Diagnostics::CAsimovUploader::IsCostDeferredDataOldEnoughToGoOverCosted(this, v146)
          && Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
               *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 1176),
               v144 - v143) )
        {
          v21 = 1;
        }
        if ( v73 || v21 || v25 )
        {
          if ( !*((_BYTE *)this + 9416) )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate(
              (Microsoft::Diagnostics::PdcNetworkActivation *)v166,
              v74,
              v75,
              v76);
          v113 = 0;
          v138[2] = 0LL;
          v138[3] = 7LL;
          LOWORD(v138[0]) = 0;
          if ( *((_BYTE *)this + 9417) || v25 || (v77 = 0, v21) )
            v77 = 1;
          v78 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v164, v141, 0xFDE9u);
          v80 = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v79, v124);
          LODWORD(v78) = 1000
                       * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                           (__int64)this,
                           v140[8],
                           v78,
                           &v142,
                           &v143,
                           v145,
                           v77,
                           v147,
                           0,
                           v80,
                           &v113,
                           v138);
          v118 = v78;
          std::wstring::_Tidy_deallocate_only(v164);
          if ( (_DWORD)v78 )
          {
            BYTE1(dword_18024C5C8) = 0;
          }
          else
          {
            v111 = 1;
            v107 = 0;
            v118 = -1;
            GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 1175) + 8LL));
            if ( !v73 )
              Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
                *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 1176),
                v144 - v143);
            v84 = (Microsoft::Diagnostics::CHeartBeat ***)v124;
            if ( v124 )
            {
              LOBYTE(v83) = 1;
              Microsoft::Diagnostics::CTenant::RecordSuccessfulUpload(v124, v144 - v143, v83);
              v84 = (Microsoft::Diagnostics::CHeartBeat ***)v124;
            }
            Microsoft::Diagnostics::CAsimovUploader::DeleteData(
              v82,
              (const struct Microsoft::Diagnostics::ReadResult *)v140,
              v84);
          }
          Microsoft::Diagnostics::CAsimovUploader::ProcessShedHeaders(v81, v113, (__int64)v138);
          std::wstring::_Tidy_deallocate_only(v138);
          v20 = v108;
          v25 = v109;
        }
        else
        {
          v107 = 0;
          Microsoft::Diagnostics::CSystemStateManager::SetTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *((void **)this + 3),
            0);
          v20 = v108;
        }
      }
      else
      {
        v107 = 0;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C81A2, v85, v86, 2u, (EVENT_DATA_DESCRIPTOR *)v177);
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v140);
    }
    if ( !v20 || v24 )
    {
      v2 = 0;
      v108 = 0;
    }
    else
    {
      Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v154);
      v125 = 0LL;
      if ( (unsigned __int8)Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency(
                              this,
                              0,
                              v25,
                              v154,
                              (Microsoft::Diagnostics::CTenant *)&v125) )
      {
        if ( !*((_BYTE *)this + 9416) )
          Microsoft::Diagnostics::PdcNetworkActivation::Activate(
            (Microsoft::Diagnostics::PdcNetworkActivation *)v166,
            v26,
            v27,
            v28);
        v114 = 0;
        v139[2] = 0LL;
        v139[3] = 7LL;
        LOWORD(v139[0]) = 0;
        if ( *((_BYTE *)this + 9417) || (v29 = v25 == 0, v30 = 0, !v29) )
          v30 = 1;
        v31 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v165, MultiByteStr, 0xFDE9u);
        v33 = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v32, v125);
        LODWORD(v31) = 1000
                     * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                         (__int64)this,
                         v154[8],
                         v31,
                         &v156,
                         (__int64 *)v157,
                         v159,
                         v30,
                         v160,
                         0,
                         v33,
                         &v114,
                         v139);
        v119 = v31;
        std::wstring::_Tidy_deallocate_only(v165);
        if ( (_DWORD)v31 )
        {
          v2 = 0;
          BYTE1(dword_18024C5C8) = 0;
        }
        else
        {
          LOBYTE(v115) = 1;
          v108 = 0;
          v119 = -1;
          GetSystemTimeAsFileTime(*((LPFILETIME *)this + 1175));
          if ( v2 )
            Microsoft::Diagnostics::CLatencyData::Fire(xmmword_18024C548);
          v36 = (Microsoft::Diagnostics::CHeartBeat ***)v125;
          v2 = 0;
          if ( v125 )
          {
            Microsoft::Diagnostics::CTenant::RecordSuccessfulUpload(v125, v158 - *(_QWORD *)v157, 0LL);
            v36 = (Microsoft::Diagnostics::CHeartBeat ***)v125;
          }
          Microsoft::Diagnostics::CAsimovUploader::DeleteData(
            v35,
            (const struct Microsoft::Diagnostics::ReadResult *)v154,
            v36);
        }
        Microsoft::Diagnostics::CAsimovUploader::ProcessShedHeaders(v34, v114, (__int64)v139);
        std::wstring::_Tidy_deallocate_only(v139);
        v25 = v109;
      }
      else
      {
        v2 = 0;
        v108 = 0;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C816D, v87, v88, 2u, (EVENT_DATA_DESCRIPTOR *)v173);
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v154);
    }
    LOBYTE(v23) = v110;
    if ( v110 )
    {
      if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v23, v22, 2) || *((_BYTE *)this + 83) )
      {
        v4 = 1;
        v117 = 0;
      }
      else if ( !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v65, 2) )
      {
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          *((void **)this + 4),
          0);
      }
      if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
        TemplateEventDescriptor(v65, &AsimovUploader_RealtimeUploadSucceeded);
      if ( dword_18024A190 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A190, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&dword_18024A190, &unk_1801C8137, v89, v90, 2u, (EVENT_DATA_DESCRIPTOR *)v174);
      LOBYTE(v23) = v110;
    }
    v37 = v115;
    if ( (_BYTE)v115 || v111 || (_BYTE)v23 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      _InterlockedExchange64((volatile __int64 *)this + 14, *(_QWORD *)&SystemTimeAsFileTime);
      v38 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"LastSuccessfulUploadTime",
              *((_QWORD *)this + 14),
              cData);
      v40 = retaddr;
      if ( v38 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
          (const char *)(unsigned int)v38,
          cData);
      if ( v111 )
      {
        if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData((__int64)v40, v39, 1) || *((_BYTE *)this + 83) )
        {
          v107 = 1;
          v118 = 0;
        }
        else if ( !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty((__int64)v40, 1) )
        {
          Microsoft::Diagnostics::CSystemStateManager::SetTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *((void **)this + 3),
            0);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v40, &AsimovUploader_CostDeferredUploadSucceeded);
        if ( dword_18024A190 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A190, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&dword_18024A190, &unk_1801C80FD, v91, v92, 2u, (EVENT_DATA_DESCRIPTOR *)v175);
      }
      if ( v37 )
      {
        if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData((__int64)v40, v39, 0) || *((_BYTE *)this + 83) )
        {
          v108 = 1;
          v119 = 0;
        }
        else if ( !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v41, 0) )
        {
          Microsoft::Diagnostics::CSystemStateManager::SetTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *((void **)this + 2),
            0);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v41, &AsimovUploader_NormalUploadSucceeded);
        if ( dword_18024A190 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_18024A190, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&dword_18024A190, &unk_1801C80C9, v93, v94, 2u, (EVENT_DATA_DESCRIPTOR *)v176);
      }
      LOBYTE(v23) = v110;
    }
    if ( *((_BYTE *)this + 83) )
    {
      v5 = 0;
      if ( !(_BYTE)v23 && !v111 && !v37 )
        *((_BYTE *)this + 83) = 0;
LABEL_64:
      v116 = 0;
      v43 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 8232);
LABEL_65:
      *((_DWORD *)this + 2338) = v43;
      goto LABEL_66;
    }
    v42 = &v118;
    if ( v118 >= v117 )
      v42 = &v117;
    v5 = *v42;
    if ( v119 < *v42 )
      v5 = v119;
    if ( v5 - 1 > 0xFFFFFFFD )
      goto LABEL_64;
    v95 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                         + 1));
    v96 = v116;
    if ( v95 && v116 >= *((_DWORD *)this + 2338) )
    {
      v5 = -1;
      v2 = 0;
      v116 = 0;
      *((_DWORD *)this + 2339) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 8456);
      v97 = *((_DWORD *)this + 2338);
      if ( !v97 )
        goto LABEL_66;
      v43 = v97 - 1;
      goto LABEL_65;
    }
    if ( Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                        + 1))
      || v96 < (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 8232) )
    {
      v116 = v96 + 1;
      v2 = 0;
    }
    else
    {
      v5 = -1;
      v2 = 0;
      v116 = 0;
      *((_DWORD *)this + 2339) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 8456);
    }
LABEL_66:
    if ( GetTickCount64() - TickCount64 > 0x124F80 && !v25 )
    {
      v5 = -1;
      if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v45, (char)v44, 0)
        || !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v98, 0) )
      {
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          *((void **)this + 2),
          0);
      }
      if ( Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v100, v99, 1)
        || !Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v101, 1) )
      {
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          *((void **)this + 3),
          0);
      }
      if ( !Microsoft::Diagnostics::CAsimovUploader::HasAnyRemainingData(v103, v102, 2)
        && Microsoft::Diagnostics::CAsimovUploader::AreAllPreCompressBuffersEmpty(v104, 2) )
      {
LABEL_87:
        if ( v37 )
        {
          Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(xmmword_18024C4F8);
          v136[0] = off_18019C3E0;
          v136[7] = v136;
          Microsoft::Diagnostics::CTenantManager::DoForEachTenant(*(&xmmword_18024C578 + 1), v136);
        }
        if ( v25 || v37 && ((v66 = v129) == 0 || GetTickCount64() - v66 >= 0x1499700) )
        {
          Microsoft::Diagnostics::CEventMonitorManager::LogMonitors(*((Microsoft::Diagnostics::CEventMonitorManager **)&xmmword_18024C588
                                                                    + 1));
          v129 = GetTickCount64();
        }
        Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::CBandwidthMonitor **)this
                                                                   + 1176));
        v108 = 0;
        v107 = 0;
        v4 = 0;
        goto LABEL_68;
      }
      Microsoft::Diagnostics::CSystemStateManager::SetTimer(
        *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
        *((void **)this + 4),
        0);
    }
    if ( v5 == -1 )
      goto LABEL_87;
LABEL_68:
    if ( v5 )
    {
      v3 = 0;
      v109 = 0;
      v47 = (_QWORD *)((char *)this + 48);
      *((_QWORD *)this + 8) = 0LL;
      if ( *((_QWORD *)this + 9) >= 8uLL )
        v47 = (_QWORD *)*v47;
      *(_WORD *)v47 = 0;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568 + 1, 0LL, 0LL) )
      {
        v48 = (__int64)*(&xmmword_18024C568 + 1);
        LODWORD(v49) = 0;
        v122 = 0;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
        {
          v169 = &v122;
          v170 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC718, v105, v49, 3u, (EVENT_DATA_DESCRIPTOR *)v168);
          LODWORD(v49) = v122;
        }
        *(_DWORD *)(v48 + 424) = (_DWORD)v49;
        wil::details::SetEvent(*(wil::details **)(v48 + 416), v44);
      }
      v50 = *((_QWORD *)this + 1026);
      v51 = *((_QWORD *)this + 1027);
      while ( v50 != v51 )
      {
        v52 = *(HANDLE **)(v50 + 1176);
        *(_QWORD *)(v50 + 1176) = 0LL;
        if ( v52 )
          CHttpRequest::`scalar deleting destructor'(v52);
        v50 += 1184LL;
      }
      v46 = v132;
    }
    else
    {
      v46 = 0;
      v132 = 0;
      v3 = v109;
    }
    if ( v46 )
LABEL_71:
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)v166, -1);
  }
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v166);
}
