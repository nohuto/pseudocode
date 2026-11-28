/*
 * XREFs of ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x180123338
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180110B04 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1801221F8 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x180273DD4 (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA?AV?$shared_ptr@Vwindows_scheduler@details@pplx@@@0@XZ @ 0x18010FF9C (--$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA-AV-$shared_ptr@Vwindows_scheduler@detai.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18011064C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall pplx::get_ambient_scheduler(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  std::_Ref_count_base *v4; // rdx
  std::_Ref_count_base *v5; // rcx
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-10h]

  if ( !qword_180457F00 )
  {
    while ( _InterlockedCompareExchange(&dword_18044EBC8, 1, 0) )
      _mm_pause();
    if ( !qword_180457F00 )
    {
      v2 = std::make_shared<pplx::details::windows_scheduler>(&v8);
      v3 = *v2;
      v4 = (std::_Ref_count_base *)v2[1];
      *v2 = 0LL;
      v2[1] = 0LL;
      v5 = qword_180457F08;
      v7 = qword_180457F08;
      qword_180457F08 = v4;
      qword_180457F00 = v3;
      if ( v7 )
        std::_Ref_count_base::_Decref(v5);
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
    }
    _InterlockedExchange(&dword_18044EBC8, 0);
  }
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a1, &qword_180457F00);
  return a1;
}
