/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D0350 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801D06C4 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801D0A60 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801D0ED4 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180009510 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x1800504DC (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18005FF10 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        GameConfigInfo *pConfigInfo,
        bool *pfIsXboxApp,
        HWND__ **phWnd,
        IApplicationView **phWndRoot)
{
  bool v10; // r13
  IWinRTApplicationView *ptr; // rcx
  HWND__ *v12; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  IsGameManager *v15; // rcx
  bool v16; // sf
  IsGameManager_vtbl *v17; // rax
  HRESULT (__fastcall *IsWin32GameFromHwnd)(IsGameManager *, HWND__ *, GameConfigInfo *); // rax
  HWND__ *v19; // rdx
  int v20; // eax
  wchar_t *v21; // rcx
  const wchar_t *pwszAppId; // rax
  IWinRTApplicationView *v23; // rcx
  HWND__ *v24; // rbx
  IWin32ApplicationView *v25; // rbx
  bool v26; // r14
  IsGameManager *v27; // rcx
  __int64 (__fastcall *IsGameFromAppId)(IsGameManager *, const wchar_t *, GameConfigInfo *); // rax
  int v29; // eax
  IWin32ApplicationView *v30; // rbx
  IWin32ApplicationView *v31; // rbx
  const wchar_t *cchStringData; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v34; // rax
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+50h] [rbp-31h] BYREF
  HWND__ *hWndRoot; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+60h] [rbp-21h] BYREF
  IApplicationView *v39; // [rsp+68h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pwzAppId; // [rsp+70h] [rbp-11h] BYREF
  __int64 v41; // [rsp+88h] [rbp+7h]
  wchar_t *fIsExpanded; // [rsp+E0h] [rbp+5Fh] BYREF
  HWND__ *hWnd; // [rsp+E8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spImmersiveAppWindow; // [rsp+F0h] [rbp+6Fh] BYREF

  pwzAppId._pszStringData = (wchar_t *)-2LL;
  v39 = pView;
  if ( pView )
    pView->AddRef(pView);
  spWinRTView.ptr_ = 0LL;
  hWnd = 0LL;
  spView.ptr_ = 0LL;
  v10 = 0;
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  *pfIsXboxApp = 0;
  ptr = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWinRTView) >= 0 )
  {
    fIsExpanded = 0LL;
    if ( spWinRTView.ptr_->GetApplication(spWinRTView.ptr_, (IImmersiveApplication **)&hWnd) >= 0 )
    {
      v12 = hWnd;
      Ancestor = GetAncestor(hWnd, 2u);
      if ( Ancestor )
        v12 = Ancestor;
      spView.ptr_ = (IApplicationView *)v12;
    }
    if ( !this->_spIsGameManager.ptr_ )
      goto LABEL_41;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, &fIsExpanded);
    v15 = (IsGameManager *)this->_spIsGameManager.ptr_;
    v16 = ImmersiveAppIdFromWindow < 0;
    v17 = v15->__vftable;
    if ( v16 )
    {
      IsWin32GameFromHwnd = (HRESULT (__fastcall *)(IsGameManager *, HWND__ *, GameConfigInfo *))v17->IsWin32GameFromHwnd;
      v19 = hWnd;
      if ( IsWin32GameFromHwnd == IsGameManager::IsWin32GameFromHwnd )
      {
        v20 = IsGameManager::IsWin32GameFromHwnd(v15, hWnd, pConfigInfo);
        goto LABEL_14;
      }
    }
    else
    {
      v10 = 1;
      v19 = (HWND__ *)fIsExpanded;
      IsWin32GameFromHwnd = (HRESULT (__fastcall *)(IsGameManager *, HWND__ *, GameConfigInfo *))v17->IsGameFromAppId;
    }
    v20 = IsWin32GameFromHwnd(v15, v19, pConfigInfo);
LABEL_14:
    if ( v20 >= 0 )
    {
LABEL_15:
      v21 = fIsExpanded;
      fIsExpanded = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_16;
    }
