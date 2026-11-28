/*
 * XREFs of ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1800F4B28
 * Callers:
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4750 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 *     _lambda_56241a382c153e86c23ca3e9e69bdef1_::operator() @ 0x1800F3CC0 (_lambda_56241a382c153e86c23ca3e9e69bdef1_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAlternativeSlot::TryPreemptTrace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 *v12; // rax
  std::_Ref_count_base *v14[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v15[3]; // [rsp+58h] [rbp-39h] BYREF
  char v16; // [rsp+70h] [rbp-21h]
  __int64 v17; // [rsp+78h] [rbp-19h]
  _BYTE v18[24]; // [rsp+88h] [rbp-9h] BYREF
  __int128 v19; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v17 = -2LL;
  *(_OWORD *)v14 = 0LL;
  if ( !Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
          a1,
          (const struct _GUID *)(a1 + 88),
          (_QWORD *)(a1 + 104),
          (__int64 *)v14) )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1DA,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    goto LABEL_15;
  }
  *(_QWORD *)v18 = a2;
  *(_QWORD *)&v18[8] = a3;
  *(_QWORD *)&v18[16] = a1;
  wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)v15, (__int128 *)v18);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1)
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1)
    || *((_DWORD *)v14[0] + 10) < a4 )
  {
    v19 = *(_OWORD *)(a1 + 88);
    *(__m128i *)&v18[4] = _mm_load_si128((const __m128i *)&_xmm);
    *(_DWORD *)v18 = 0;
    *(_DWORD *)&v18[16] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v18[4], 12));
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 128LL))(a1, v18);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0;
      v12 = Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v18, (__int64)&v19, 1);
      if ( (unsigned __int64)v12[3] >= 8 )
        v12 = (__int64 *)*v12;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        a2,
        a3,
        0x10u,
        0x9C4u,
        0,
        1,
        (__int64)L"Alternative trace preempted successfully. Pre-empted trace was owned by: %s.",
        v12);
      std::wstring::_Tidy(v18, 1, 0LL);
      v8 = 0;
      goto LABEL_13;
    }
    v9 = (unsigned int)v11;
    v10 = 507LL;
  }
  else
  {
    v8 = -2017128446;
    v9 = 2277838850LL;
    v10 = 526LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)v9);
LABEL_13:
  if ( v16 )
  {
    v16 = 0;
    lambda_56241a382c153e86c23ca3e9e69bdef1_::operator()(v15);
  }
LABEL_15:
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return v8;
}
