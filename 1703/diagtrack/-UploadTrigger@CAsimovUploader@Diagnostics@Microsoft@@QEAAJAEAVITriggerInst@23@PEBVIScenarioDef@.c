/*
 * XREFs of ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000CF70 (-SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180025DC0 (-GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x180041310 (-GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330 (-IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x180067860 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800D4FD8 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180160A2C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v3; // rdi
  const struct _GUID *(__fastcall *v6)(Microsoft::Diagnostics::CETWTriggerInst *__hidden); // rax
  const struct _GUID *ProviderId; // rcx
  __int64 v8; // rax
  bool (__fastcall *v9)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
  bool IsDefaultTelemetry; // al
  const char *v11; // r9
  Microsoft::Diagnostics::CLatencyData *v12; // rdi
  double v13; // xmm6_8
  __int64 v14; // rax
  double v15; // xmm0_8
  double v16; // xmm6_8
  int v17; // eax
  int v18; // eax
  char v19; // r8
  Microsoft::Diagnostics::CRingBufferEventStore *v20; // r13
  const unsigned __int16 *v21; // rdx
  struct Microsoft::Diagnostics::CTenant *v22; // rsi
  int v23; // eax
  void **FullyQualifiedName; // rsi
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // r14
  void *v27; // rsi
  const struct _GUID *(__fastcall *v28)(Microsoft::Diagnostics::CETWTriggerInst *__hidden); // rax
  const struct _GUID *v29; // rcx
  ULONGLONG v30; // rsi
  char v31; // r14
  int v32; // eax
  __int64 (__fastcall *v33)(struct Microsoft::Diagnostics::ITriggerInst *); // rax
  char Latency; // al
  __int64 v35; // r15
  Microsoft::Diagnostics::CSystemStateManager *v36; // rsi
  struct _Mtx_internal_imp_t *v37; // rbx
  int v38; // eax
  Microsoft::Diagnostics::CConditionalTimer *v39; // r14
  int v40; // eax
  __int64 v41; // rbx
  void **v43; // rcx
  void **v44; // rax
  __int64 v45; // rbx
  int v46; // eax
  __int64 v47; // rbx
  __int64 v48; // rax
  void *GuidString; // rdi
  const unsigned __int16 *v50; // rdx
  Microsoft::Diagnostics::CTenant *v51; // r13
  void *v52; // rdx
  unsigned int v53; // r8d
  const char *v54; // r9
  __int64 v55; // rax
  int v56; // eax
  int v57; // eax
  unsigned int v58; // [rsp+20h] [rbp-1D8h]
  int v59; // [rsp+20h] [rbp-1D8h]
  _QWORD *v60; // [rsp+50h] [rbp-1A8h] BYREF
  char v61; // [rsp+58h] [rbp-1A0h]
  ULONGLONG v62; // [rsp+60h] [rbp-198h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+68h] [rbp-190h] BYREF
  ULONGLONG v64; // [rsp+70h] [rbp-188h]
  void **v65; // [rsp+80h] [rbp-178h] BYREF
  ULONGLONG v66; // [rsp+88h] [rbp-170h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v67; // [rsp+90h] [rbp-168h] BYREF
  Microsoft::Diagnostics::CTenant *v68; // [rsp+98h] [rbp-160h] BYREF
  struct Microsoft::Diagnostics::CTenant *v69; // [rsp+A0h] [rbp-158h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef **v70; // [rsp+A8h] [rbp-150h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-140h] BYREF
  void *v73[4]; // [rsp+C0h] [rbp-138h] BYREF
  _Mtx_t v74; // [rsp+E0h] [rbp-118h] BYREF
  char v75; // [rsp+E8h] [rbp-110h]
  _Mtx_t v76; // [rsp+F0h] [rbp-108h] BYREF
  char v77; // [rsp+F8h] [rbp-100h]
  char *v78; // [rsp+100h] [rbp-F8h]
  char v79; // [rsp+108h] [rbp-F0h]
  __int64 v80; // [rsp+110h] [rbp-E8h]
  char v81; // [rsp+118h] [rbp-E0h]
  __int64 v82; // [rsp+120h] [rbp-D8h]
  __int64 v83; // [rsp+128h] [rbp-D0h]
  unsigned __int64 v84; // [rsp+130h] [rbp-C8h]
  void **v85; // [rsp+138h] [rbp-C0h]
  char v86[32]; // [rsp+140h] [rbp-B8h] BYREF
  void *Src[2]; // [rsp+160h] [rbp-98h] BYREF
  void *v88; // [rsp+170h] [rbp-88h]
  unsigned __int64 v89; // [rsp+178h] [rbp-80h]
  void *v90[3]; // [rsp+180h] [rbp-78h] BYREF
  unsigned __int64 v91; // [rsp+198h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v82 = -2LL;
  v3 = a3;
  v64 = (ULONGLONG)this;
  v67 = a3;
  v70 = &v67;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v60, &v70);
  if ( (*((_BYTE *)a2 + 280) & 2) != 0 )
  {
    if ( v61 )
    {
      v61 = 0;
      if ( !*v60 )
      {
        v47 = (__int64)*(&xmmword_18024C5A8 + 1);
        v66 = 0LL;
        QueryUnbiasedInterruptTime(&v66);
        *(_QWORD *)(v47 + 56) = v66;
      }
    }
    return 0LL;
  }
  else
  {
    v6 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *__hidden))(*(_QWORD *)a2 + 160LL);
    if ( v6 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
    {
      ProviderId = Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(a2);
    }
    else
    {
      ProviderId = v6(a2);
      v3 = v67;
    }
    v8 = *(_QWORD *)&ProviderId->Data1
       - *(_QWORD *)&Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data1;
    if ( *(_QWORD *)&ProviderId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
      v8 = *(_QWORD *)ProviderId->Data4
         - *(_QWORD *)Microsoft::Diagnostics::CUtcWatchdog::k_utcWatchdogProviderGuid.Data4;
    if ( v8 )
    {
      if ( v3 )
      {
        v48 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v3 + 16LL))(v3);
        std::vector<_GUID>::emplace_back<_GUID const &>((char *)a2 + 432, v48);
      }
      v9 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)a2 + 136LL);
      if ( v9 == Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry )
        IsDefaultTelemetry = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(a2);
      else
        IsDefaultTelemetry = v9(a2);
      if ( IsDefaultTelemetry )
      {
        QueryPerformanceCounter(&PerformanceCount);
        v12 = xmmword_18024C548;
        v13 = (double)(PerformanceCount.LowPart - *((_DWORD *)a2 + 76));
        if ( PerformanceCount.QuadPart - *((_QWORD *)a2 + 38) < 0 )
          v13 = v13 + 1.844674407370955e19;
        v14 = 60LL * *(_QWORD *)xmmword_18024C548;
        v15 = (double)(int)v14;
        if ( v14 < 0 )
          v15 = v15 + 1.844674407370955e19;
        v16 = v13 / v15;
        v17 = _Mtx_lock((Microsoft::Diagnostics::CLatencyData *)((char *)xmmword_18024C548 + 8));
        if ( v17 )
          std::_Throw_C_error(v17);
        ++*((_QWORD *)v12 + 13);
        *((double *)v12 + 15) = v16 + *((double *)v12 + 15);
        v18 = _Mtx_unlock((Microsoft::Diagnostics::CLatencyData *)((char *)v12 + 8));
        if ( v18 )
          std::_Throw_C_error(v18);
      }
      if ( (*((_BYTE *)a2 + 280) & 4) != 0 )
      {
        GuidString = (void *)Microsoft::Diagnostics::Utils::String::GenerateGuidString(v86);
        std::wstring::operator=((char *)a2 + 160, GuidString);
        std::wstring::_Tidy_deallocate_only(GuidString);
      }
      v19 = *((_BYTE *)a2 + 72);
      if ( !v19 || *((_BYTE *)a2 + 72) == 1 )
      {
        v20 = xmmword_18024C4F8;
      }
      else
      {
        if ( (unsigned int)*((unsigned __int8 *)a2 + 72) - 2 >= 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x7E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
            v11);
          __debugbreak();
        }
        v68 = 0LL;
        v50 = L"P-WDATP";
        if ( v19 != 2 )
          v50 = L"P-ARIA";
        Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), v50, &v68);
        v51 = v68;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v74,
          (Microsoft::Diagnostics::CTenant *)((char *)v68 + 8));
        if ( !Microsoft::Diagnostics::CTenant::IsEnabled(v51) )
        {
          v55 = *((_QWORD *)v51 + 12);
          if ( v55 && v55 + 60000 >= GetTickCount64() )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x78,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
              (const char *)0x9D,
              v58);
          wil::details::in1diag3::FailFast_Win32(retaddr, v52, v53, v54, v58);
          __debugbreak();
        }
        v20 = (Microsoft::Diagnostics::CRingBufferEventStore *)*((_QWORD *)v51 + 13);
        if ( v75 )
        {
          v56 = _Mtx_unlock(v74);
          if ( v56 )
            std::_Throw_C_error(v56);
        }
      }
      v69 = 0LL;
      v21 = (const unsigned __int16 *)((char *)a2 + 80);
      if ( *((_QWORD *)a2 + 13) >= 8uLL )
        v21 = *(const unsigned __int16 **)v21;
      Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), v21, &v69);
      v22 = v69;
      if ( v69 )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v76,
          (struct Microsoft::Diagnostics::CTenant *)((char *)v69 + 8));
        v62 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CTenant *))(*(_QWORD *)v22 + 32LL))(v22);
        if ( v77 )
        {
          v57 = _Mtx_unlock(v76);
          if ( v57 )
            std::_Throw_C_error(v57);
        }
      }
      else
      {
        v62 = (ULONGLONG)xmmword_18024C538;
      }
      v78 = (char *)v20 + 40;
      v79 = 0;
      v23 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v20 + 40));
      if ( v23 )
        std::_Throw_C_error(v23);
      v79 = 1;
      Microsoft::Diagnostics::IAsimovEvent::Render(
        a2,
        v90,
        (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 344),
        v20);
      UnbiasedTime = (ULONGLONG)v90[2];
      if ( (*((_BYTE *)a2 + 121) & 2) != 0 )
        FullyQualifiedName = (void **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
      else
        FullyQualifiedName = (void **)&unk_18024BF50;
      v88 = 0LL;
      v25 = 7LL;
      v89 = 7LL;
      LOWORD(Src[0]) = 0;
      v83 = -1LL;
      v26 = (unsigned __int64)FullyQualifiedName[2];
      v84 = v26;
      if ( v26 == -1LL )
        v26 = -1LL;
      if ( Src == FullyQualifiedName )
      {
        std::wstring::erase(Src, v26);
        std::wstring::erase(Src, 0LL, 0LL);
      }
      else
      {
        if ( !v26 )
        {
          v27 = 0LL;
          v88 = 0LL;
          LOWORD(Src[0]) = 0;
          goto LABEL_37;
        }
        if ( v26 > 7 )
        {
          std::wstring::_Copy(Src);
          v25 = v89;
        }
        if ( (unsigned __int64)FullyQualifiedName[3] >= 8 )
          FullyQualifiedName = (void **)*FullyQualifiedName;
        if ( v25 < 8 )
          v43 = Src;
        else
          v43 = (void **)Src[0];
        memcpy_0(v43, FullyQualifiedName, 2 * v26);
        v88 = (void *)v26;
        if ( v89 < 8 )
          v44 = Src;
        else
          v44 = (void **)Src[0];
        *((_WORD *)v44 + v26) = 0;
      }
      v27 = v88;
      v25 = v89;
LABEL_37:
      v65 = v73;
      LOWORD(v73[0]) = 0;
      if ( v25 >= 8 )
      {
        v73[0] = Src[0];
        Src[0] = 0LL;
      }
      else
      {
        memcpy_0(v73, Src, 2LL * (_QWORD)v27 + 2);
      }
      v73[2] = v27;
      v73[3] = (void *)v25;
      v88 = 0LL;
      v89 = 7LL;
      LOWORD(Src[0]) = 0;
      v28 = *(const struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *__hidden))(*(_QWORD *)a2 + 160LL);
      if ( v28 == Microsoft::Diagnostics::CETWTriggerInst::GetProviderId )
        v29 = Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(a2);
      else
        v29 = v28(a2);
      v30 = v64;
      Microsoft::Diagnostics::CAsimovUploader::PersistEvent(
        v64,
        (__int64)v90,
        a2,
        (__int64)a2 + 128,
        (_FILETIME)v29,
        v73,
        *((_BYTE *)a2 + 72),
        (_FILETIME)v62,
        v20);
      if ( v89 >= 8 )
        std::_Deallocate(Src[0], v89 + 1, 2uLL);
      v31 = 1;
      if ( v91 >= 0x10 )
        std::_Deallocate(v90[0], v91 + 1, 1uLL);
      v32 = _Mtx_unlock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v20 + 40));
      if ( v32 )
        std::_Throw_C_error(v32);
      Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger(xmmword_18024C568, a2, UnbiasedTime);
      *((_BYTE *)a2 + 280) |= 2u;
      v33 = *(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 104LL);
      if ( (char *)v33 == (char *)Microsoft::Diagnostics::ITriggerInst::GetLatency )
        Latency = Microsoft::Diagnostics::ITriggerInst::GetLatency(a2);
      else
        Latency = v33(a2);
      if ( Latency )
      {
        if ( Latency == 1 )
        {
          Microsoft::Diagnostics::CSystemStateManager::SetTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *(void **)(v30 + 24),
            0);
        }
        else if ( Latency == 2 )
        {
          Microsoft::Diagnostics::CSystemStateManager::SetTimer(
            *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
            *(void **)(v30 + 32),
            0);
        }
        goto LABEL_57;
      }
      v35 = *(_QWORD *)(v30 + 16);
      v36 = (Microsoft::Diagnostics::CSystemStateManager *)*((_QWORD *)&xmmword_18024C558 + 1);
      v37 = (struct _Mtx_internal_imp_t *)(*((_QWORD *)&xmmword_18024C558 + 1) + 8LL);
      v80 = *((_QWORD *)&xmmword_18024C558 + 1) + 8LL;
      v81 = 0;
      v38 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_18024C558 + 1) + 8LL));
      if ( v38 )
        std::_Throw_C_error(v38);
      v81 = 1;
      v72 = v35;
      std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
        (char *)v36 + 88,
        &v65,
        &v72);
      v85 = (void **)*((_QWORD *)v36 + 12);
      if ( v65 != v85 )
        v31 = 0;
      if ( v31 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x31B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          (const char *)0x80070057LL,
          v59);
      }
      else
      {
        v39 = (Microsoft::Diagnostics::CConditionalTimer *)v65[3];
        if ( !*((_BYTE *)v39 + 76) )
        {
          *(_QWORD *)v39 = GetTickCount64();
          Microsoft::Diagnostics::CConditionalTimer::SetArmed(v39, 1);
          v46 = _Mtx_unlock(v37);
          if ( v46 )
            std::_Throw_C_error(v46);
          Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(v36);
          goto LABEL_57;
        }
        v40 = _Mtx_unlock(v37);
        if ( !v40 )
        {
LABEL_57:
          if ( v61 )
          {
            v61 = 0;
            if ( !*v60 )
            {
              v41 = (__int64)*(&xmmword_18024C5A8 + 1);
              UnbiasedTime = 0LL;
              QueryUnbiasedInterruptTime(&UnbiasedTime);
              *(_QWORD *)(v41 + 56) = UnbiasedTime;
            }
          }
          return 0LL;
        }
      }
      std::_Throw_C_error(v40);
      goto LABEL_57;
    }
    if ( v61 )
    {
      v61 = 0;
      if ( !*v60 )
      {
        v45 = (__int64)*(&xmmword_18024C5A8 + 1);
        v62 = 0LL;
        QueryUnbiasedInterruptTime(&v62);
        *(_QWORD *)(v45 + 56) = v62;
      }
    }
    return 0LL;
  }
}
