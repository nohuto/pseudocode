/*
 * XREFs of ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18000EAFC
 * Callers:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTracer::CTracer(__int64 a1, __int64 a2, char a3)
{
  std::wstring::wstring(a1, a2);
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_WORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 66) = a3;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  return a1;
}
