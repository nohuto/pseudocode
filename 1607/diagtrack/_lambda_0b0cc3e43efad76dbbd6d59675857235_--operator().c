/*
 * XREFs of _lambda_0b0cc3e43efad76dbbd6d59675857235_::operator() @ 0x18012B364
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_0b0cc3e43efad76dbbd6d59675857235_@@@details@wil@@QEAA@XZ @ 0x18012B344 (--1-$ScopeExitFn@V_lambda_0b0cc3e43efad76dbbd6d59675857235_@@@details@wil@@QEAA@XZ.c)
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012B450 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F06C8 (-GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream **__fastcall lambda_0b0cc3e43efad76dbbd6d59675857235_::operator()(
        Microsoft::Diagnostics::CWideStringStream ***a1)
{
  Microsoft::Diagnostics::CWideStringStream **result; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 *v4; // rsi
  __int64 *appended; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 OwnerTraceProfileHash; // rdi
  __int64 *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  struct _GUID v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-30h] BYREF

  result = *a1;
  if ( **a1 )
  {
    OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(a1[1], &v13);
    v4 = Microsoft::Diagnostics::Utils::StringFromGUID(v14, (__int64)OwnerScenarioId, 1);
    appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                            **a1,
                            L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
                            0x46uLL);
    OwnerTraceProfileHash = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerTraceProfileHash(
                              (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)a1[1],
                              v6,
                              v7,
                              v8);
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v4);
    v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v10, 1u);
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, OwnerTraceProfileHash);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v12, 1u);
    return (Microsoft::Diagnostics::CWideStringStream **)std::wstring::_Tidy(v14, 1, 0LL);
  }
  return result;
}
