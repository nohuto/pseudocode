/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18013A020
 * Callers:
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C6F70 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *a1, void *a2)
{
  CTaskCondition *v3; // rcx
  void (*v5)(void); // rax

  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[10]);
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[11]);
  v3 = (CTaskCondition *)a1[7];
  a1[7] = 0LL;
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
