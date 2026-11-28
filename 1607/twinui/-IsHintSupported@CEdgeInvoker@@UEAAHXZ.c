/*
 * XREFs of ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x18000B210
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000B890 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::IsHintSupported(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 64LL))((char *)this - 16);
}
