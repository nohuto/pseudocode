/*
 * XREFs of wil::details::ScopeExitFn__lambda_7365e6ed95e6d738927a3bbf449f9d5e___::_ScopeExitFn__lambda_7365e6ed95e6d738927a3bbf449f9d5e___ @ 0x180038114
 * Callers:
 *     _Microsoft::Diagnostics::RingBufferEventStore::AddData_::_1_::dtor$1 @ 0x180038646 (_Microsoft--Diagnostics--RingBufferEventStore--AddData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RingBufferEventStore::DeleteData_::_1_::dtor$1 @ 0x180038C4A (_Microsoft--Diagnostics--RingBufferEventStore--DeleteData_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7365e6ed95e6d738927a3bbf449f9d5e___::_ScopeExitFn__lambda_7365e6ed95e6d738927a3bbf449f9d5e___(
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
