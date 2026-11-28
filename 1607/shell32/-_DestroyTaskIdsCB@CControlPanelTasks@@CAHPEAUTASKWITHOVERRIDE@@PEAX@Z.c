/*
 * XREFs of ?_DestroyTaskIdsCB@CControlPanelTasks@@CAHPEAUTASKWITHOVERRIDE@@PEAX@Z @ 0x18013A4D0
 * Callers:
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskIdsCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[2]);
  CoTaskMemFree(p[4]);
  return 1LL;
}
