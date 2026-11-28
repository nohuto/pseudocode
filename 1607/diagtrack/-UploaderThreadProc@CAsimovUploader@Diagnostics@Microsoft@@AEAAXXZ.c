/*
 * XREFs of ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0
 * Callers:
 *     ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050140 (-StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180009B34 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x180009C08 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009CA0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009CD8 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009ED8 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x18000A180 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAAEAVCHeartBeat@23@_N@Z @ 0x18000B1E8 (-GetHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@AEAAAEAVCHeartBeat@23@_N@Z.c)
 *     ?ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x18000B200 (-ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z.c)
 *     ?HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000B288 (-HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLa.c)
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResult@23@AEA_N@Z @ 0x18000B31C (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z @ 0x18000B3C8 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z.c)
 *     ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18000B444 (-FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B520 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B53C (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18000B9A4 (-ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D990 (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED60 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180014D98 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954 (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x180017030 (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170C8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180046328 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086980 (-ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180086DE0 (-IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?TurnOnCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008731C (-TurnOnCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     TemplateEventDescriptor @ 0x180088E00 (TemplateEventDescriptor.c)
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18008C484 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18008C7B0 (-RecordSuccessfulUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetForceUploadStartEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADDB4 (-SetForceUploadStartEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  char v2; // r12
  char v3; // r15
  char v4; // r14
  char v5; // r13
  unsigned int v6; // esi
  __int64 v7; // rcx
  const GUID *v8; // r8
  DWORD v9; // ebx
  const char *v10; // r9
  char v11; // si
  __int64 v12; // rdx
  unsigned int v13; // ebx
  char v14; // bl
  __int64 v15; // rdx
  char v16; // r15
  __int64 v17; // rdx
  const GUID *v18; // r8
  const GUID *v19; // r9
  bool v20; // si
  Microsoft::Diagnostics::CAsimovUploader *v21; // rcx
  struct Microsoft::Diagnostics::CHeartBeat *HeartBeat; // rax
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // ebx
  Microsoft::Diagnostics::CAsimovUploader *v26; // rcx
  bool v27; // zf
  Microsoft::Diagnostics::CAsimovUploader *v28; // rcx
  HKEY v29; // rcx
  int v30; // eax
  char v31; // al
  const GUID *v32; // r8
  const GUID *v33; // r9
  bool v34; // r14
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // r9d
  char v38; // si
  char v39; // bl
  Microsoft::Diagnostics::CAsimovUploader *v40; // rcx
  struct Microsoft::Diagnostics::CHeartBeat *v41; // rax
  int v42; // edx
  int v43; // r8d
  unsigned int v44; // ebx
  Microsoft::Diagnostics::CAsimovUploader *v45; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v46; // rcx
  HKEY v47; // rcx
  int v48; // eax
  char v49; // al
  __int64 v50; // rdx
  const GUID *v51; // r8
  const GUID *v52; // r9
  bool v53; // si
  Microsoft::Diagnostics::CAsimovUploader *v54; // rcx
  struct Microsoft::Diagnostics::CHeartBeat *v55; // rax
  int v56; // edx
  int v57; // r8d
  unsigned int v58; // ebx
  Microsoft::Diagnostics::CAsimovUploader *v59; // rcx
  Microsoft::Diagnostics::CAsimovUploader *v60; // rcx
  HKEY v61; // rcx
  int v62; // eax
  char v63; // al
  char v64; // cl
  __int64 v65; // rcx
  bool v66; // r12
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rcx
  const GUID *v70; // r8
  const GUID *v71; // r9
  unsigned int *v73; // rcx
  bool v74; // al
  unsigned int v75; // ebx
  int v76; // eax
  const GUID *v77; // r9
  std::_Mutex_base *v78; // rbx
  _Mtx_t v79; // rbx
  unsigned __int64 v80; // rdx
  char v82; // al
  int cData; // [rsp+28h] [rbp-E0h]
  char v84; // [rsp+58h] [rbp-B0h]
  char v85; // [rsp+59h] [rbp-AFh]
  char v86; // [rsp+5Ah] [rbp-AEh]
  char v87; // [rsp+5Bh] [rbp-ADh]
  char v88; // [rsp+5Ch] [rbp-ACh]
  char v89; // [rsp+5Dh] [rbp-ABh] BYREF
  char v90; // [rsp+5Eh] [rbp-AAh] BYREF
  char v91; // [rsp+5Fh] [rbp-A9h] BYREF
  bool v92[4]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v93; // [rsp+64h] [rbp-A4h]
  unsigned int v94; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v95; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v96; // [rsp+70h] [rbp-98h]
  char v97; // [rsp+74h] [rbp-94h] BYREF
  int v98; // [rsp+78h] [rbp-90h] BYREF
  void *v99; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  _FILETIME v101; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME v102; // [rsp+98h] [rbp-70h] BYREF
  _FILETIME v103; // [rsp+A0h] [rbp-68h] BYREF
  ULONGLONG TickCount64; // [rsp+A8h] [rbp-60h]
  __int128 v105; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE *v106; // [rsp+C0h] [rbp-48h]
  char v107; // [rsp+C8h] [rbp-40h]
  _QWORD v108[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v109; // [rsp+E0h] [rbp-28h]
  _Mtx_t v110; // [rsp+E8h] [rbp-20h]
  __int64 v111; // [rsp+F0h] [rbp-18h]
  __int64 v112; // [rsp+F8h] [rbp-10h] BYREF
  char v113; // [rsp+100h] [rbp-8h]
  __int64 v114[4]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v115; // [rsp+128h] [rbp+20h] BYREF
  __int64 v116; // [rsp+138h] [rbp+30h]
  int v117[2]; // [rsp+140h] [rbp+38h]
  unsigned __int64 v118; // [rsp+148h] [rbp+40h]
  __int64 v119; // [rsp+158h] [rbp+50h] BYREF
  char v120; // [rsp+160h] [rbp+58h]
  __int64 v121[4]; // [rsp+168h] [rbp+60h] BYREF
  __int128 v122; // [rsp+188h] [rbp+80h] BYREF
  __int64 v123; // [rsp+198h] [rbp+90h]
  int v124[2]; // [rsp+1A0h] [rbp+98h]
  __int64 v125; // [rsp+1A8h] [rbp+A0h]
  __int64 v126; // [rsp+1B8h] [rbp+B0h] BYREF
  char v127; // [rsp+1C0h] [rbp+B8h]
  __int64 v128[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v129; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v130; // [rsp+1F8h] [rbp+F0h]
  int v131[2]; // [rsp+200h] [rbp+F8h]
  __int64 v132; // [rsp+208h] [rbp+100h]
  _BYTE v133[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v134[112]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v135[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v136[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v137[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v138[32]; // [rsp+308h] [rbp+200h] BYREF
  void *v139[5]; // [rsp+328h] [rbp+220h] BYREF
  _BYTE v140[32]; // [rsp+350h] [rbp+248h] BYREF
  void **v141; // [rsp+370h] [rbp+268h]
  __int64 v142; // [rsp+378h] [rbp+270h]
  _BYTE pData[32]; // [rsp+380h] [rbp+278h] BYREF
  _BYTE v144[32]; // [rsp+3A0h] [rbp+298h] BYREF
  _BYTE v145[32]; // [rsp+3C0h] [rbp+2B8h] BYREF
  _BYTE v146[32]; // [rsp+3E0h] [rbp+2D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v111 = -2LL;
  v139[0] = *((void **)this + 7);
  v139[1] = *((void **)this + 5);
  v139[2] = *((void **)this + 4);
  v139[3] = *((void **)this + 3);
  v139[4] = *((void **)this + 2);
  v2 = 0;
  v3 = 0;
  v86 = 0;
  v4 = 0;
  v85 = 0;
  v84 = 0;
  v5 = 0;
  v6 = -1;
  v93 = 0;
  TickCount64 = GetTickCount64();
  if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, *((void **)this + 2), 1);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, *((void **)this + 3), 1);
  if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() )
    Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, *((void **)this + 4), 1);
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v134,
    *(&pv + 1),
    L"AsimovUploader",
    0);
  v105 = 0LL;
  while ( 1 )
  {
    v9 = Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(v7, v139, v8, (const GUID *)v6);
    if ( v9 == -1 )
      break;
    v87 = 0;
    v88 = 0;
    v92[0] = 0;
    v94 = -1;
    v95 = -1;
    v96 = -1;
    if ( !v9 )
    {
      if ( !*((_BYTE *)this + 48) )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v105);
        Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v134);
        return;
      }
LABEL_16:
      v5 = 0;
      v84 = 0;
      v85 = 0;
      v4 = 0;
      goto LABEL_17;
    }
    if ( v9 - 2 <= 2 || (v9 != 258 || v3) && v9 == 1 )
      goto LABEL_16;
LABEL_17:
    v106 = v134;
    v107 = 1;
    switch ( v9 )
    {
      case 0u:
        if ( *((_BYTE *)this + 48) )
        {
          v85 = 1;
          v84 = 1;
          v5 = 1;
          v11 = 1;
LABEL_33:
          TickCount64 = GetTickCount64();
          v4 = v85;
          goto LABEL_34;
        }
LABEL_32:
        v11 = v84;
        goto LABEL_33;
      case 1u:
        v5 = 1;
        v84 = 1;
        v85 = 1;
        v3 = 1;
        v86 = 1;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF050, 0LL, 0LL) )
          Microsoft::Diagnostics::CUtcApiManager::SetForceUploadStartEvent(xmmword_1801CF050);
        goto LABEL_32;
      case 4u:
        v85 = 1;
        if ( *((_BYTE *)this + 8) )
        {
          Microsoft::Diagnostics::CAsimovUploader::ConfigureNormalTimer(this, 0);
          *((_BYTE *)this + 8) = 0;
        }
        goto LABEL_32;
      case 3u:
        v11 = 1;
        v84 = 1;
        goto LABEL_33;
      case 2u:
        v5 = 1;
        break;
    }
    v11 = v84;
    if ( v9 != 258 )
      goto LABEL_33;
LABEL_34:
    if ( v4 && v9 <= 4 )
    {
      v2 = 1;
      Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers();
    }
    if ( v11 && v9 <= 4 )
      Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers();
    v6 = 0;
    if ( !*((_DWORD *)this + 1898) && Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(xmmword_1801CF040) )
    {
      ++*((_DWORD *)this + 1926);
      std::string::string(v135, &unk_18014C3CA);
      std::_Random_device();
      LOBYTE(v12) = 1;
      std::string::_Tidy(v135, v12, 0LL);
      v108[0] = &v97;
      v108[1] = 32LL;
      v109 = -1;
      v13 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v108, 100LL) + 1;
      if ( v13 <= *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 7304) )
      {
        ++*((_DWORD *)this + 1927);
        v6 = -1;
        v2 = 0;
        v4 = 0;
        v85 = 0;
        v84 = 0;
        v5 = 0;
        goto LABEL_44;
      }
    }
    v98 = 0;
    std::wstring::wstring(v133, L"DisableAllUploads");
    Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, v133, &v98);
    v14 = 1;
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(v133, v15, 0LL);
    if ( Microsoft::Diagnostics::CAsimovUploader::ShouldDisableBecauseOfEula(this) || (v16 = 0, v98 == 1) )
      v16 = 1;
    if ( v5 && !v16 )
    {
      if ( !Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() )
        Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers();
      v119 = 0LL;
      v120 = 0;
      v121[3] = 15LL;
      v121[2] = 0LL;
      LOBYTE(v121[0]) = 0;
      v122 = 0LL;
      v123 = 0LL;
      *(_QWORD *)v124 = 0LL;
      v125 = 0LL;
      if ( Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency((__int64)this, 2, v86, (__int64)&v119, &v92[1]) )
      {
        if ( !*((_BYTE *)this + 7665) )
          Microsoft::Diagnostics::PdcNetworkActivation::Activate(
            (Microsoft::Diagnostics::PdcNetworkActivation *)v134,
            v17,
            (__int64)v18,
            (int)v19);
        v89 = 0;
        Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v136, v121, 0xFDE9u);
        v20 = v92[1];
        HeartBeat = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v21, v92[1]);
        LOBYTE(v23) = v120;
        v25 = 1000
            * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                (_DWORD)this,
                v23,
                v24,
                (unsigned int)&v122,
                v124[1],
                1,
                0,
                (__int64)HeartBeat,
                (__int64)&v89,
                (__int64)&v105);
        v94 = v25;
        std::wstring::_Tidy(v136, 1LL, 0LL);
        v27 = v25 == 0;
        v14 = 1;
        if ( v27 )
        {
          v87 = 1;
          v5 = 0;
          v94 = -1;
          GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 955) + 16LL));
          if ( v20 )
          {
            Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
              *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 957),
              *((_QWORD *)&v122 + 1) - v122);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v30 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
                    v29,
                    L"%DiagtrackRegistryRoot%\\SevilleSettings",
                    L"LastRealtimeUploadTime",
                    *(_QWORD *)&SystemTimeAsFileTime);
            v28 = retaddr;
            v6 = 0;
            if ( v30 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x288,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                (const char *)(unsigned int)v30,
                cData);
          }
          else
          {
            v6 = 0;
          }
          Microsoft::Diagnostics::CAsimovUploader::DeleteData(
            v28,
            (const struct Microsoft::Diagnostics::ReadResult *)&v119);
          Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers();
        }
        else
        {
          v6 = 0;
          HIBYTE(word_1801CF078) = 0;
        }
        if ( v89 )
          Microsoft::Diagnostics::CAsimovUploader::ClearNormalEvents(v26);
      }
      else
      {
        v5 = 0;
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v31 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v31 = 0;
          if ( v31 )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A75E, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v119);
    }
    if ( v84 && !v16 )
    {
      v112 = 0LL;
      v113 = 0;
      v114[3] = 15LL;
      v114[2] = 0LL;
      LOBYTE(v114[0]) = 0;
      v115 = 0LL;
      v116 = 0LL;
      *(_QWORD *)v117 = 0LL;
      v118 = 0LL;
      if ( Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency((__int64)this, 1, v86, (__int64)&v112, &v92[2]) )
      {
        v34 = Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040);
        if ( !Microsoft::Diagnostics::CAsimovUploader::IsCostDeferredDataOldEnoughToGoOverCosted(this, v118)
          || !Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
                *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 956),
                *((_QWORD *)&v115 + 1) - v115) )
        {
          v14 = 0;
        }
        v38 = v92[2];
        if ( v92[2] )
          Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
            *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 957),
            *((_QWORD *)&v115 + 1) - v115);
        if ( v34 || v14 || v86 )
        {
          if ( !*((_BYTE *)this + 7665) )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate(
              (Microsoft::Diagnostics::PdcNetworkActivation *)v134,
              v35,
              v36,
              v37);
          v90 = 0;
          v39 = *((_BYTE *)this + 7666) || v86 || v14;
          Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v137, v114, 0xFDE9u);
          v41 = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v40, v38);
          LOBYTE(v42) = v113;
          v44 = 1000
              * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                  (_DWORD)this,
                  v42,
                  v43,
                  (unsigned int)&v115,
                  v117[1],
                  v39,
                  0,
                  (__int64)v41,
                  (__int64)&v90,
                  (__int64)&v105);
          v95 = v44;
          std::wstring::_Tidy(v137, 1LL, 0LL);
          v27 = v44 == 0;
          v14 = 1;
          if ( v27 )
          {
            v88 = 1;
            v84 = 0;
            v95 = -1;
            GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 955) + 8LL));
            if ( !v34 )
              Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
                *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 956),
                *((_QWORD *)&v115 + 1) - v115);
            if ( v38 )
            {
              Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
                *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 957),
                *((_QWORD *)&v115 + 1) - v115);
              GetSystemTimeAsFileTime(&v101);
              v48 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
                      v47,
                      L"%DiagtrackRegistryRoot%\\SevilleSettings",
                      L"LastCostDeferredUploadTime",
                      *(_QWORD *)&v101);
              v46 = retaddr;
              v6 = 0;
              if ( v48 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2F1,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                  (const char *)(unsigned int)v48,
                  cData);
            }
            else
            {
              v6 = 0;
            }
            Microsoft::Diagnostics::CAsimovUploader::DeleteData(
              v46,
              (const struct Microsoft::Diagnostics::ReadResult *)&v112);
          }
          else
          {
            v6 = 0;
            HIBYTE(word_1801CF078) = 0;
          }
          if ( v90 )
            Microsoft::Diagnostics::CAsimovUploader::ClearNormalEvents(v45);
        }
        else
        {
          v6 = 0;
          v84 = 0;
          Microsoft::Diagnostics::CAsimovUploader::TurnOnCostDeferredTimer(this);
          v14 = 1;
        }
        v4 = v85;
      }
      else
      {
        v84 = 0;
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v49 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v49 = 0;
          if ( v49 )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A723, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)v144);
        }
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v112);
    }
    if ( !v4 || v16 )
    {
      v4 = 0;
      v85 = 0;
      v3 = v86;
    }
    else
    {
      v126 = 0LL;
      v127 = 0;
      v128[3] = 15LL;
      v128[2] = 0LL;
      LOBYTE(v128[0]) = 0;
      v129 = 0LL;
      v130 = 0LL;
      *(_QWORD *)v131 = 0LL;
      v132 = 0LL;
      v3 = v86;
      if ( Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency((__int64)this, 0, v86, (__int64)&v126, &v92[3]) )
      {
        if ( !*((_BYTE *)this + 7665) )
          Microsoft::Diagnostics::PdcNetworkActivation::Activate(
            (Microsoft::Diagnostics::PdcNetworkActivation *)v134,
            v50,
            (__int64)v51,
            (int)v52);
        v91 = 0;
        if ( !*((_BYTE *)this + 7666) && !v86 )
          v14 = 0;
        Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v138, v128, 0xFDE9u);
        v53 = v92[3];
        v55 = Microsoft::Diagnostics::CAsimovUploader::GetHeartBeat(v54, v92[3]);
        LOBYTE(v56) = v127;
        v58 = 1000
            * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                (_DWORD)this,
                v56,
                v57,
                (unsigned int)&v129,
                v131[1],
                v14,
                0,
                (__int64)v55,
                (__int64)&v91,
                (__int64)&v105);
        v96 = v58;
        std::wstring::_Tidy(v138, 1LL, 0LL);
        if ( v58 )
        {
          v6 = 0;
          HIBYTE(word_1801CF078) = 0;
        }
        else
        {
          v92[0] = 1;
          v4 = 0;
          v85 = 0;
          v96 = -1;
          GetSystemTimeAsFileTime(*((LPFILETIME *)this + 955));
          if ( v2 )
            Microsoft::Diagnostics::CLatencyData::Fire(*((Microsoft::Diagnostics::CLatencyData **)&xmmword_1801CF020 + 1));
          if ( v53 )
          {
            Microsoft::Diagnostics::CBandwidthMonitor::RecordSuccessfulUpload(
              *((Microsoft::Diagnostics::CBandwidthMonitor **)this + 957),
              *((_QWORD *)&v129 + 1) - v129);
            GetSystemTimeAsFileTime(&v102);
            v62 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
                    v61,
                    L"%DiagtrackRegistryRoot%\\SevilleSettings",
                    L"LastNormalUploadTime",
                    *(_QWORD *)&v102);
            v60 = retaddr;
            v6 = 0;
            if ( v62 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x34B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                (const char *)(unsigned int)v62,
                cData);
          }
          else
          {
            v6 = 0;
          }
          Microsoft::Diagnostics::CAsimovUploader::DeleteData(
            v60,
            (const struct Microsoft::Diagnostics::ReadResult *)&v126);
        }
        if ( v91 )
          Microsoft::Diagnostics::CAsimovUploader::ClearNormalEvents(v59);
      }
      else
      {
        v4 = 0;
        v85 = 0;
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1801CD860 & 0x10000) == 0 || (v63 = 1, (qword_1801CD868 & 0x10000) != qword_1801CD868) )
            v63 = 0;
          if ( v63 )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A6EE, v51, v52, 2u, (EVENT_DATA_DESCRIPTOR *)v145);
        }
      }
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v126);
    }
    v64 = v87;
    if ( v87 )
    {
      if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() || *((_BYTE *)this + 48) )
      {
        v5 = 1;
        v94 = 0;
      }
      else if ( !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer((void **)this);
      }
      if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
        TemplateEventDescriptor(v65, &AsimovUploader_RealtimeUploadSucceeded);
      v64 = v87;
    }
    v66 = v92[0];
    if ( v92[0] || v88 || v64 )
    {
      GetSystemTimeAsFileTime(&v103);
      v67 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
              (HKEY)_InterlockedExchange64((volatile __int64 *)this + 10, *(_QWORD *)&v103),
              L"%DiagtrackRegistryRoot%",
              L"LastSuccessfulUploadTime",
              *((_QWORD *)this + 10));
      if ( v67 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x387,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
          (const char *)(unsigned int)v67,
          cData);
      if ( v88 )
      {
        if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() || *((_BYTE *)this + 48) )
        {
          v84 = 1;
          v95 = 0;
        }
        else if ( !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnCostDeferredTimer(this);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v68, &AsimovUploader_CostDeferredUploadSucceeded);
      }
      if ( v66 )
      {
        if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData() || *((_BYTE *)this + 48) )
        {
          v4 = 1;
          v85 = 1;
          v96 = 0;
        }
        else if ( !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer((void **)this);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v69, &AsimovUploader_NormalUploadSucceeded);
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A6BA, v70, v71, 2u, (EVENT_DATA_DESCRIPTOR *)v146);
        }
      }
      v64 = v87;
    }
    if ( *((_BYTE *)this + 48) )
    {
      if ( !v64 && !v88 && !v66 )
        *((_BYTE *)this + 48) = 0;
LABEL_192:
      v93 = 0;
      *((_DWORD *)this + 1898) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6872);
      goto LABEL_193;
    }
    v73 = &v95;
    if ( v95 >= v94 )
      v73 = &v94;
    v6 = *v73;
    if ( v96 < *v73 )
      v6 = v96;
    if ( v6 - 1 > 0xFFFFFFFD )
      goto LABEL_192;
    v74 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(xmmword_1801CF040);
    v75 = v93;
    if ( v74 && v93 >= *((_DWORD *)this + 1898) )
    {
      v6 = -1;
      v93 = 0;
      *((_DWORD *)this + 1899) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 7016);
      v76 = *((_DWORD *)this + 1898);
      if ( v76 )
        *((_DWORD *)this + 1898) = v76 - 1;
    }
    else if ( Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(xmmword_1801CF040)
           || v75 < *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6872) )
    {
      v93 = v75 + 1;
    }
    else
    {
      v6 = -1;
      v93 = 0;
      *((_DWORD *)this + 1899) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 7016);
    }
LABEL_193:
    if ( GetTickCount64() - TickCount64 > 0x124F80 && !v3 )
    {
      v6 = -1;
      if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData()
        || !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer((void **)this);
      }
      if ( Microsoft::Diagnostics::CAsimovUploader::HasRemainingData()
        || !Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnCostDeferredTimer(this);
      }
      if ( !Microsoft::Diagnostics::CAsimovUploader::HasRemainingData()
        && Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty() )
      {
LABEL_205:
        if ( v66 )
        {
          Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(qword_1801CEFD8);
          v78 = pv;
          v110 = pv;
          std::_Mutex_base::lock(pv);
          v2 = 0;
          if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
            Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(*((Microsoft::Diagnostics::CRingBufferEventStore **)pv
                                                                       + 44));
          std::_Mutex_base::unlock(v78);
        }
        else
        {
          v2 = 0;
        }
        Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::CBandwidthMonitor **)this
                                                                   + 956));
        v4 = 0;
        v85 = 0;
        v84 = 0;
        v5 = 0;
        goto LABEL_212;
      }
      Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer((void **)this);
    }
    if ( v6 == -1 )
      goto LABEL_205;
    v2 = 0;
LABEL_212:
    if ( v6 )
    {
      v3 = 0;
      v86 = 0;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF050, 0LL, 0LL) )
      {
        v79 = xmmword_1801CF050;
        v80 = 0LL;
        LODWORD(v99) = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10001) != 0
          && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
        {
          v141 = &v99;
          v142 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18016D14B,
            (LPCGUID)0x10001,
            v77,
            3u,
            (EVENT_DATA_DESCRIPTOR *)v140);
          v80 = (unsigned int)v99;
        }
        *((_DWORD *)v79 + 106) = v80;
        wil::details::SetEvent(*((wil::details **)v79 + 52), (void *)v80);
      }
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(&v105);
      v82 = v107;
    }
    else
    {
      v82 = 0;
    }
    if ( v82 )
LABEL_44:
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)v134, 0xFFFFFFFF);
  }
  wil::details::in1diag3::Throw_GetLastError(
    retaddr,
    (void *)0x1B5,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
    v10);
}
