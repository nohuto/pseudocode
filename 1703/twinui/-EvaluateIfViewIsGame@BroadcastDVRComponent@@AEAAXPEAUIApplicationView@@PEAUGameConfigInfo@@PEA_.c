/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801EF594 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801EF94C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801EFD30 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801F0020 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x18004B3A0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18004B660 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18004BFE4 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180063744 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        GameConfigInfo *pConfigInfo,
        bool *pfIsXboxApp,
        IWinRTApplicationView **phWnd,
        IApplicationView **phWndRoot)
{
  bool v10; // r12
  HWND__ *v11; // rcx
  IApplicationView *ptr; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  IsGameManager *v15; // rcx
  bool v16; // sf
  IsGameManager_vtbl *v17; // rax
  __int64 (__fastcall *IsWin32GameFromHwnd)(IsGameManager *, HWND, GameConfigInfo *); // rax
  IWinRTApplicationView *v19; // rdx
  int v20; // eax
  wchar_t *v21; // rcx
  const wchar_t *pwszAppId; // rax
  HWND__ *v23; // rcx
  IWin32ApplicationView *v24; // rbx
  IImmersiveApplication *v25; // rcx
  bool v26; // bl
  IsGameManager *v27; // rcx
  __int64 (__fastcall *IsGameFromAppId)(IsGameManager *, const wchar_t *, GameConfigInfo *); // rax
  int v29; // eax
  IImmersiveApplication *v30; // r14
  IImmersiveApplicationWindow *v31; // rcx
  IImmersiveApplication *v32; // r14
  IImmersiveApplicationWindow *v33; // rcx
  const wchar_t *cchStringData; // r14
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v36; // rax
  IImmersiveApplicationWindow *v37; // rcx
  IImmersiveApplication *v38; // rcx
  IWin32ApplicationView *v39; // rcx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+50h] [rbp-31h] BYREF
  HWND__ *hWndRoot; // [rsp+58h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+60h] [rbp-21h] BYREF
  IApplicationView *v44; // [rsp+68h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pwzAppId; // [rsp+70h] [rbp-11h] BYREF
  __int64 v46; // [rsp+88h] [rbp+7h]
  IWinRTApplicationView *fIsExpanded; // [rsp+E0h] [rbp+5Fh] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spImmersiveAppWindow; // [rsp+E8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+F0h] [rbp+6Fh] BYREF

  pwzAppId._pszStringData = (wchar_t *)-2LL;
  v44 = pView;
  if ( pView )
    pView->AddRef(pView);
  hWndRoot = 0LL;
  spWinRTView.ptr_ = 0LL;
  spView.ptr_ = 0LL;
  v10 = 0;
  *(_WORD *)&pConfigInfo->fIsGame = 0;
  pConfigInfo->fIsExplorer = 0;
  *pfIsXboxApp = 0;
  v11 = hWndRoot;
  if ( hWndRoot )
  {
    hWndRoot = 0LL;
    (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&hWndRoot) >= 0 )
  {
    fIsExpanded = 0LL;
    if ( (*(int (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IWinRTApplicationView> *))(*(_QWORD *)hWndRoot + 24LL))(
           hWndRoot,
           &spWinRTView) >= 0 )
    {
      ptr = (IApplicationView *)spWinRTView.ptr_;
      Ancestor = GetAncestor((HWND)spWinRTView.ptr_, 2u);
      if ( Ancestor )
        ptr = (IApplicationView *)Ancestor;
      spView.ptr_ = ptr;
    }
    if ( !this->_spIsGameManager.ptr_ )
      goto LABEL_54;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                                 (HWND)spWinRTView.ptr_,
                                 (wchar_t **)&fIsExpanded);
    v15 = (IsGameManager *)this->_spIsGameManager.ptr_;
    v16 = ImmersiveAppIdFromWindow < 0;
    v17 = v15->__vftable;
    if ( v16 )
    {
      IsWin32GameFromHwnd = (__int64 (__fastcall *)(IsGameManager *, HWND, GameConfigInfo *))v17->IsWin32GameFromHwnd;
      v19 = spWinRTView.ptr_;
      if ( IsWin32GameFromHwnd == IsGameManager::IsWin32GameFromHwnd )
      {
        v20 = IsGameManager::IsWin32GameFromHwnd(v15, (HWND)spWinRTView.ptr_, pConfigInfo);
        goto LABEL_14;
      }
    }
    else
    {
      v10 = 1;
      v19 = fIsExpanded;
      IsWin32GameFromHwnd = (__int64 (__fastcall *)(IsGameManager *, HWND, GameConfigInfo *))v17->IsGameFromAppId;
    }
    v20 = IsWin32GameFromHwnd(v15, (HWND)v19, pConfigInfo);
LABEL_14:
    if ( v20 >= 0 )
    {
LABEL_15:
      v21 = (wchar_t *)fIsExpanded;
      fIsExpanded = 0LL;
      CoTaskMemFree(v21);
      goto LABEL_16;
    }
LABEL_54:
    pConfigInfo->fIsGame = 0;
    goto LABEL_15;
  }
  spWin32View.ptr_ = 0LL;
  spImmersiveApp.ptr_ = 0LL;
  spImmersiveAppWindow.ptr_ = 0LL;
  if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWin32View) >= 0 )
  {
    v24 = spWin32View.ptr_;
    v25 = spImmersiveApp.ptr_;
    if ( spImmersiveApp.ptr_ )
    {
      spImmersiveApp.ptr_ = 0LL;
      v25->Release(v25);
    }
    if ( v24->GetWindow(v24, (HWND__ **)&spImmersiveApp) >= 0 )
    {
      pwzAppId._cchStringData = 0LL;
      pwzAppId._cchStringDataCapacity = -1LL;
      v46 = -1LL;
      if ( spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, (wchar_t **)&pwzAppId._cchStringData) < 0 )
      {
LABEL_45:
        if ( pwzAppId._cchStringData )
        {
          CoTaskMemFree((LPVOID)pwzAppId._cchStringData);
          pwzAppId._cchStringData = 0LL;
        }
        pwzAppId._cchStringDataCapacity = 0LL;
        v46 = 0LL;
        goto LABEL_48;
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
      if ( BroadcastDVRComponent::IsExpandedResources((BroadcastDVRComponent *)v27, pView, (bool *)&fIsExpanded) >= 0
        && (_BYTE)fIsExpanded )
      {
        pConfigInfo->fIsGame = 1;
      }
      v30 = spImmersiveApp.ptr_;
      v31 = spImmersiveAppWindow.ptr_;
      if ( spImmersiveAppWindow.ptr_ )
      {
        spImmersiveAppWindow.ptr_ = 0LL;
        v31->Release(v31);
      }
      if ( v30->GetWindows(
             v30,
             IAGWF_STRONGLY_NAMED,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             (void **)&spImmersiveAppWindow.ptr_) >= 0 )
        spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, (HWND__ **)&spWinRTView);
      v32 = spImmersiveApp.ptr_;
      v33 = spImmersiveAppWindow.ptr_;
      if ( spImmersiveAppWindow.ptr_ )
      {
        spImmersiveAppWindow.ptr_ = 0LL;
        v33->Release(v33);
      }
      if ( v32->GetWindows(
             v32,
             IAGWF_FRAME,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             (void **)&spImmersiveAppWindow.ptr_) >= 0 )
        spImmersiveAppWindow.ptr_->GetNativeWindow(spImmersiveAppWindow.ptr_, (HWND__ **)&spView);
      cchStringData = (const wchar_t *)pwzAppId._cchStringData;
      if ( pwzAppId._cchStringData )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(c_XboxGamesAppId._hstring, 0LL);
        if ( !_wcsicmp(StringRawBuffer, cchStringData) )
        {
LABEL_44:
          *pfIsXboxApp = v26;
          goto LABEL_45;
        }
        cchStringData = (const wchar_t *)pwzAppId._cchStringData;
      }
      v36 = WindowsGetStringRawBuffer(c_XboxGamesBetaAppId._hstring, 0LL);
      if ( _wcsicmp(v36, cchStringData) )
        v26 = 0;
      goto LABEL_44;
    }
  }
LABEL_48:
  v37 = spImmersiveAppWindow.ptr_;
  if ( spImmersiveAppWindow.ptr_ )
  {
    spImmersiveAppWindow.ptr_ = 0LL;
    v37->Release(v37);
  }
  v38 = spImmersiveApp.ptr_;
  if ( spImmersiveApp.ptr_ )
  {
    spImmersiveApp.ptr_ = 0LL;
    v38->Release(v38);
  }
  v39 = spWin32View.ptr_;
  if ( spWin32View.ptr_ )
  {
    spWin32View.ptr_ = 0LL;
    v39->Release(v39);
  }
LABEL_16:
  *phWndRoot = spView.ptr_;
  *phWnd = spWinRTView.ptr_;
  pwszAppId = WindowsGetStringRawBuffer(pConfigInfo->presenceId._hstring, 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    spWinRTView.ptr_,
    spView.ptr_,
    pConfigInfo->fIsGame,
    pConfigInfo->fIsBlocked,
    pConfigInfo->fIsModern,
    pwszAppId,
    *pfIsXboxApp,
    v10);
  v23 = hWndRoot;
  if ( hWndRoot )
  {
    hWndRoot = 0LL;
    (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v44 = 0LL;
  pView->Release(pView);
}
