/*
 * XREFs of ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x1800D49EC
 * Callers:
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800D493C (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800D3C20 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D4774 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Get@?$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC5B0 (-Get@-$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::_CommitDismissView(CMultitaskingViewControllerBase *this)
{
  ISwitchItem *ptr; // rdi
  bool dismiss; // si
  bool animate; // r14
  IMultitaskingViewHost *v5; // rax
  WeakReference::CWeakReference<CAltTabViewHost> *v6; // rbx
  IAnimatedDismissableHost *v7; // rcx
  HRESULT (__fastcall *Get)(WeakReference::CWeakReference<CAltTabViewHost> *, const _GUID *, void **); // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  HRESULT (__fastcall *DismissView)(IMultitaskingViewHost *); // rax
  WeakReference::IWeakReference *v13; // rcx
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v15; // [rsp+28h] [rbp-18h] BYREF
  CMultitaskingViewControllerBase::PendingDismissData dismissData; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewHost> spHost; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAnimatedDismissableHost> spAnimatedHost; // [rsp+68h] [rbp+28h] BYREF

  if ( !this->_pendingDismiss.dismiss )
    return;
  ptr = this->_pendingDismiss.spItemSwitchedTo.ptr_;
  dismiss = this->_pendingDismiss.dismiss;
  animate = this->_pendingDismiss.animate;
  dismissData.dismiss = dismiss;
  dismissData.animate = animate;
  dismissData.spItemSwitchedTo.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  *(_WORD *)&this->_pendingDismiss.dismiss = 0;
  v5 = (IMultitaskingViewHost *)this->_pendingDismiss.spItemSwitchedTo.ptr_;
  v15.ptr_ = 0LL;
  this->_pendingDismiss.spItemSwitchedTo.ptr_ = 0LL;
  spHost.ptr_ = v5;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spHost);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  spAnimatedHost.ptr_ = 0LL;
  if ( !animate )
    goto LABEL_5;
  v13 = this->_spHost.ptr_;
  if ( !v13 )
    goto LABEL_5;
  v14 = v13->Get(v13, &GUID_334ba746_d848_47e3_beb7_05c9254f34fc, (void **)&spAnimatedHost.ptr_);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x105u,
      "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp",
      v14);
LABEL_5:
    spHost.ptr_ = 0LL;
    if ( dismiss )
    {
      v6 = (WeakReference::CWeakReference<CAltTabViewHost> *)this->_spHost.ptr_;
      if ( v6 )
      {
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spHost);
        Get = (HRESULT (__fastcall *)(WeakReference::CWeakReference<CAltTabViewHost> *, const _GUID *, void **))v6->Get;
        v9 = Get == WeakReference::CWeakReference<CAltTabViewHost>::Get
           ? WeakReference::CWeakReference<CAltTabViewHost>::Get(
               v6,
               &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9,
               (void **)&spHost.ptr_)
           : Get(v6, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, (void **)&spHost.ptr_);
        if ( v9 >= 0 )
        {
          DismissView = spHost.ptr_->DismissView;
          if ( (char *)DismissView == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::DismissView )
            CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((CMultitaskingViewHostBase<IAltTabViewHost> *)spHost.ptr_);
          else
            ((void (__fastcall *)(IMultitaskingViewHost *, __int64 (__fastcall *)(CMultitaskingViewHostBase<IAltTabViewHost> *), __int64, __int64))DismissView)(
              spHost.ptr_,
              CMultitaskingViewHostBase<IAltTabViewHost>::DismissView,
              v10,
              v11);
        }
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spHost);
    goto LABEL_8;
  }
  spAnimatedHost.ptr_->AnimateDismissView(spAnimatedHost.ptr_, ptr);
LABEL_8:
  v7 = spAnimatedHost.ptr_;
  if ( spAnimatedHost.ptr_ )
  {
    spAnimatedHost.ptr_ = 0LL;
    v7->Release(v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dismissData.spItemSwitchedTo);
}
