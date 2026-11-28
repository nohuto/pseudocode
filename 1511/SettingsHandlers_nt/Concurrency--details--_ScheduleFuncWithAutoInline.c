/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline @ 0x180115968
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180110580 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18010845C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x180109690 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180116324 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_ScheduleFuncWithAutoInline(__int64 a1, int a2)
{
  void *v3; // rax
  void *v4; // rsi
  _QWORD *ambient_scheduler; // rax
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]

  if ( a2 == -1 )
  {
    std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  }
  else
  {
    v3 = operator new(0x20uLL);
    v4 = v3;
    if ( v3 )
      std::function<void (void)>::function<void (void)>((__int64)v3, a1);
    else
      v4 = 0LL;
    ambient_scheduler = (_QWORD *)pplx::get_ambient_scheduler(v6);
    (**(void (__fastcall ***)(_QWORD, void (__fastcall *)(void *), void *))*ambient_scheduler)(
      *ambient_scheduler,
      Concurrency::details::_TaskProcThunk::_Bridge,
      v4);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
}
