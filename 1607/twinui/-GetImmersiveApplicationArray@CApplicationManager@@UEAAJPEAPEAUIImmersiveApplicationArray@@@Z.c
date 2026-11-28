/*
 * XREFs of ?GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007D680
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800C11D0 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18015AC94 (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18016468C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007C2C0 (-GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationManager::GetImmersiveApplicationArray(
        CApplicationManager *this,
        struct IImmersiveApplicationArray **a2)
{
  CApplicationManager *v4; // rcx
  __int64 (__fastcall *v5)(CApplicationManager *, struct IImmersiveApplicationArray **); // rax
  unsigned int ImmersiveApplicationArraySafe; // eax
  unsigned int v7; // ebx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CApplicationManager *)((char *)this + 72);
  v5 = *(__int64 (__fastcall **)(CApplicationManager *, struct IImmersiveApplicationArray **))(*((_QWORD *)this + 9)
                                                                                             + 48LL);
  if ( v5 == CApplicationManager::GetImmersiveApplicationArraySafe )
    ImmersiveApplicationArraySafe = CApplicationManager::GetImmersiveApplicationArraySafe(v4, a2);
  else
    ImmersiveApplicationArraySafe = v5(v4, a2);
  v7 = ImmersiveApplicationArraySafe;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v7;
}
