/*
 * XREFs of ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ @ 0x1800FF374
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x1800FF954 (--0-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_completion_event_impl<unsigned char>>(_QWORD *a1)
{
  void *v2; // rax

  v2 = operator new(0x88uLL);
  if ( v2 )
    v2 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(v2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, (__int64)v2 + 16, (__int64)v2);
  return a1;
}
