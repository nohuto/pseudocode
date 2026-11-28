/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@wil@@QEAA@XZ @ 0x1800DD158
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$2 @ 0x180090700 (_Microsoft--Diagnostics--CAppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$2.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>::~ScopeExitFn<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 336LL))(*(_QWORD *)(a1 + 8));
  }
  return result;
}
