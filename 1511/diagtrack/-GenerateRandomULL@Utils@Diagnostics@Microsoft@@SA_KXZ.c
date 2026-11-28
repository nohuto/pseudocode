/*
 * XREFs of ?GenerateRandomULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800CF544
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800CD838 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::GenerateRandomULL(void)
{
  NTSTATUS v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pbBuffer; // [rsp+30h] [rbp+8h] BYREF

  v0 = BCryptGenRandom(0LL, (PUCHAR)&pbBuffer, 8u, 3u);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1696LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v0);
    __debugbreak();
  }
  return pbBuffer;
}
