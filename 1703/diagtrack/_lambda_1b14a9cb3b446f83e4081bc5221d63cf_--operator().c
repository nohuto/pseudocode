/*
 * XREFs of _lambda_1b14a9cb3b446f83e4081bc5221d63cf_::operator() @ 0x1800E3CEC
 * Callers:
 *     std::_Func_impl__lambda_1b14a9cb3b446f83e4081bc5221d63cf__std::allocator_int__long_Microsoft::Diagnostics::CTenant_&___ptr64_::_Do_call @ 0x1800E6040 (std--_Func_impl__lambda_1b14a9cb3b446f83e4081bc5221d63cf__std--allocator_int__long__ea_1800E6040.c)
 * Callees:
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0CF4 (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1b14a9cb3b446f83e4081bc5221d63cf_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // eax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( (unsigned int)_o__wcsicmp(v3, L"P-WDATP") )
  {
    v4 = _Mtx_lock((_Mtx_t)(a2 + 8));
    if ( v4 )
      std::_Throw_C_error(v4);
    if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a2) )
      Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(*(Microsoft::Diagnostics::CRingBufferEventStore **)(a2 + 104));
    v5 = _Mtx_unlock((_Mtx_t)(a2 + 8));
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  return 0LL;
}
