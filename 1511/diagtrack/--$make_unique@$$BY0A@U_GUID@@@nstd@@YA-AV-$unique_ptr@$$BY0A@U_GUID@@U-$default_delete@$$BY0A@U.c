/*
 * XREFs of ??$make_unique@$$BY0A@U_GUID@@@nstd@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@_K@Z @ 0x1800DE5F0
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F2480 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18008B0D4 (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

_QWORD *__fastcall nstd::make_unique<_GUID [0]>(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = saturated_mul(a2, 0x10uLL);
  v4 = operator new[](v3);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
