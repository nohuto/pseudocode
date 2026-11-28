/*
 * XREFs of ??0_CancellationTokenState@details@pplx@@QEAA@XZ @ 0x18012C2B4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1800CD308 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x18012C3C0 (--0event_impl@details@pplx@@QEAA@XZ.c)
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
  *((_QWORD *)this + 12) = std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  return this;
}
