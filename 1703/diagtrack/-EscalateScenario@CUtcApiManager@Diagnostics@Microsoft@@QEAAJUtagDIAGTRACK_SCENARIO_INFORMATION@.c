/*
 * XREFs of ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800F73AC
 * Callers:
 *     UtcApi_EscalateScenario @ 0x18015F3E0 (UtcApi_EscalateScenario.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001F214 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_6a81de878f8da88e937707c4f16b4439__void_ @ 0x1800F5BB8 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_6a81de878f8da88e937707c4.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1800F5F14 (--$make_shared@JJ@std@@YA-AV-$shared_ptr@J@0@$$QEAJ@Z.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::EscalateScenario(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  wil::details *Event; // rbx
  const char *v14; // r9
  std::_Ref_count_base *v15; // rbx
  wil **v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // edi
  __int64 v21; // rdx
  wil *v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // edi
  __int64 v25; // rdx
  unsigned int v26; // [rsp+60h] [rbp-108h] BYREF
  _Mtx_t v27; // [rsp+68h] [rbp-100h] BYREF
  char v28; // [rsp+70h] [rbp-F8h]
  void *v29; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int *v30; // [rsp+80h] [rbp-E8h] BYREF
  std::_Ref_count_base *v31; // [rsp+88h] [rbp-E0h]
  std::_Ref_count_base *v32[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-C0h] BYREF
  _BYTE v35[16]; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-A0h]
  __int128 v37; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v38[8]; // [rsp+E0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v36 = -2LL;
  v33 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v27, a1, &v33);
  if ( v28 )
  {
    *(_OWORD *)v32 = 0LL;
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
        (__int64)v32,
        Event);
      v26 = -2017128408;
      std::make_shared<long,long>(&v30, &v26);
      v34 = 0LL;
      v15 = v32[1];
      if ( v32[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)v32[1] + 2);
        v15 = v32[1];
      }
      v16 = (wil **)v32[0];
      std::_Ptr_base<std::wstring>::_Reset0(&v34, (__int64)v32[0], (__int64)v15);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v35,
        &v30);
      std::function_void___cdecl_long__::function_void___cdecl_long____lambda_6a81de878f8da88e937707c4f16b4439__void_(
        v38,
        &v34);
      LODWORD(v29) = 0;
      v37 = *a2;
      v18 = Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioImpl(
              v17,
              &v37,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9,
              v38,
              &v29);
      v20 = v18;
      if ( v18 >= 0 )
      {
        if ( v16 )
          v22 = *v16;
        else
          v22 = 0LL;
        if ( wil::handle_wait(v22, (void *)(unsigned int)v29, v19) )
        {
          v24 = *v30;
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v38, v23);
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
          if ( v28 )
            std::recursive_timed_mutex::unlock(v27);
          return v24;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x87C51029LL);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v38, v25);
          if ( v31 )
            std::_Ref_count_base::_Decref(v31);
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
          if ( v28 )
            std::recursive_timed_mutex::unlock(v27);
          return 2277838889LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1CC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v18);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v38, v21);
        if ( v31 )
          std::_Ref_count_base::_Decref(v31);
        if ( v15 )
          std::_Ref_count_base::_Decref(v15);
        if ( v28 )
          std::recursive_timed_mutex::unlock(v27);
        return v20;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15CC,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v14);
      return v26;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    if ( v28 )
      std::recursive_timed_mutex::unlock(v27);
    return 2277838891LL;
  }
}
