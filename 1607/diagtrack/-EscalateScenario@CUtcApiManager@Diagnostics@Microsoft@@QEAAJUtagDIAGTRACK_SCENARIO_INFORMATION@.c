/*
 * XREFs of ?EscalateScenario@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3@Z @ 0x1800ABC4C
 * Callers:
 *     UtcApi_EscalateScenario @ 0x180103690 (UtcApi_EscalateScenario.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 *     ?create@?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18009B69C (-create@-$event_t@V-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_pol.c)
 *     ??$?0V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@XX@?$function@$$A6AXJ@Z@std@@QEAA@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@@Z @ 0x1800AA5A8 (--$-0V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@XX@-$function@$$A6AXJ@Z@std@@QEAA@V_lambda_513b.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??$make_shared@JJ@std@@YA?AV?$shared_ptr@J@0@$$QEAJ@Z @ 0x1800AA790 (--$make_shared@JJ@std@@YA-AV-$shared_ptr@J@0@$$QEAJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::EscalateScenario(
        char *a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  unsigned int v14; // ebx
  std::_Ref_count_base *v15; // rdi
  wil **v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  wil *v21; // rcx
  __int64 v22; // rdx
  void *v24; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h]
  unsigned int *v27; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v28; // [rsp+98h] [rbp-70h]
  char *v29; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v32[3]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v34; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v35[8]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v32[2] = -2LL;
  v26 = a9;
  v29 = a1;
  v13 = std::chrono::steady_clock::now(&v33);
  if ( !std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          a1,
          *v13 + 60000000000LL) )
  {
    v14 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    goto LABEL_18;
  }
  *(_OWORD *)&v25[1] = 0LL;
  wil::event_t<wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>,wil::err_exception_policy>::create(
    (__int64)&v25[1],
    1);
  LODWORD(v25[0]) = -2017128408;
  std::make_shared<long,long>(&v27, v25);
  v31 = 0LL;
  v15 = (std::_Ref_count_base *)v25[2];
  if ( v25[2] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v25[2] + 8LL));
    v15 = (std::_Ref_count_base *)v25[2];
  }
  v16 = (wil **)v25[1];
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(&v31, v25[1], (__int64)v15);
  std::shared_ptr<long>::shared_ptr<long>(v32, (__int64 *)&v27);
  std::function<void (long)>::function<void (long)>(v35, &v31);
  LODWORD(v24) = 0;
  v34 = *a2;
  v18 = Microsoft::Diagnostics::CUtcApiManager::EscalateScenarioImpl(v17, &v34, a3, a4, a5, a6, a7, a8, v26, v35, &v24);
  v14 = v18;
  if ( v18 < 0 )
  {
    v19 = (unsigned int)v18;
    v20 = 405LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v19);
    goto LABEL_14;
  }
  if ( v16 )
    v21 = *v16;
  else
    v21 = 0LL;
  if ( !(unsigned __int8)wil::handle_wait(v21, (void *)(unsigned int)v24) )
  {
    v14 = -2017128407;
    v19 = 2277838889LL;
    v20 = 413LL;
    goto LABEL_13;
  }
  v14 = *v27;
LABEL_14:
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v35, v22);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
LABEL_18:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v29);
  return v14;
}
