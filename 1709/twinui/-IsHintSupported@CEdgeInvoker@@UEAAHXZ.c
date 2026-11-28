/*
 * XREFs of ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x180018DD0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180016B80 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeInvoker::IsHintSupported(CEdgeInvoker *this)
{
  return (*(__int64 (__fastcall **)(int *))(*(_QWORD *)&this[-1]._rcWorkArea.top + 64LL))(&this[-1]._rcWorkArea.top);
}
