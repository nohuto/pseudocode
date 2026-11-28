/*
 * XREFs of ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z @ 0x1800D8150 (-RemoveAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEA_N@Z.c)
 * Callees:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800094EC (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x18000A5D8 (-GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA-AU_GUID@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180033168 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateRandomULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800CF544 (-GenerateRandomULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??A?$map@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEB_K@Z @ 0x1800D7DA4 (--A-$map@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@_K@2@V-$allocat.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D85D0 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800DA0A4 (-find@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-.c)
 *     Template_jxqxq @ 0x1800DA1D4 (Template_jxqxq.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA790 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::StartAOT(_RTL_CRITICAL_SECTION *this, bool *a2)
{
  unsigned __int64 i; // rdi
  Microsoft::Diagnostics::CTraceManager *v5; // rcx
  __int64 v6; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v7; // rax
  char *v8; // rcx
  PRTL_CRITICAL_SECTION_DEBUG j; // rcx
  __int64 v10; // rcx
  char *v11; // rax
  unsigned __int64 v12; // rdx
  wil *v13; // rcx
  __int64 result; // rax
  bool v15; // bl
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // ebx
  unsigned __int64 v19; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbx
  ULONG_PTR SpinCount; // r14
  __int64 v22; // rax
  __int64 v23; // r9
  int started; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r14d
  PRTL_CRITICAL_SECTION_DEBUG k; // rbx
  ULONG_PTR v29; // r14
  __int64 v30; // rax
  __int64 v31; // r9
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  int v35; // [rsp+20h] [rbp-168h]
  int v36; // [rsp+20h] [rbp-168h]
  char v37; // [rsp+40h] [rbp-148h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-140h] BYREF
  _RTL_CRITICAL_SECTION *v39; // [rsp+50h] [rbp-138h] BYREF
  char v40; // [rsp+58h] [rbp-130h]
  __int64 v41; // [rsp+60h] [rbp-128h]
  char v42[32]; // [rsp+68h] [rbp-120h] BYREF
  _QWORD Src[2]; // [rsp+88h] [rbp-100h] BYREF
  int v44; // [rsp+98h] [rbp-F0h]
  struct _GUID v45; // [rsp+A8h] [rbp-E0h] BYREF
  _BYTE v46[144]; // [rsp+C0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v39 = this;
    EnterCriticalSection(this);
    v40 = 1;
    *a2 = 0;
    i = *(_QWORD *)&this[3].LockCount;
    Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(v5, &v45);
    v6 = *(_QWORD *)&v45.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v45.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v6 = *(_QWORD *)v45.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      for ( i = (unsigned __int64)this[3].DebugInfo; i != *(_QWORD *)&this[3].LockCount; i += 48LL )
      {
        v10 = *(_QWORD *)(i + 8) - *(_QWORD *)&v45.Data1;
        if ( !v10 )
          v10 = *(_QWORD *)(i + 16) - *(_QWORD *)v45.Data4;
        if ( !v10 )
          break;
      }
    }
    v7 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[3].LockCount;
    if ( (_RTL_CRITICAL_SECTION_DEBUG *)i == v7 )
    {
      v8 = (char *)(this[3].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
      if ( !v8 )
        v8 = (char *)this[4].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
      if ( v8 )
      {
        for ( j = this[3].DebugInfo; j != v7; ++j )
        {
          v12 = (unsigned __int64)j->CriticalSection - this[3].SpinCount;
          if ( !v12 )
            v12 = (char *)j->ProcessLocksList.Flink - (char *)this[4].DebugInfo;
          if ( !v12 )
            break;
        }
        if ( j != v7 )
          goto LABEL_29;
      }
    }
    else
    {
      v11 = (char *)(this[3].SpinCount - *(_QWORD *)&v45.Data1);
      if ( !v11 )
        v11 = (char *)this[4].DebugInfo - *(_QWORD *)v45.Data4;
      if ( !v11 )
        goto LABEL_29;
    }
    Microsoft::Diagnostics::CTraceManager::CancelAOT((Microsoft::Diagnostics::CTracer **)this);
    if ( this[3].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)&this[3].LockCount )
    {
LABEL_29:
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v39);
      return 0LL;
    }
    std::wstring::wstring(Src, L"ForceRunAOT");
    v15 = (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src) == 0;
    LOBYTE(v16) = 1;
    std::wstring::_Tidy(Src, v16, 0LL);
    if ( v15 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&this[5].LockCount < 0x19254D38000uLL )
      {
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v39);
        return 0LL;
      }
      *(_FILETIME *)&this[5].LockCount = SystemTimeAsFileTime;
      std::wstring::wstring(v42, L"PercentageOfAlwaysOnTraceRunning");
      Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v46);
      std::string::string(Src, &unk_180110EBA);
      std::_Random_device();
      LOBYTE(v17) = 1;
      std::string::_Tidy(Src, v17, 0LL);
      Src[0] = &v37;
      Src[1] = 32LL;
      v44 = -1;
      v18 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(Src, 101LL);
      if ( v18 > *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v46) )
      {
        Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v46);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v39);
        return 0LL;
      }
      Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v46);
    }
    if ( i == *(_QWORD *)&this[3].LockCount )
    {
      v19 = (signed __int64)(*(_QWORD *)&this[3].LockCount - (unsigned __int64)this[3].DebugInfo) / 48;
      i = (unsigned __int64)&this[3].DebugInfo[Microsoft::Diagnostics::Utils::GenerateRandomULL() % v19];
    }
    DebugInfo = this[1].DebugInfo;
    if ( *(PRTL_CRITICAL_SECTION_DEBUG *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::find(
                                           &this[1],
                                           &SystemTimeAsFileTime,
                                           i) == DebugInfo )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x150,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)0x87C51006LL,
        v36);
    Microsoft::Diagnostics::CTraceManager::CreateTracers(this);
    SpinCount = this[4].SpinCount;
    v22 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], i);
    LOBYTE(v23) = *(_BYTE *)(i + 44);
    started = Microsoft::Diagnostics::CTracer::StartTracing(SpinCount, i + 8, v22, v23);
    v27 = started;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
      Template_jxqxq(v26, v25, i + 8, *(_QWORD *)i, *(_DWORD *)(i + 40), *(_QWORD *)(i + 32), started);
    if ( v27 >= 0 )
      goto LABEL_52;
    for ( k = this[3].DebugInfo; k != *(PRTL_CRITICAL_SECTION_DEBUG *)&this[3].LockCount; ++k )
    {
      v29 = this[4].SpinCount;
      v30 = std::map<unsigned __int64,std::wstring>::operator[](&this[1], k);
      LOBYTE(v31) = k->CreatorBackTraceIndexHigh;
      v32 = Microsoft::Diagnostics::CTracer::StartTracing(v29, &k->CriticalSection, v30, v31);
      v27 = v32;
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(v34, v33, (_DWORD)k + 8, *(_QWORD *)&k->Type, k->Flags, *(_QWORD *)&k->EntryCount, v32);
      if ( v27 >= 0 )
      {
        i = (unsigned __int64)k;
        break;
      }
    }
    if ( v27 >= 0 )
    {
LABEL_52:
      *(_OWORD *)&this[3].LockSemaphore = *(_OWORD *)i;
      *(_OWORD *)&this[4].DebugInfo = *(_OWORD *)(i + 16);
      *(_OWORD *)&this[4].OwningThread = *(_OWORD *)(i + 32);
      LODWORD(this[4].LockSemaphore) = 0;
      this[4].OwningThread = (HANDLE)-1LL;
      *(_QWORD *)&this[4].LockCount = time(0LL);
      Microsoft::Diagnostics::CTraceManager::SaveCurrentAotToRegistry((Microsoft::Diagnostics::CTraceManager *)this);
      Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::CTraceManager *)this);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&this[3].SpinCount, &GUID_NULL, 15LL, 1300LL);
      *a2 = 1;
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v39);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x16C,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v27,
        v36);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v39);
      result = (unsigned int)v27;
    }
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)SystemTimeAsFileTime.dwLowDateTime,
      v35);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
  return result;
}
