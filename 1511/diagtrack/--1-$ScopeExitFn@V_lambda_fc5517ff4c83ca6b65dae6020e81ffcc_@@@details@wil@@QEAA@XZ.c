/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_fc5517ff4c83ca6b65dae6020e81ffcc_@@@details@wil@@QEAA@XZ @ 0x180105934
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetTokenFromSID_::_1_::dtor$2 @ 0x18009071E (_Microsoft--Diagnostics--Utils--GetTokenFromSID_--_1_--dtor$2.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

_QWORD *__fastcall wil::details::ScopeExitFn<_lambda_fc5517ff4c83ca6b65dae6020e81ffcc_>::~ScopeExitFn<_lambda_fc5517ff4c83ca6b65dae6020e81ffcc_>(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)Microsoft::Diagnostics::Utils::m_wtsFreeMemoryFunc(**(_QWORD **)a1);
  }
  return result;
}
