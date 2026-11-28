/*
 * XREFs of ?GetTaskWindow@CImmersiveApp@@UEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1802A6810
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@PEA_K@Z @ 0x1800B8B94 (-_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWi.c)
 */

__int64 __fastcall CImmersiveApp::GetTaskWindow(
        CImmersiveApp *this,
        const struct CTaskWindowFinder *a2,
        struct ITaskWindow **a3)
{
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  return CImmersiveApp::CImmersiveWindowCollection::_GetWindow((CImmersiveApp *)((char *)this + 136), a2, a3, &v4);
}
