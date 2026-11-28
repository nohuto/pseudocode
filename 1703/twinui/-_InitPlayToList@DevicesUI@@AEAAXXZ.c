/*
 * XREFs of ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804EEA70 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x1804EEB00 (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1804F5074 (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1804F53F4 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitPlayToList(DevicesUI *this)
{
  DeviceFlow *pFlowContract; // rcx
  signed int v3; // eax
  CCollapsibleDeviceList *v4; // rax
  CCollapsibleDeviceList *v5; // rbx
  int v6; // eax
  IUnknown *ptr; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  Microsoft::WRL::ComPtr<IPlayToCharmSession> spCharmSession; // [rsp+30h] [rbp+8h] BYREF

  spCharmSession.ptr_ = 0LL;
  pFlowContract = this->_pFlowContract;
  v3 = !pFlowContract->contractSupportInfo.fAppSupport ? 0x80004005 : 0;
  if ( pFlowContract->contractSupportInfo.fAppSupport )
    v3 = AgileGitPtr::CopyLocal<IPlayToCharmSession>(
           (AgileGitPtr *)&pFlowContract[1],
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToCharmSession> >)&spCharmSession);
  if ( v3 < 0 )
    goto LABEL_14;
  v4 = (CCollapsibleDeviceList *)operator new(0x268uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
    CCollapsibleDeviceList::CCollapsibleDeviceList(v4, 0x2538u, 3u);
  else
    v5 = 0LL;
  this->_pDeviceList = v5;
  if ( v5 )
  {
    ptr = this->_spUnkUIObject.ptr_;
    v8 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    v6 = CCollapsibleDeviceList::Initialize(this->_pDeviceList, Descendent, ptr);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 < 0
    || spCharmSession.ptr_->Start(
         spCharmSession.ptr_,
         this->_pFlowContract->hwndMsgProxy,
         this->_spDeviceElementSource.ptr_) < 0 )
  {
LABEL_14:
    this->_pFlowContract->contractSupportInfo.fEvaluationComplete = 1;
    DevicesUI::_SyncUIToState(this);
  }
  else
  {
    CPlaytoDeviceList::AddLocalDevice((CPlaytoDeviceList *)this->_pDeviceList);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlayTargetsEnum_Start, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCharmSession);
}
