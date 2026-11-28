/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1804A1FE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run @ 0x1804A16E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1804A1E7C (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A286C (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1804A2970 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     WPP_SF_LL @ 0x1804A2D34 (WPP_SF_LL.c)
 *     WPP_SF_Ld @ 0x1804A2D84 (WPP_SF_Ld.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 */

void __fastcall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pBuffer,
        const _GUID *cbLength)
{
  unsigned __int64 v3; // r14
  const _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rsi
  bool v6; // r15
  bool v7; // di
  int v8; // edi
  int v9; // r13d
  unsigned __int64 v10; // r12
  int v11; // r14d
  IImmersiveApplicationArrayService *v12; // rdx
  unsigned __int16 v13; // dx
  const _GUID *v14; // r8
  int id; // r13d
  int updated; // eax
  CPrivacyUIController::_AppUsingCameraVisibility v17; // edi
  int v18; // eax
  bool v19; // al
  const wchar_t *v20; // r9
  unsigned int StreamState; // [rsp+30h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+38h] [rbp-20h] BYREF
  int fNewEvent; // [rsp+A0h] [rbp+48h] BYREF
  int _a1; // [rsp+A8h] [rbp+50h]
  int v25; // [rsp+B0h] [rbp+58h]
  CPrivacyUIController::_AppUsingCameraVisibility appUsingCameraVisibility; // [rsp+B8h] [rbp+60h] BYREF

  v25 = (int)cbLength;
  v3 = (unsigned int)cbLength;
  v4 = pBuffer;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      (unsigned int)cbLength >> 4);
  }
  v6 = 0;
  v7 = 0;
  if ( !v4 || (unsigned int)v3 < 0x10 )
    goto LABEL_61;
  v8 = 0;
  v9 = 0;
  _a1 = 0;
  v10 = v3 >> 4;
  fNewEvent = 0;
  this->_fIsDesktopAppUsingCamera = 0;
  if ( !(v3 >> 4) )
    goto LABEL_48;
  v11 = 0;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (unsigned __int16)pBuffer,
        cbLength,
        v4->StreamState,
        v4->ProcessId);
    }
    StreamState = v4->StreamState;
    if ( v6 || v4->StreamState == 1 )
      v6 = 1;
    memset(&spszAppId, 0, sizeof(spszAppId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    spszAppId._cchStringData = -1LL;
    spszAppId._cchStringDataCapacity = -1LL;
    id = CPrivacyUIController::_GetAppIdAndVisibility(v4, v12, &spszAppId._pszStringData, &appUsingCameraVisibility);
    if ( id < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, v4->ProcessId, id);
      }
      goto LABEL_36;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(
                this,
                v4,
                spszAppId._pszStringData,
                (bool *)&fNewEvent);
    v17 = appUsingCameraVisibility;
    id = updated;
    if ( updated < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, updated);
      }
LABEL_30:
      if ( v17 != ImmersiveAppForeground && v4->StreamState != 1 )
        ++v11;
      goto LABEL_33;
    }
    if ( !(_BYTE)fNewEvent )
      goto LABEL_30;
    if ( appUsingCameraVisibility != ImmersiveAppForeground )
    {
      if ( v4->StreamState == 1 )
        ++_a1;
      goto LABEL_30;
    }
LABEL_33:
    if ( StreamState == 1 && v17 == DesktopApp )
      this->_fIsDesktopAppUsingCamera = 1;
LABEL_36:
    ++v4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    v18 = _a1 + 1;
    if ( id >= 0 )
      v18 = _a1;
    _a1 = v18;
    v9 = v18;
    --v10;
  }
  while ( v10 );
  fNewEvent = v11;
  LODWORD(v3) = v25;
  if ( v6 )
  {
    if ( !this->_dwAppCookie )
      ((void (__fastcall *)(IImmersiveApplicationNotificationService *, CPrivacyUIController *))this->_spIAMService.ptr_->Register)(
        this->_spIAMService.ptr_,
        this);
    v8 = fNewEvent;
    goto LABEL_43;
  }
  v8 = fNewEvent;
LABEL_48:
  if ( this->_dwAppCookie )
  {
    ((void (__fastcall *)(IImmersiveApplicationNotificationService *))this->_spIAMService.ptr_->Unregister)(this->_spIAMService.ptr_);
    this->_dwAppCookie = 0;
  }
LABEL_43:
  v7 = v9 || v8 == (unsigned int)v3 >> 4 && this->_fCurrentReceivedCameraEventState;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      v9,
      fNewEvent);
  }
  if ( this->_fIsDesktopAppUsingCamera )
  {
    if ( !this->_dwDesktopVisibilityChangeCookie )
      ((void (__fastcall *)(IDesktopVisibilityService *, __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *))this->_spDesktopVisibilityService.ptr_->RegisterForDesktopVisibilityChanges)(
        this->_spDesktopVisibilityService.ptr_,
        1LL,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>);
  }
  else if ( this->_dwDesktopVisibilityChangeCookie )
  {
    ((void (__fastcall *)(IDesktopVisibilityService *))this->_spDesktopVisibilityService.ptr_->UnregisterForDesktopVisibilityChanges)(this->_spDesktopVisibilityService.ptr_);
    this->_dwDesktopVisibilityChangeCookie = 0;
  }
LABEL_61:
  this->_fCurrentReceivedCameraEventState = v6;
  if ( v7 )
  {
    v19 = this->_fNotificationInProgress && !v6;
    this->_fShouldShowCurrentEvent = v19;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v20 = L"on";
      if ( !v6 )
        v20 = L"off";
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, WPP_5118353196d9333f8bea7035656e2482_Traceguids, v20);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
