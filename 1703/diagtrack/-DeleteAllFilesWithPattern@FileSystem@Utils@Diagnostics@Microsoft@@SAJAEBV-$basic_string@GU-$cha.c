/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180076B24
 * Callers:
 *     ?CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000E4C0 (-CancelTracingHelper@CAlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::catch$646 @ 0x180089BC0 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--catch$646.c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9E64 (-Save@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148DC8 (-MergeShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(const void **a1, void *a2)
{
  wil *v3; // rcx
  unsigned int v5; // [rsp+20h] [rbp-88h]
  _QWORD v6[8]; // [rsp+30h] [rbp-78h] BYREF
  const void *Src[4]; // [rsp+70h] [rbp-38h] BYREF

  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
  try
  {
    v6[0] = off_18019CA08;
    v6[7] = v6;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(Src, a2, (__int64)v6);
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v3);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    return v5;
  }
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return 0LL;
}
