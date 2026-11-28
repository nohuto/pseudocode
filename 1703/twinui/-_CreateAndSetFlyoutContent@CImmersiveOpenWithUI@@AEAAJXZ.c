/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297FAC
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180197BF8 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180294E88 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18029BED8 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18029C3F4 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804C5020 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  unsigned int v1; // edx
  int inited; // edi
  const wchar_t *v4; // rdx
  HINSTANCE__ *v5; // rcx
  const DirectUI::PropertyInfo *const *v6; // r8
  unsigned int v7; // r9d
  const wchar_t *v8; // rdx
  HINSTANCE__ *v9; // rcx
  const DirectUI::PropertyInfo *const *v10; // r8
  unsigned int v11; // r9d
  const wchar_t *v12; // rdx
  HINSTANCE__ *v13; // rcx
  const DirectUI::PropertyInfo *const *v14; // r8
  unsigned int v15; // r9d
  DirectUI::Element **p_peRoot; // rbx
  IPopupEventHandler *ptr; // rbx
  IPopupWindow *v18; // rdi
  Microsoft::WRL::ComPtr<IPopupEventHandler> *v19; // rax
  int v20; // eax
  IPopupEventHandler *v21; // rcx
  bool pdwDeferCookie; // [rsp+20h] [rbp-20h]
  bool pdwDeferCookiea; // [rsp+20h] [rbp-20h]
  bool pdwDeferCookieb; // [rsp+20h] [rbp-20h]
  __int128 v26; // [rsp+30h] [rbp-10h] BYREF
  unsigned int dwDeferCookie; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callback; // [rsp+68h] [rbp+28h] BYREF

  v1 = 65538;
  if ( this->_displayDeviceType != DEVICE_IMMERSIVE )
    v1 = 196610;
  inited = CDUIResourceManager::InitThread(&g_ImmersiveOpenWithDUILifetimeManager, v1, DRMIF_DEFAULT);
  if ( inited >= 0 )
  {
    this->_fDUIInit = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register(
                 v5,
                 v4,
                 v6,
                 v7,
                 pdwDeferCookie);
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register(
                   v9,
                   v8,
                   v10,
                   v11,
                   pdwDeferCookiea);
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
                     v13,
                     v12,
                     v14,
                     v15,
                     pdwDeferCookieb);
          if ( inited < 0 )
            goto LABEL_22;
          p_peRoot = &this->_peRoot;
          inited = CDUIResourceManager::CreateElement(
                     &g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &dwDeferCookie,
                     &this->_peRoot);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     &this->_spListener,
                     *p_peRoot,
                     &this->CSafeElementListenerCB);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_22;
          inited = DirectUI::Element::SetVisible(*p_peRoot, 1);
          if ( inited < 0 )
            goto LABEL_22;
          DirectUI::Element::EndDefer(*p_peRoot, dwDeferCookie);
          inited = this->_spPopupWindow.ptr_->SetDUIContent(this->_spPopupWindow.ptr_, *p_peRoot);
          if ( inited < 0 )
            goto LABEL_22;
          CImmersiveOpenWithUI::InitializeFocus(this);
          DWORD2(v26) = 0;
          *(_QWORD *)&v26 = CImmersiveOpenWithUI::OnDismissCommand;
          Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
            &callback,
            (AccountsSettingsController *)this,
            &v26);
          ptr = callback.ptr_;
          if ( callback.ptr_ )
            inited = this->_spPopupWindow.ptr_->put_DismissEvent(this->_spPopupWindow.ptr_, callback.ptr_);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            DWORD2(v26) = 0;
            v18 = this->_spPopupWindow.ptr_;
            *(_QWORD *)&v26 = CImmersiveOpenWithUI::OnDestroyEvent;
            v19 = Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
                    &callback,
                    (AccountsSettingsController *)this,
                    &v26);
            v20 = v18->put_DestroyEvent(v18, v19->ptr_);
            v21 = callback.ptr_;
            inited = v20;
            if ( callback.ptr_ )
            {
              callback.ptr_ = 0LL;
              v21->Release(v21);
            }
          }
          if ( ptr )
            ptr->Release(ptr);
          if ( inited < 0 )
LABEL_22:
            DirectUI::Element::Destroy(this->_peRoot, 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
