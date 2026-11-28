/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801FB4F8
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1801FAE90 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x1803D8280 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int ppv,
        IShellItem *dwIndex,
        void **riid)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+50h] [rbp+18h] BYREF

  spsi.ptr_ = dwIndex;
  *riid = 0LL;
  v6 = -2147024809;
  if ( this->_psiaSelection )
  {
    spsi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
    v6 = this->_psiaSelection->GetItemAt(this->_psiaSelection, 0, (IShellItem **)&spsi);
    if ( v6 >= 0 )
      v6 = spsi.ptr_->QueryInterface(spsi.ptr_, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, riid);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  }
  return (unsigned int)v6;
}
