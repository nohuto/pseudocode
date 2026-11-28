/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002480 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002590 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180003A40 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180004000 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180004C00 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180004E58 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_4183111ddda15dea422e02f4f7b985e7___::_ScopeExitFn__lambda_4183111ddda15dea422e02f4f7b985e7___ @ 0x18000A5CC (wil--details--ScopeExitFn__lambda_4183111ddda15dea422e02f4f7b985e7___--_ScopeExitFn__lambda_4183.c)
 *     wil::details::ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___::_ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___ @ 0x18000A618 (wil--details--ScopeExitFn__lambda_e2fa9a256cbaeafda840ba03e6d21e16___--_ScopeExitFn__lambda_e2fa.c)
 *     ?Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800175E0 (-Execute@StopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002A0D4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002A1AC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _lambda_2d570eb12da4d3ce3501e70ee8670ff2_::operator() @ 0x180030BF8 (_lambda_2d570eb12da4d3ce3501e70ee8670ff2_--operator().c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___::_ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___ @ 0x1800532A8 (wil--details--ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___--_ScopeExitFn__lambda_f399.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     wil::details::ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___::_ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___ @ 0x1800703C8 (wil--details--ScopeExitFn__lambda_7c7cb6adbed5b5cdca0865dac962b3c5___--_ScopeExitFn__lambda_7c7c.c)
 *     wil::details::ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___::_ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___ @ 0x1800703FC (wil--details--ScopeExitFn__lambda_a175ef0fa705c82b7eb4ef25542d7d02___--_ScopeExitFn__lambda_a175.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180071C10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8D38 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_::operator() @ 0x1800DD61C (_lambda_ba0f0fdc8a9e8487f482ec8dfb32a471_--operator().c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     wil::details::ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___::_ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___ @ 0x18017194C (wil--details--ScopeExitFn__lambda_903d7a1cfa05b3a9e8e79283b3917ed5___--_ScopeExitFn__lambda_903d.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801728E8 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GImpersonationScope@@QEAAPEAXI@Z @ 0x180181B28 (--_GImpersonationScope@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18002D884 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 3u);
}
