/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180293B60 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180293C30 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180080D6C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_0719b1446527b6a4933735d4d1511851_::operator() @ 0x180127294 (_lambda_0719b1446527b6a4933735d4d1511851_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1801275FC (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180194670 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801C9684 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1801C9700 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$DialogOpened@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180292468 (--$DialogOpened@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEB.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x1802926A4 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180295834 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180296754 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180296FD8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180297100 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297B1C (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180297FAC (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804A9B34 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  wil::ReportingKind v2; // edx
  unsigned __int64 v3; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszTypeId; // r14
  HRESULT v5; // edi
  char v6; // cl
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IShellItem2 *v8; // rbx
  IShellItem2 *ptr; // rbx
  HRESULT UrlPartFromString; // eax
  _SIGDN v11; // edx
  URL_PART v12; // r8d
  HRESULT v13; // eax
  IMMERSIVE_OPENWITH_FLAGS v14; // eax
  IShellItem2 *v15; // rbx
  wchar_t *pszStringData; // rax
  bool v17; // zf
  bool v18; // al
  const wchar_t *v19; // rdx
  bool v20; // al
  IApplicationAssociationRegistrationInternal *v21; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDefaultProgId; // rcx
  IShellItem2 *v23; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUriScheme; // [rsp+40h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAction; // [rsp+58h] [rbp-49h] BYREF
  __int64 v27; // [rsp+70h] [rbp-31h]
  HWND__ *hWnd; // [rsp+78h] [rbp-29h] BYREF
  HWND phwnd; // [rsp+80h] [rbp-21h] BYREF
  wil::ThreadErrorContext context; // [rsp+88h] [rbp-19h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+98h] [rbp-9h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  int fIsBrowserAssociation; // [rsp+108h] [rbp+67h] BYREF
  unsigned int cch; // [rsp+110h] [rbp+6Fh]
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal> spIAAR; // [rsp+118h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IQueryAssociations> spQueryAssoc; // [rsp+120h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Start);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity(&this->_telemetryActivity);
  p_spszTypeId = &this->_spszTypeId;
  v5 = 0;
  if ( this->_spszTypeId._pszStringData )
  {
    v6 = 46;
    if ( *p_spszTypeId->_pszStringData == 46 )
      this->_openwithflags &= ~8u;
    else
      this->_openwithflags |= 8u;
  }
  else
  {
    openwithflags = this->_openwithflags;
    if ( (openwithflags & 0x18) != 0 )
    {
      if ( (openwithflags & 0x10) != 0 )
      {
        ptr = this->_item.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_url);
        this->m_url._cchStringData = -1LL;
        this->m_url._cchStringDataCapacity = -1LL;
        v5 = ptr->GetDisplayName(ptr, SIGDN_URL, &this->m_url._pszStringData);
        if ( v5 < 0 )
          goto LABEL_16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
        this->_spszTypeId._cchStringData = -1LL;
        this->_spszTypeId._cchStringDataCapacity = -1LL;
        UrlPartFromString = GetUrlPartFromString(this->m_url._pszStringData, 2u, &this->_spszTypeId._pszStringData);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
        this->_spszTypeId._cchStringData = -1LL;
        this->_spszTypeId._cchStringDataCapacity = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(this->_item.ptr_, v11, v12, &this->_spszTypeId._pszStringData);
      }
      v5 = UrlPartFromString;
    }
    else
    {
      v8 = this->_item.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
      this->_spszTypeId._cchStringData = -1LL;
      this->_spszTypeId._cchStringDataCapacity = -1LL;
      v5 = v8->GetString(v8, &PKEY_FileExtension, &this->_spszTypeId._pszStringData);
      if ( v5 == -2147023728 )
      {
        v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               &this->_spszTypeId,
               0LL);
        if ( v5 >= 0 )
        {
          StringCchCopyNW(p_spszTypeId->_pszStringData, 1uLL, pszStatus, 0LL);
          this->_spszTypeId._cchStringData = 0LL;
        }
      }
    }
  }
LABEL_16:
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  diagnostics.line = 874;
  hWnd = (HWND__ *)this;
  diagnostics.name = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v6, v2, v3);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v13 = lambda_0719b1446527b6a4933735d4d1511851_::operator()((__int64)&hWnd);
  if ( v13 < 0 )
    wil::details::ReportFeatureError(v13, &context, 0x98CEB1u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  v14 = this->_openwithflags;
  if ( (v14 & 8) != 0 && (v14 & 0x80u) == 0 && AssocElementQueryExists(p_spszTypeId->_pszStringData, L"Action Protocol") )
    this->_openwithflags |= 0x80u;
  if ( v5 >= 0 )
  {
    if ( SLOBYTE(this->_openwithflags) < 0 )
    {
      v15 = this->_item.ptr_;
      spszAction._cchStringData = 0LL;
      spszAction._cchStringDataCapacity = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAction._cchStringData);
      spszAction._cchStringDataCapacity = -1LL;
      v27 = -1LL;
      if ( v15->GetDisplayName(v15, SIGDN_DESKTOPABSOLUTEPARSING, (wchar_t **)&spszAction._cchStringData) >= 0 )
      {
        spszUriScheme._cchStringData = 0LL;
        spszUriScheme._cchStringDataCapacity = 0LL;
        spszAction._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
        spszUriScheme._cchStringDataCapacity = -1LL;
        spszAction._pszStringData = (wchar_t *)-1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    (const wchar_t *)spszAction._cchStringData,
                    (wchar_t **)&spszUriScheme._cchStringData) >= 0 )
        {
          this->_openwithflags &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_item);
          v5 = SHCreateItemFromParsingName(
                 (PCWSTR)spszUriScheme._cchStringData,
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&this->_item.ptr_);
          if ( v5 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_items);
            v5 = SHCreateShellItemArrayFromShellItem(
                   this->_item.ptr_,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)&this->_items.ptr_);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUriScheme._cchStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAction._cchStringData);
    }
    if ( v5 >= 0 && (this->_openwithflags & 0x10) == 0 )
    {
      pszStringData = p_spszTypeId->_pszStringData;
      if ( !p_spszTypeId->_pszStringData
        || !*pszStringData
        || (v17 = CompareStringOrdinal(pszStringData, -1, L".", -1, 1) == 2, v18 = 0, v17) )
      {
        v18 = 1;
      }
      this->_fEmptyExt = v18;
      spIAAR.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIAAR);
      v5 = SHCreateAssociationRegistration(&GUID_14ebcc88_2831_4fc8_a5df_9f36a81db12c, (void **)&spIAAR.ptr_);
      if ( v5 >= 0 )
      {
        v19 = p_spszTypeId->_pszStringData;
        fIsBrowserAssociation = 0;
        if ( spIAAR.ptr_->IsBrowserAssociation(spIAAR.ptr_, v19, &fIsBrowserAssociation) < 0
          || (v20 = 1, !fIsBrowserAssociation) )
        {
          v20 = 0;
        }
        this->_fIsBrowserAssociation = v20;
        if ( this->_fEmptyExt )
          goto LABEL_51;
        v21 = spIAAR.ptr_;
        p_spszDefaultProgId = &this->_spszDefaultProgId;
        if ( (this->_openwithflags & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v5 = ((__int64 (__fastcall *)(IApplicationAssociationRegistrationInternal *, wchar_t *, __int64))v21->QueryCurrentDefault)(
                 v21,
                 p_spszTypeId->_pszStringData,
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszDefaultProgId);
          this->_spszDefaultProgId._cchStringData = -1LL;
          this->_spszDefaultProgId._cchStringDataCapacity = -1LL;
          v5 = v21->QueryCurrentDefault(
                 v21,
                 p_spszTypeId->_pszStringData,
                 AT_FILEEXTENSION,
                 AL_EFFECTIVE,
                 &this->_spszDefaultProgId._pszStringData);
          if ( v5 >= 0 )
          {
            v23 = this->_item.ptr_;
            spQueryAssoc.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryAssoc);
            if ( v23->BindToHandler(
                   v23,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   (void **)&spQueryAssoc.ptr_) >= 0 )
            {
              cch = 260;
              if ( ((int (__fastcall *)(IQueryAssociations *, __int64, __int64))spQueryAssoc.ptr_->GetString)(
                     spQueryAssoc.ptr_,
                     512LL,
                     5LL) >= 0 )
                this->_openwithlayout |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spQueryAssoc);
          }
        }
        if ( v5 == -2147023741 )
LABEL_51:
          v5 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIAAR);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    &this->_telemetryActivity,
    p_spszTypeId->_pszStringData,
    &this->_spszDefaultProgId,
    this->_openwithflags);
  if ( v5 >= 0 )
  {
    v5 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v5 >= 0 )
    {
      v5 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v5 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          &this->_telemetryActivity,
          &this->_openwithlayout);
        v5 = this->_spPopupWindow.ptr_->Show(this->_spPopupWindow.ptr_);
        if ( v5 >= 0 )
        {
          OpenWithTelemetry::DialogOpened<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
            &this->_spszTypeId,
            &this->_telemetryActivity.m_pActivityData->m_Id);
          if ( IUnknown_GetWindow(this->_spPopupWindow.ptr_, &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v5 = this->_fUserCancelled ? 0x800704C7 : 0;
        }
      }
      if ( this->_fDUIInit )
        CDUIResourceManager::UninitThread(&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(&this->_telemetryActivity, v5, this->_fUserCancelled);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Stop);
  return (unsigned int)v5;
}
