/*
 * XREFs of wil::details::ScopeExitFn__lambda_94516dbec4730c5b96e3bd9e163b7e58___::_ScopeExitFn__lambda_94516dbec4730c5b96e3bd9e163b7e58___ @ 0x18010E4AC
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$1 @ 0x1801104A1 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_94516dbec4730c5b96e3bd9e163b7e58___::_ScopeExitFn__lambda_94516dbec4730c5b96e3bd9e163b7e58___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 72LL) + 136LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL));
  }
  return result;
}
