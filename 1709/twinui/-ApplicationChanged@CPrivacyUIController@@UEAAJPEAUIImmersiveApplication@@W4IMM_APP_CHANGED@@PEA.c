/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180469690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_dS @ 0x1803CBC98 (WPP_SF_dS_ea_1803CBC98.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x180468E58 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x18046A378 (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(
        CPrivacyUIController *this,
        IImmersiveApplication *pChangedApplication,
        __int64 changes,
        HWND__ *__formal)
{
  int v4; // edi
  int v7; // edi
  IImmersiveApplication_vtbl *v8; // rax
  unsigned int v9; // edi
  Windows::Internal::TaskApartment v10; // ecx
  IUnknown **v11; // r8
  wchar_t *pszAppId; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+40h] [rbp-30h] BYREF
  CPrivacyUIController::ApplicationChanged::__l8::<lambda_61c49483325dff09224f8744cb10d8ac> dwMillisecondsFromNow; // [rsp+48h] [rbp-28h] BYREF
  int fBackgroundCapable; // [rsp+A0h] [rbp+30h] BYREF

  v4 = changes;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
  }
  if ( ((v4 - 6) & 0xFFFFFFF7) != 0 )
  {
    return 0;
  }
  else
  {
    v8 = pChangedApplication->__vftable;
    pszAppId = 0LL;
    v7 = ((__int64 (__fastcall *)(IImmersiveApplication *, wchar_t **, __int64, HWND__ *))v8->GetApplicationId)(
           pChangedApplication,
           &pszAppId,
           changes,
           __formal);
    if ( v7 >= 0 )
    {
      fBackgroundCapable = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(this, pszAppId, &fBackgroundCapable);
      v9 = 3000;
      if ( fBackgroundCapable == 1 )
        v9 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          WPP_5118353196d9333f8bea7035656e2482_Traceguids,
          v9,
          pszAppId);
      }
      spThis.ptr_ = this;
      if ( this )
        _InterlockedIncrement(&this->refcount_);
      spApp.ptr_ = pChangedApplication;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spApp);
      dwMillisecondsFromNow.pszAppId = pszAppId;
      dwMillisecondsFromNow.__this = this;
      dwMillisecondsFromNow.spThis.ptr_ = this;
      if ( this )
        _InterlockedIncrement(&this->refcount_);
      dwMillisecondsFromNow.spApp.ptr_ = pChangedApplication;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&dwMillisecondsFromNow.spApp);
      v7 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___(
             v10,
             v9,
             v11,
             &dwMillisecondsFromNow);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dwMillisecondsFromNow.spApp);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&dwMillisecondsFromNow.spThis);
      if ( v7 < 0 )
        CoTaskMemFree(pszAppId);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
    }
  }
  return (unsigned int)v7;
}
