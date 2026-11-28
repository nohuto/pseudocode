/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801E248C
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801E0AB0 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x1801DC0C0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x1801DC7B0 (-OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801E362C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801E412C (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801E45DC (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801E493C (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this, unsigned __int16 wNotif)
{
  int v4; // esi
  wchar_t **p_pszInvokeHandler; // rdi
  IAutoplayHandler *ptr; // rcx
  IAutoplayContentHandler *pContentHandler; // rcx
  const wchar_t *v8; // rsi
  const wchar_t *v9; // r8
  IAutoplayHandler *v10; // rcx
  wchar_t *pszDeviceIDAlt; // rdx
  wchar_t *pszParams; // rax
  const wchar_t *v13; // r8
  const wchar_t *v14; // r8
  _BOOL8 v15; // rbx
  Microsoft::WRL::ComPtr<IAutoplayHandler> spHandler; // [rsp+60h] [rbp+30h] BYREF

  v4 = 0;
  this->_fActionInvoked = 1;
  p_pszInvokeHandler = &this->_pszInvokeHandler;
  ptr = 0LL;
  spHandler.ptr_ = 0LL;
  if ( !*p_pszInvokeHandler )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
    if ( (int)CAutoPlayHandlerChooser::GetSelectedHandler(this, &spHandler.ptr_) < 0 )
      goto LABEL_54;
    v4 = spHandler.ptr_->GetID(spHandler.ptr_, p_pszInvokeHandler);
    if ( v4 < 0 )
      goto LABEL_54;
    ptr = spHandler.ptr_;
  }
  if ( !this->_pszDisplayObjectID )
  {
    if ( this->_pszDeviceIDAlt )
    {
      pContentHandler = this->_pContentHandler;
      if ( pContentHandler )
      {
        v8 = (const wchar_t *)((unsigned __int64)L"ProximityAlternate" & -(__int64)(this->_fProximityVolume != 0));
        pContentHandler->SetDefaultHandler(pContentHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler, v8);
        if ( this->_fSaveDefault )
        {
          v9 = *p_pszInvokeHandler;
        }
        else
        {
          if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
            goto LABEL_18;
          v9 = L"MSPromptEachTime";
        }
        this->_pContentHandler->SetDefaultHandler(this->_pContentHandler, AUTOPLAY_DT_HARD, v9, v8);
      }
LABEL_18:
      if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
        goto LABEL_54;
      v10 = spHandler.ptr_;
      if ( !spHandler.ptr_ )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
        if ( CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
               (LPVOID *)&spHandler.ptr_) < 0
          || spHandler.ptr_->Initialize(spHandler.ptr_, *p_pszInvokeHandler) < 0 )
        {
          goto LABEL_54;
        }
        v10 = spHandler.ptr_;
      }
      pszDeviceIDAlt = this->_pszDeviceIDAlt;
      goto LABEL_38;
    }
    pszParams = this->_pszParams;
    if ( pszParams && *pszParams )
    {
      this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler);
      if ( this->_fSaveDefault )
      {
        v13 = *p_pszInvokeHandler;
      }
      else
      {
        if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
          goto LABEL_32;
        v13 = L"MSPromptEachTime";
      }
      this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v13);
LABEL_32:
      if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
        goto LABEL_54;
      v10 = spHandler.ptr_;
      if ( !spHandler.ptr_ )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
        if ( CoCreateInstance(
               &CLSID_AutoplayHandler,
               0LL,
               3u,
               &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
               (LPVOID *)&spHandler.ptr_) < 0
          || spHandler.ptr_->Initialize(spHandler.ptr_, *p_pszInvokeHandler) < 0 )
        {
          goto LABEL_54;
        }
        v10 = spHandler.ptr_;
      }
      pszDeviceIDAlt = this->_pszParams;
LABEL_38:
      v10->InvokeVerb(v10, pszDeviceIDAlt, this->_dwContentType, this->_fAutoInvoke);
      goto LABEL_54;
    }
    this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_SOFT, *p_pszInvokeHandler);
    if ( this->_fSaveDefault )
    {
      v14 = *p_pszInvokeHandler;
    }
    else
    {
      if ( this->_fAutoInvoke || (this->_fOptions & 1) != 0 )
      {
LABEL_45:
        this->_pDeviceHandler->SaveKnownDeviceInfo(this->_pDeviceHandler);
        if ( !StrCmpW(*p_pszInvokeHandler, L"MSTakeNoAction") )
          goto LABEL_54;
        if ( !spHandler.ptr_ )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
          if ( CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                 (LPVOID *)&spHandler.ptr_) < 0
            || spHandler.ptr_->Initialize(spHandler.ptr_, *p_pszInvokeHandler) < 0 )
          {
            goto LABEL_54;
          }
          v4 = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, spHandler.ptr_);
        }
        if ( v4 < 0 )
          goto LABEL_54;
        if ( !this->_fAutoInvoke )
          CAutoplayDialog::_UpdateConsent(this, spHandler.ptr_);
        goto LABEL_53;
      }
      v14 = L"MSPromptEachTime";
    }
    this->_pDeviceHandler->SetDefaultHandler(this->_pDeviceHandler, AUTOPLAY_DT_HARD, v14);
    goto LABEL_45;
  }
  if ( ptr->SetDevicePath(ptr, this->_pszDeviceID) >= 0
    && spHandler.ptr_->SetDisplayObjectID(spHandler.ptr_, this->_pszDisplayObjectID) >= 0
    && spHandler.ptr_->SetContainerGuid(spHandler.ptr_, &this->_guidContainerID) >= 0 )
  {
LABEL_53:
    spHandler.ptr_->Invoke(spHandler.ptr_, this->_hwndFrame);
  }
LABEL_54:
  CAutoplayDialog::_ReportSqm(this, spHandler.ptr_);
  if ( this->_fAutoInvoke )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v15 = CAutoPlayHandlerChooser::OnCancel(this, wNotif);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
  return v15;
}
