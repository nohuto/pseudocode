/*
 * XREFs of ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x18031C140
 * Callers:
 *     ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x18031AAC0 (-TryInvokeBack@CAllUpViewHost@@UEAAJXZ.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18031C180 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_UnregisterForBackEvents(CAllUpViewHost *this)
{
  if ( this->_dwBackContractCookie )
  {
    ((void (__fastcall *)(IShellTargetingContractManager *))this->_spShellTargetingContractManager.ptr_->UnregisterContract)(this->_spShellTargetingContractManager.ptr_);
    this->_dwBackContractCookie = 0;
  }
  return 0LL;
}
