/*
 * XREFs of ??0Tracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010E460
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z @ 0x18010AE68 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N1@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::Tracer(__int64 a1, __int64 a2, char a3)
{
  std::wstring::wstring(a1);
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_WORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 66) = a3;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
