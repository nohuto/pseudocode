/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f40e1978e35bb2a6e898301f87776926_@@@details@wil@@QEAA@XZ @ 0x18007DE7C
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::DeleteData_::_1_::dtor$1 @ 0x1800553F3 (_Microsoft--Diagnostics--CRingBufferEventStore--DeleteData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$1 @ 0x18005545C (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f40e1978e35bb2a6e898301f87776926_>::~ScopeExitFn<_lambda_f40e1978e35bb2a6e898301f87776926_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1);
  }
  return result;
}
