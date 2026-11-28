/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x180042AF0
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180042CC0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801E5C40 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        IImmersiveApplicationArray **ppApps)
{
  __int64 result; // rax
  IImmersiveApplicationArrayService *ptr; // rcx

  *ppApps = 0LL;
  result = 2147947423LL;
  ptr = this->_spAppListService.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IImmersiveApplicationArrayService *))ptr->GetImmersiveApplicationArray)(ptr);
  return result;
}
