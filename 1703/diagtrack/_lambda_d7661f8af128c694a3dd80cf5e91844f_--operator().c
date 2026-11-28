/*
 * XREFs of _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___::_ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___ @ 0x180083248 (wil--details--ScopeExitFn__lambda_d7661f8af128c694a3dd80cf5e91844f___--_ScopeExitFn__lambda_d766.c)
 *     ?Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083350 (-Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180144914 (-GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d7661f8af128c694a3dd80cf5e91844f_::operator()(__int64 a1)
{
  struct _GUID *OwnerScenarioId; // rax
  unsigned __int16 *v3; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::CWideStringStream *v6; // rbx
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  struct _GUID v9; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( **(_QWORD **)a1 )
  {
    OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
                        *(Microsoft::Diagnostics::CTraceSlotSafeWrapper **)(a1 + 8),
                        &v9);
    v3 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v10, (__int64)OwnerScenarioId, 1);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 **(Microsoft::Diagnostics::CWideStringStream ***)a1,
                 L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
                 0x46uLL);
    v5 = *((_QWORD *)v3 + 2);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(unsigned __int16 **)v3;
    v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v3, v5);
    Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerTraceProfileHash(*(Microsoft::Diagnostics::CTraceSlotSafeWrapper **)(a1 + 8));
    v7 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v6);
    v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
    std::wstring::_Tidy_deallocate_only((__int64)v10);
  }
}
