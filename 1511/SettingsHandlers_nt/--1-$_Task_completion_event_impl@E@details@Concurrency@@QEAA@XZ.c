/*
 * XREFs of ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ @ 0x180108AB4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x180112200 (-_Destroy@-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::details::_Task_completion_event_impl<unsigned char>::~_Task_completion_event_impl<unsigned char>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx
  std::_Ref_count_base *v4; // rcx

  for ( i = *(_QWORD **)a1; i != *(_QWORD **)(a1 + 8); i += 2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
      *i,
      a2,
      0LL,
      0LL,
      *i + 24LL);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 104);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(a1);
}
