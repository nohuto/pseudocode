/*
 * XREFs of ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804E2E58
 * Callers:
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180464800 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE4A4 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_HandleNormalLayoutEnvChange(
        CAppLayoutOperation *this,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  int v4; // edi
  unsigned int v5; // r12d
  LANGID ThreadUILanguage_0; // ax
  char v7; // r15
  unsigned int v8; // r14d
  IAppLayoutBuilder *ptr; // rbx
  IAppLayoutItem *v10; // rbx
  bool v11; // al
  Microsoft::WRL::ComPtr<IAppLayoutItem> spAppItem; // [rsp+30h] [rbp-10h] BYREF
  int fForegroundApp; // [rsp+80h] [rbp+40h] BYREF
  unsigned int iBuffer; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  ((void (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->SetLayoutEnv)(this->_spAppLayoutNew.ptr_);
  this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_GUTTER);
  v5 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(pLayoutEnv);
  if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER) <= v5
    || this->_spAppLayoutNew.ptr_->FindBufferItem(this->_spAppLayoutNew.ptr_, 0LL, &iBuffer) < 0
    || (v4 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, iBuffer), v4 >= 0) )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    {
      v7 = 1;
      v8 = 0;
    }
    else
    {
      v7 = 0;
      v8 = ((__int64 (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->GetItemCount)(this->_spAppLayoutNew.ptr_)
         - 1;
    }
    while ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP) > v5 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      fForegroundApp = 0;
      spAppItem.ptr_ = 0LL;
      ptr = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppItem);
      if ( ptr->GetItem(ptr, v8, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spAppItem.ptr_) >= 0 )
      {
        spApp.ptr_ = 0LL;
        v10 = spAppItem.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        if ( v10->GetApp(v10, &spApp.ptr_) >= 0 )
          spApp.ptr_->IsForeground(spApp.ptr_, &fForegroundApp);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      }
      v11 = 0;
      if ( !fForegroundApp )
      {
        v4 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, v8);
        v11 = v4 >= 0;
      }
      if ( !v7 || !v11 )
        v8 += v7 != 0 ? 1 : -1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppItem);
    }
    if ( v4 >= 0 && !this->_spAppLayoutNew.ptr_->GetItemCount(this->_spAppLayoutNew.ptr_) )
      return (unsigned int)this->_spAppLayoutNew.ptr_->AddBuffer(this->_spAppLayoutNew.ptr_, ALIL_LEFT, 0LL, 0LL);
  }
  return (unsigned int)v4;
}
