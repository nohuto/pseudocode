/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804F3C50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1804F4CB8 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(DeviceHierarchy *this)
{
  HWND__ *hwndMsgProxy; // rcx
  IModernPrintQueue *ptr; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !this->_fCharmActionCompleted && this->_spSqmWriter.ptr_ )
    DeviceHierarchy::_WriteUserActionSqm(this, DH_Dismiss);
  hwndMsgProxy = this->_hwndMsgProxy;
  if ( hwndMsgProxy )
    DestroyWindow(hwndMsgProxy);
  ptr = this->_spPrintQueue.ptr_;
  if ( ptr )
    ptr->Detach(ptr);
  FlowUIBase::OnDestroy(this);
}
