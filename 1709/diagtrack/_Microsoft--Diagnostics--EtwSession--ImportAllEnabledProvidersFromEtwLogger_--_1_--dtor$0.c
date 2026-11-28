/*
 * XREFs of _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x180136192
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180062DB4 (--1-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(*(char ***)(a2 + 168));
  }
}
