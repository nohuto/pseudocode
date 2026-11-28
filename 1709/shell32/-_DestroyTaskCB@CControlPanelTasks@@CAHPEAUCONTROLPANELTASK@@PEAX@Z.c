/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x1800F9FA0
 * Callers:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x1800AB3B0 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CTaskCondition *v3; // rcx
  void (*v5)(void); // rax

  CoTaskMemFree(p[4]);
  CoTaskMemFree(p[10]);
  CoTaskMemFree(p[6]);
  CoTaskMemFree(p[5]);
  CoTaskMemFree(p[11]);
  v3 = (CTaskCondition *)p[7];
  p[7] = 0LL;
  if ( v3 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)CTaskCondition::Release )
      CTaskCondition::Release(v3);
    else
      v5();
  }
  return 1LL;
}
