/*
 * XREFs of _lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator() @ 0x1800C855C
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C7FB0 (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_1a58cc7557fa8e4b13a52131064c3b07_@@@details@wil@@QEAA@XZ @ 0x1800C83C4 (--1-$ScopeExitFn@V_lambda_1a58cc7557fa8e4b13a52131064c3b07_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall lambda_1a58cc7557fa8e4b13a52131064c3b07_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *result; // rax
  __int64 (__fastcall *v5)(_QWORD); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *(_QWORD **)a1;
  if ( **(_QWORD **)a1 )
  {
    v5 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 144LL);
    if ( !v5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        135LL,
        (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
        a4);
      JUMPOUT(0x1800C85B0LL);
    }
    return (_QWORD *)v5(**(_QWORD **)a1);
  }
  return result;
}
