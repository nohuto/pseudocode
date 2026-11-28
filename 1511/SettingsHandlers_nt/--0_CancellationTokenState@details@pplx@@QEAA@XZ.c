/*
 * XREFs of ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x1801085A8
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x1801087C8 (--0event_impl@details@pplx@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x180110410 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 */

// Hidden C++ exception states: #wind=3
pplx::details::_CancellationTokenState *__fastcall pplx::details::_CancellationTokenState::_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 2, 1);
  *(_QWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  _InterlockedExchange((volatile __int32 *)this + 4, 0);
  pplx::details::event_impl::event_impl((pplx::details::_CancellationTokenState *)((char *)this + 24));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 32), 0, 0);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(v2);
  return this;
}
