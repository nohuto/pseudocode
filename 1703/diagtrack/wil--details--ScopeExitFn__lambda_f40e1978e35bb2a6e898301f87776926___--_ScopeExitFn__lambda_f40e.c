/*
 * XREFs of wil::details::ScopeExitFn__lambda_f40e1978e35bb2a6e898301f87776926___::_ScopeExitFn__lambda_f40e1978e35bb2a6e898301f87776926___ @ 0x1800CB710
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::DeleteData_::_1_::dtor$1 @ 0x18008C7DF (_Microsoft--Diagnostics--CRingBufferEventStore--DeleteData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$1 @ 0x18008C82C (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f40e1978e35bb2a6e898301f87776926___::_ScopeExitFn__lambda_f40e1978e35bb2a6e898301f87776926___(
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
