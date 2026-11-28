/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x18011DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Destroy(
        __int64 a1)
{
  __int64 v1; // rdi
  _QWORD *i; // rbx
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rcx

  v1 = a1 + 16;
  for ( i = *(_QWORD **)(a1 + 16); i != *(_QWORD **)(v1 + 8); i += 2 )
  {
    v3 = *i + 24LL;
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*i + 8LL))(
      *i,
      v3,
      0LL,
      0LL,
      *i + 24LL);
  }
  v4 = *(std::_Ref_count_base **)(v1 + 104);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(v1 + 24));
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(v1);
}
