/*
 * XREFs of ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800405D8
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180040430 (-CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180056545 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(_QWORD *a1, __int64 a2)
{
  wil *v3; // rcx
  unsigned int v5; // [rsp+20h] [rbp-88h]
  _QWORD v6[8]; // [rsp+30h] [rbp-78h] BYREF
  LPWSTR v7[4]; // [rsp+70h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v7, a1);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v7);
  try
  {
    v6[0] = &std::_Func_impl<_lambda_876f4f268eec0562c5ce5ab341387cc7_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    v6[7] = v6;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v7, a2, v6);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v3);
    std::wstring::_Tidy(v7, 1, 0LL);
    return v5;
  }
  std::wstring::_Tidy(v7, 1, 0LL);
  return 0LL;
}
