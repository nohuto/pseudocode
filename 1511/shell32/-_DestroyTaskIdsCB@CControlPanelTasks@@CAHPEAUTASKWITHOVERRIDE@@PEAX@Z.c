/*
 * XREFs of ?_DestroyTaskIdsCB@CControlPanelTasks@@CAHPEAUTASKWITHOVERRIDE@@PEAX@Z @ 0x18014DE80
 * Callers:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskIdsCB(LPVOID *p, void *pData)
{
  CoTaskMemFree(p[2]);
  CoTaskMemFree(p[4]);
  return 1LL;
}
