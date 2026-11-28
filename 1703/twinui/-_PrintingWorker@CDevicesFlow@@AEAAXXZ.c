/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x180127CCC
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803F6150 (-_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1804AE570 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *obj; // rcx
  HWND__ *hwndTop; // rcx
  char v4; // r15
  bool v5; // r14
  bool v6; // si
  __int64 v7; // rdx
  IPrintTaskPriv *ptr; // r9
  IPrintManagerPriv *v9; // rbx
  unsigned int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  bool v13; // sf
  IPrintTaskPriv_vtbl *v14; // rax
  PrintFlow *v15; // rax
  HWND__ *hwndMsgProxy; // rcx
  CRPCTimeout rpct; // [rsp+30h] [rbp-28h] BYREF
  unsigned int dwEnumFlags; // [rsp+90h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IPrintManagerPriv> spPrintMgrPriv; // [rsp+A0h] [rbp+48h] BYREF
  CCoTaskMemPtr<unsigned short> spszPrintError; // [rsp+A8h] [rbp+50h] BYREF

  obj = this->_ahPickersDismissed._obj;
  if ( obj )
    WaitForSingleObject(obj, 0x1388u);
  CRPCTimeout::CRPCTimeout(&rpct, 0x157Cu);
  hwndTop = this->_hwndTop;
  v4 = 0;
  v5 = 0;
  dwEnumFlags = 1;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(hwndTop) )
  {
    spPrintMgrPriv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintMgrPriv);
    if ( (int)QueryWindowService(
                this->_hwndSource,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &spPrintMgrPriv) >= 0 )
    {
      ptr = this->_spPrintTask.ptr_;
      if ( !ptr )
        goto LABEL_8;
      if ( (int)AgileGitPtr::Initialize(
                  &this->_spPrintContract._obj->spAgilePrintTask,
                  v7,
                  &GUID_27048c11_da95_4883_be94_382d87315c9e,
                  ptr) >= 0 )
      {
        this->_spPrintTask.ptr_->AttachConfigUI(this->_spPrintTask.ptr_);
LABEL_8:
        v4 = 1;
        if ( (int)AgileGitPtr::Initialize(
                    &this->_spPrintContract._obj->spAgilePrintMgrPriv,
                    v7,
                    &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                    spPrintMgrPriv.ptr_) >= 0 )
        {
          if ( this->_spPrintContract._obj->spAgilePrintTask._spAgileReference.ptr_ )
          {
            v5 = 1;
          }
          else
          {
            spPrintTask.ptr_ = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszPrintError);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Start);
            v9 = spPrintMgrPriv.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintTask);
            v10 = v9->RequestPrintTask(v9, 500u, &spPrintTask.ptr_, &spszPrintError._obj);
            v11 = v10;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintSourceEvaluate_Stop, v10);
            if ( v11 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v11 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( spPrintTask.ptr_->AttachConfigUI(spPrintTask.ptr_) >= 0 )
                {
                  v13 = (int)AgileGitPtr::Initialize(
                               &this->_spPrintContract._obj->spAgilePrintTask,
                               v12,
                               &GUID_27048c11_da95_4883_be94_382d87315c9e,
                               spPrintTask.ptr_) < 0;
                  v14 = spPrintTask.ptr_->__vftable;
                  if ( v13 )
                  {
                    ((void (*)(void))v14->DetachConfigUI)();
                  }
                  else
                  {
                    v14->GetEnumerationConstraintsFlags(spPrintTask.ptr_, &dwEnumFlags);
                    v5 = dwEnumFlags != 0;
                  }
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszPrintError);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintTask);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintMgrPriv);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spPrintTask,
    &this->_srwlock.SRWLock_);
  v15 = this->_spPrintContract._obj;
  this->_fPrintFlowReady = 1;
  v15->contractSupportInfo.fAppSupport = v4;
  this->_spPrintContract._obj->contractSupportInfo.fAppSupportNow = v5;
  this->_spPrintContract._obj->contractSupportInfo.fAppTimedOut = v6;
  this->_spPrintContract._obj->contractSupportInfo.dwEnumerationConstraintFlags = dwEnumFlags;
  hwndMsgProxy = this->_spPrintContract._obj->hwndMsgProxy;
  if ( hwndMsgProxy )
    PostMessageW(hwndMsgProxy, 0x414u, 0LL, 0LL);
  if ( this->_spPrintContract._obj->contractSupportInfo.fAppSupport )
    CoIncrementMTAUsage(&this->_hPrintMtaUsageCookie);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&spPrintTask);
  CBaseRPCTimeout::Disarm(&rpct);
}
