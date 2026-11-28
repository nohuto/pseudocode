/*
 * XREFs of ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804F0D74
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804F0668 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1804F53F4 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitProjectList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  signed int v4; // eax
  IUnknown *ptr; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax

  v2 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_peHost = 0LL;
    v2->_pePendingList = 0LL;
    v2->_nAccResId = 9530;
    v2->_spDeviceElementView.ptr_ = 0LL;
    v2->_spDeviceTileBuilder.ptr_ = 0LL;
    v2->_spDeviceElementSource.ptr_ = 0LL;
    v2->_fEnumerationComplete = 0;
  }
  else
  {
    v3 = 0LL;
  }
  this->_pDeviceList = v3;
  v4 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    ptr = this->_spUnkUIObject.ptr_;
    v6 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v4 = CCollapsibleDeviceList::Initialize(v3, Descendent, ptr);
  }
  if ( v4 < 0
    || (v8 = StrToID(L"eErrorPlaceHolder"),
        v9 = DirectUI::Element::FindDescendent(this, v8),
        (int)DirectUI::Element::SetLayoutPos(v9, -3) < 0)
    || this->_spProjectCharmSession.ptr_->StartMiracastDeviceEnumeration(this->_spProjectCharmSession.ptr_) < 0 )
  {
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
  else
  {
    DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    if ( this->_spProjectCharmSession.ptr_->IsInitialMiracastDeviceEnumerationComplete(this->_spProjectCharmSession.ptr_) )
    {
      this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
      DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    }
  }
}