LABEL_41:
    pConfigInfo->fIsGame = 0;
    goto LABEL_15;
  }
  hWndRoot = 0LL;
  spWin32View.ptr_ = 0LL;
  spImmersiveAppWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hWndRoot);
  if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&hWndRoot) >= 0 )
  {
    v24 = hWndRoot;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWin32View);
    if ( (*(int (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IWin32ApplicationView> *))(*(_QWORD *)v24 + 24LL))(
           v24,
           &spWin32View) >= 0 )
    {
      pwzAppId._cchStringData = 0LL;
      pwzAppId._cchStringDataCapacity = 0LL;
      v41 = 0LL;
      v25 = spWin32View.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pwzAppId._cchStringData);
      pwzAppId._cchStringDataCapacity = -1LL;
      v41 = -1LL;
      if ( ((int (__fastcall *)(IWin32ApplicationView *, unsigned __int64 *))v25->GetCloakableWindows)(
             v25,
             &pwzAppId._cchStringData) < 0 )
      {
LABEL_39:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pwzAppId._cchStringData);
        goto LABEL_40;
      }
      v26 = 1;
      pConfigInfo->fIsModern = 1;
      v27 = (IsGameManager *)this->_spIsGameManager.ptr_;
      if ( !v27
        || ((IsGameFromAppId = (__int64 (__fastcall *)(IsGameManager *, const wchar_t *, GameConfigInfo *))v27->IsGameFromAppId,
             IsGameFromAppId != IsGameManager::IsGameFromAppId)
          ? (v29 = IsGameFromAppId(v27, (const wchar_t *)pwzAppId._cchStringData, pConfigInfo))
          : (v29 = IsGameManager::IsGameFromAppId(v27, (const wchar_t *)pwzAppId._cchStringData, pConfigInfo)),
            v29 < 0) )
      {
        pConfigInfo->fIsGame = 0;
      }
      LOBYTE(fIsExpanded) = 0;
      if ( (int)BroadcastDVRComponent::IsExpandedResources((BroadcastDVRComponent *)v27, pView, (bool *)&fIsExpanded) >= 0
        && (_BYTE)fIsExpanded )
      {
        pConfigInfo->fIsGame = 1;
      }
      v30 = spWin32View.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAppWindow);
      if ( ((int (__fastcall *)(IWin32ApplicationView *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))v30->GetWindow)(
             v30,
             1LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &spImmersiveAppWindow) >= 0 )
        spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, &hWnd);
      v31 = spWin32View.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAppWindow);
      if ( ((int (__fastcall *)(IWin32ApplicationView *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> *))v31->GetWindow)(
             v31,
             5LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &spImmersiveAppWindow) >= 0 )
        spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, (HWND__ **)&spView);
      cchStringData = (const wchar_t *)pwzAppId._cchStringData;
      if ( pwzAppId._cchStringData )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(c_XboxGamesAppId._hstring, 0LL);
        if ( !_wcsicmp(StringRawBuffer, cchStringData) )
        {
LABEL_38:
          *pfIsXboxApp = v26;
          goto LABEL_39;
        }
        cchStringData = (const wchar_t *)pwzAppId._cchStringData;
      }
      v34 = WindowsGetStringRawBuffer(c_XboxGamesBetaAppId._hstring, 0LL);
      if ( _wcsicmp(v34, cchStringData) )
        v26 = 0;
      goto LABEL_38;
    }
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAppWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWin32View);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hWndRoot);
LABEL_16:
  *phWndRoot = spView.ptr_;
  *phWnd = hWnd;
  pwszAppId = WindowsGetStringRawBuffer(pConfigInfo->presenceId._hstring, 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hWnd,
    spView.ptr_,
    pConfigInfo->fIsGame,
    pConfigInfo->fIsBlocked,
    pConfigInfo->fIsModern,
    pwszAppId,
    *pfIsXboxApp,
    v10);
  v23 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v23->Release(v23);
  }
  v39 = 0LL;
  pView->Release(pView);
}
