/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8
 * Callers:
 *     UtcApi_SendSyntheticTrigger @ 0x18013E4E0 (UtcApi_SendSyntheticTrigger.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___ @ 0x18000B970 (std--transform_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_wil--un.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x1800A137C (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A1724 (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1800A19A0 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?ClearEntry@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z @ 0x1800A2ED0 (-ClearEntry@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800A78FC (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 *     ?_Reset@?$_Ptr_base@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAXPEAVITriggerInst@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800ABA88 (-_Reset@-$_Ptr_base@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAXPEAVITriggerInst@Diagnostics.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBA3C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180106BE0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016EA80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(
        Microsoft::Diagnostics::UtcApiManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *const *a4,
        unsigned int a5,
        char a6,
        DWORD dwMilliseconds)
{
  ULONGLONG TickCount64; // rax
  const char *v12; // r9
  _QWORD *v13; // rax
  _QWORD *j; // rcx
  _DWORD *v15; // rax
  char *v16; // rdi
  _DWORD *v17; // rcx
  int v18; // eax
  __int64 result; // rax
  int **v20; // rsi
  unsigned int v21; // eax
  int *v22; // rbx
  int *i; // rdx
  __int64 v24; // rdi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned int k; // ebx
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  std::_Ref_count_base *v33; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v34; // rbx
  __int64 v35; // rcx
  DWORD v36; // eax
  const char *v37; // r9
  unsigned int LastError; // ebx
  __int64 v39; // rdx
  unsigned int Pid; // [rsp+40h] [rbp-578h] BYREF
  unsigned int v41; // [rsp+44h] [rbp-574h] BYREF
  int v42; // [rsp+48h] [rbp-570h] BYREF
  _QWORD v43[2]; // [rsp+50h] [rbp-568h] BYREF
  _Mtx_t v44; // [rsp+60h] [rbp-558h] BYREF
  char v45; // [rsp+68h] [rbp-550h]
  HANDLE *lpHandles[2]; // [rsp+70h] [rbp-548h] BYREF
  __int64 v47; // [rsp+80h] [rbp-538h]
  __int64 **v48; // [rsp+88h] [rbp-530h] BYREF
  __int128 v49; // [rsp+90h] [rbp-528h]
  unsigned __int64 v50; // [rsp+A0h] [rbp-518h]
  std::_Ref_count_base *v51[2]; // [rsp+A8h] [rbp-510h] BYREF
  _QWORD v52[2]; // [rsp+B8h] [rbp-500h] BYREF
  _QWORD v53[2]; // [rsp+C8h] [rbp-4F0h] BYREF
  int v54[2]; // [rsp+D8h] [rbp-4E0h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-4D8h]
  _QWORD v56[3]; // [rsp+E8h] [rbp-4D0h] BYREF
  __int64 v57; // [rsp+100h] [rbp-4B8h] BYREF
  char v58; // [rsp+108h] [rbp-4B0h] BYREF
  char v59; // [rsp+118h] [rbp-4A0h] BYREF
  char v60; // [rsp+128h] [rbp-490h] BYREF
  char v61; // [rsp+138h] [rbp-480h] BYREF
  _BYTE v62[8]; // [rsp+150h] [rbp-468h] BYREF
  _BYTE v63[504]; // [rsp+158h] [rbp-460h] BYREF
  _BYTE v64[16]; // [rsp+350h] [rbp-268h] BYREF
  _BYTE v65[528]; // [rsp+360h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  v56[2] = -2LL;
  try
  {
    if ( !a2 || a5 && (!a3 || !a4) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x767,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v44,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 80) <= 0x36EE80 )
    {
      Pid = 0;
      I_RpcBindingInqLocalClientPID(0LL, &Pid);
      v15 = (_DWORD *)*((_QWORD *)this + 78);
      v16 = (char *)this + 616;
      v17 = (_DWORD *)*((_QWORD *)this + 77);
      if ( v17 != v15 )
      {
        do
        {
          if ( *v17 == Pid )
            break;
          ++v17;
        }
        while ( v17 != v15 );
        if ( v17 != v15 )
        {
          if ( v45 )
          {
            v18 = _Mtx_unlock(v44);
            if ( v18 )
              std::_Throw_C_error(v18);
          }
          return 2277838904LL;
        }
      }
      v20 = (int **)((char *)this + 576);
      Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 576, &Pid);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 648);
      v41 = v21;
      if ( *((_DWORD *)this + 144) > v21 )
      {
        v22 = (int *)*((_QWORD *)this + 74);
        if ( v22 != v20[3] )
        {
          for ( i = v22 + 2; i != v20[3]; i += 2 )
          {
            if ( v22[1] < (unsigned int)i[1] )
              v22 = i;
          }
        }
        v42 = *v22;
        std::vector<unsigned long>::emplace_back<unsigned long const &>((__int64)v16, &v42);
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v62,
          L"UtcApiManager_SendSyntheticTriggerThrottled",
          0x400000000000LL,
          0LL,
          0,
          0);
        v52[0] = L"FinalEventName";
        v52[1] = 14LL;
        v24 = -1LL;
        do
          ++v24;
        while ( a2[v24] );
        JsonBuilder::AddValue(
          (unsigned int)v63,
          (unsigned int)&v58,
          0,
          (unsigned int)v64,
          (__int64)v52,
          245,
          2 * v24,
          (__int64)a2);
        v53[0] = L"TopOffendingPidHitCount";
        v53[1] = 23LL;
        JsonBuilder::AddValue(
          (unsigned int)v63,
          (unsigned int)&v59,
          0,
          (unsigned int)v64,
          (__int64)v53,
          246,
          4,
          (__int64)(v22 + 1));
        *(_QWORD *)v54 = L"LimitPerHourSetting";
        v55 = 19LL;
        JsonBuilder::AddValue(
          (unsigned int)v63,
          (unsigned int)&v60,
          0,
          (unsigned int)v64,
          (__int64)v54,
          246,
          4,
          (__int64)&v41);
        v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v62,
                1);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1935LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v25);
        Microsoft::Diagnostics::ModeEstimator<unsigned long>::ClearEntry((int *)v20, &v42);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v62);
        if ( v45 )
        {
          v26 = _Mtx_unlock(v44);
          if ( v26 )
            std::_Throw_C_error(v26);
        }
        return 2277838904LL;
      }
    }
    else
    {
      *((_QWORD *)this + 80) = TickCount64;
      *((_QWORD *)this + 78) = *((_QWORD *)this + 77);
      v13 = (_QWORD *)*((_QWORD *)this + 75);
      for ( j = (_QWORD *)*((_QWORD *)this + 74); j != v13; ++j )
        *j = 0LL;
      *((_DWORD *)this + 144) = 0;
    }
    if ( v45 )
    {
      v27 = _Mtx_unlock(v44);
      if ( v27 )
        std::_Throw_C_error(v27);
    }
    if ( (dword_18026EB98 & 0x10) == 0 )
      return 0LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v65, a2, 0LL, 0LL, 0, 0, 2);
    std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      v43,
      (__int64)v65);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v65);
    for ( k = 0; k < a5; ++k )
    {
      v29 = a3[k];
      if ( !v29 || (v30 = a4[k]) == 0LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v43);
        return 2147942487LL;
      }
      v56[0] = a3[k];
      v31 = -1LL;
      do
        ++v31;
      while ( v29[v31] );
      v56[1] = v31;
      v32 = -1LL;
      do
        ++v32;
      while ( v30[v32] );
      JsonBuilder::AddValue(
        LODWORD(v43[0]) + 8,
        (unsigned int)&v61,
        0,
        LODWORD(v43[0]) + 512,
        (__int64)v56,
        245,
        2 * v32,
        (__int64)v30);
    }
    *(_BYTE *)(v43[0] + 325LL) |= 0x40u;
    v48 = 0LL;
    v49 = 0LL;
    v50 = (unsigned __int64)&v48 & -(__int64)((a6 & 1) != 0);
    *(_OWORD *)v51 = 0LL;
    std::_Ptr_base<Microsoft::Diagnostics::ITriggerInst>::_Reset(v51, v43[0], v43[1]);
    Microsoft::Diagnostics::MatchEngine::ProcessEvent(*(&xmmword_18026EA80 + 1));
    v33 = v51[1];
    if ( v51[1] )
      std::_Ref_count_base::_Decref(v51[1]);
    v34 = xmmword_18026EB38;
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      (__int64)v33,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_18026EB38 + 200),
      (_DWORD *)xmmword_18026EB38 + 75);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v35,
      (Microsoft::Diagnostics::UsageAnalyzer *)((char *)v34 + 608),
      (_DWORD *)v34 + 177);
    if ( dwMilliseconds && v48 != (__int64 **)v49 )
    {
      *(_OWORD *)lpHandles = 0LL;
      v47 = 0LL;
      std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void____cdecl___void_____ptr64___wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____________std::back_insert_iterator_std::vector_void_____ptr64_std::allocator_void_____ptr64_______lambda_86818ca1de51faf68ffe37e4e3ce2503___(
        &v57,
        v48,
        (__int64 **)v49,
        (__int64)lpHandles);
      v36 = WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, dwMilliseconds);
      switch ( v36 )
      {
        case 0x102u:
          LastError = -2147023436;
          v39 = 1781LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v39,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)LastError);
LABEL_62:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x7BD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)LastError);
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(lpHandles);
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v48);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v43);
          return LastError;
        case 0x80u:
          LastError = -2147418113;
          v39 = 1782LL;
          goto LABEL_55;
        case 0xFFFFFFFF:
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x6F7,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                        v37);
          break;
        default:
          LastError = 0;
          break;
      }
      if ( (LastError & 0x80000000) != 0 )
        goto LABEL_62;
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(lpHandles);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(&v48);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v43);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7C2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
