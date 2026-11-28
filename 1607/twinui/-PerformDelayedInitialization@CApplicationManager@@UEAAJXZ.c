/*
 * XREFs of ?PerformDelayedInitialization@CApplicationManager@@UEAAJXZ @ 0x18007D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DelayedInitialization@CAppViewManager@@UEAAXXZ @ 0x1800C2730 (-DelayedInitialization@CAppViewManager@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::PerformDelayedInitialization(CApplicationManager *this)
{
  CAppViewManager *v1; // rcx
  void (*v2)(void); // rax

  v1 = (CAppViewManager *)*((_QWORD *)this + 58);
  v2 = *(void (**)(void))(*(_QWORD *)v1 + 88LL);
  if ( (char *)v2 == (char *)CAppViewManager::DelayedInitialization )
    CAppViewManager::DelayedInitialization(v1);
  else
    v2();
  return 0LL;
}
