/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTaskEnum@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18013DD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelTaskEnum::_DestroyTaskCB(LPVOID *a1, void *a2)
{
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[6]);
  return 1LL;
}
