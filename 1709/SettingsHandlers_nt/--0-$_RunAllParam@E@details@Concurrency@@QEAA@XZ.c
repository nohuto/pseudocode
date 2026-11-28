/*
 * XREFs of ??0?$_RunAllParam@E@details@Concurrency@@QEAA@XZ @ 0x18012C074
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x18012C00C (--0-$_Ref_count_obj@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_RunAllParam<unsigned char>::_RunAllParam<unsigned char>(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax

  v2 = (_RTL_CRITICAL_SECTION *)operator new(0x88uLL);
  if ( v2 )
    v2 = std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(v2);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0((_QWORD *)a1, (__int64)&v2->OwningThread, (__int64)v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedExchange64((volatile __int64 *)(a1 + 72), 0LL);
  *(_QWORD *)(a1 + 80) = 0LL;
  return a1;
}
