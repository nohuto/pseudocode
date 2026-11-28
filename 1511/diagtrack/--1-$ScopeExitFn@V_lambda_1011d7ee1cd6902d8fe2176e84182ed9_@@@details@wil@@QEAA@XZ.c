/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_1011d7ee1cd6902d8fe2176e84182ed9_@@@details@wil@@QEAA@XZ @ 0x180106E38
 * Callers:
 *     _Microsoft::Diagnostics::CAadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x180107510 (_Microsoft--Diagnostics--CAadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_1011d7ee1cd6902d8fe2176e84182ed9_>::~ScopeExitFn<_lambda_1011d7ee1cd6902d8fe2176e84182ed9_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 (__fastcall *v4)(_QWORD); // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 64LL);
    if ( !v4 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        78LL,
        (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
        a4);
      JUMPOUT(0x180106E8ELL);
    }
    return v4(**(_QWORD **)(a1 + 8));
  }
  return result;
}
