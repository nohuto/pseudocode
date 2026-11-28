/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4@Z @ 0x1800A399C
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800A38C8 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     UtcApi_EscalateScenario2 @ 0x18013D4E0 (UtcApi_EscalateScenario2.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180073440 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_ @ 0x1800A12A0 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_2fdb2ef3afeaafdbdf5ed8a7.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1800A1840 (--$make_shared@JJ@std@@YA-AV-$shared_ptr@J@0@$$QEAJ@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800ABBA4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  wil::details *Event; // rbx
  const char *v15; // r9
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  wil *v20; // rcx
  unsigned int v21; // ebx
  void *v22; // [rsp+60h] [rbp-F8h] BYREF
  _Mtx_t v23; // [rsp+68h] [rbp-F0h] BYREF
  char v24; // [rsp+70h] [rbp-E8h]
  std::_Ref_count_base *v25[2]; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp-D0h] BYREF
  std::_Ref_count_base *v27; // [rsp+90h] [rbp-C8h]
  __int128 v28; // [rsp+A0h] [rbp-B8h] BYREF
  _QWORD v29[4]; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v30[8]; // [rsp+D0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v29[2] = -2LL;
  v22 = (void *)60000;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v23, a1, &v22);
  if ( v24 )
  {
    *(_OWORD *)v25 = 0LL;
    Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
        (__int64)v25,
        Event);
      LODWORD(v22) = -2017128408;
      std::make_shared<long,long>(&v26, &v22);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v28,
        (__int64 *)v25);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v29,
        (__int64 *)&v26);
      std::function_void___cdecl_long__::function_void___cdecl_long____lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_(
        v30,
        &v28);
      LODWORD(v22) = 0;
      v28 = *a2;
      v17 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
              v16,
              &v28,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9,
              a10,
              v30,
              &v22);
      v19 = v17;
      if ( v17 >= 0 )
      {
        if ( v25[0] )
          v20 = *(wil **)v25[0];
        else
          v20 = 0LL;
        if ( wil::handle_wait(v20, (void *)(unsigned int)v22, v18) )
        {
          v21 = *v26;
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v30);
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          if ( v24 )
            std::recursive_timed_mutex::unlock(v23);
          return v21;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x87C51029LL);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v30);
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
          if ( v25[1] )
            std::_Ref_count_base::_Decref(v25[1]);
          if ( v24 )
            std::recursive_timed_mutex::unlock(v23);
          return 2277838889LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v17);
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v30);
        if ( v27 )
          std::_Ref_count_base::_Decref(v27);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        if ( v24 )
          std::recursive_timed_mutex::unlock(v23);
        return v19;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x15FF,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v15);
      return (unsigned int)v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    if ( v24 )
      std::recursive_timed_mutex::unlock(v23);
    return 2277838891LL;
  }
}
