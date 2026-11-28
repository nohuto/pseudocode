/*
 * XREFs of _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x180063DA8
 * Callers:
 *     std::_Func_impl__lambda_36b6ce4f142ca02b8747c60afb970775__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18006AB80 (std--_Func_impl__lambda_36b6ce4f142ca02b8747c60afb970775__std--allocator_int__long__ea_18006AB80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800388C4 (-ClearAllEvents@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_36b6ce4f142ca02b8747c60afb970775_::operator()(__int64 a1, __int64 a2)
{
  const wchar_t *v3; // rax
  int v4; // eax
  int v5; // eax

  v3 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( _o__wcsicmp(v3, L"P-WDATP") )
  {
    v4 = _Mtx_lock((_Mtx_t)(a2 + 8));
    if ( v4 )
      std::_Throw_C_error(v4);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a2) )
      Microsoft::Diagnostics::RingBufferEventStore::ClearAllEvents(*(Microsoft::Diagnostics::RingBufferEventStore **)(a2 + 104));
    v5 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return 0LL;
}
