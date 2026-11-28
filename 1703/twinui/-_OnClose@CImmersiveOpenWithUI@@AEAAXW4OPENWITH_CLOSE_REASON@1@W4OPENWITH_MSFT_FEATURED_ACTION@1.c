/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18029AE44
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180295D50 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x1802933B0 (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x1802956C8 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        CImmersiveOpenWithUI *this,
        unsigned int closeReason,
        unsigned int msftFeaturedAction,
        IAssocHandler *pAssocHandler)
{
  wchar_t *packageFullName; // r14
  wchar_t *appUserModelID; // rdi
  char v9; // r12
  IObjectWithAppUserModelID *ptr; // rbx
  IAssocHandler_vtbl *v11; // rax
  IObjectWithProgID *v12; // rbx
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> spObjectWithAppUserModelID; // [rsp+50h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageRelativeApplicationId; // [rsp+58h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelID; // [rsp+70h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+88h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IObjectWithProgID> spObjectWithProgID; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int openwithCloseReason; // [rsp+E8h] [rbp+6Fh]

  openwithCloseReason = closeReason;
  this->_spPopupWindow.ptr_->Destroy(this->_spPopupWindow.ptr_);
  InitOnceBeginInitialize(
    &`OpenWithTelemetry::Instance'::`2'::wrapper,
    0,
    (PBOOL)&spObjectWithProgID,
    (LPVOID *)&spObjectWithAppUserModelID.ptr_);
  if ( LODWORD(spObjectWithProgID.ptr_) )
  {
    spszPackageRelativeApplicationId._pszStringData = (wchar_t *)&`OpenWithTelemetry::Instance'::`2'::wrapper;
    spObjectWithAppUserModelID.ptr_ = (IObjectWithAppUserModelID *)&qword_1806853D0;
    qword_1806853D0 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    LODWORD(spszPackageRelativeApplicationId._cchStringData) = 0;
    wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer((wil::details::static_lazy<OpenWithTelemetry>::Completer *)&spszPackageRelativeApplicationId);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)spObjectWithAppUserModelID.ptr_) )
  {
    memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
    packageFullName = 0LL;
    appUserModelID = 0LL;
    memset(&spszPackageRelativeApplicationId, 0, sizeof(spszPackageRelativeApplicationId));
    if ( pAssocHandler )
    {
      spObjectWithAppUserModelID.ptr_ = 0LL;
      v9 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
      if ( pAssocHandler->QueryInterface(
             pAssocHandler,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             (void **)&spObjectWithAppUserModelID) < 0 )
        goto LABEL_10;
      memset(&spszAppUserModelID, 0, sizeof(spszAppUserModelID));
      ptr = spObjectWithAppUserModelID.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelID);
      spszAppUserModelID._cchStringData = -1LL;
      spszAppUserModelID._cchStringDataCapacity = -1LL;
      if ( ptr->GetAppID(ptr, &spszAppUserModelID._pszStringData) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
        spszPackageRelativeApplicationId._cchStringData = -1LL;
        spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
        spszPackageFamilyName._cchStringData = -1LL;
        spszPackageFamilyName._cchStringDataCapacity = -1LL;
        if ( (int)ParseAppUserModelId(
                    spszAppUserModelID._pszStringData,
                    &spszPackageFamilyName._pszStringData,
                    &spszPackageRelativeApplicationId._pszStringData) >= 0 )
        {
          packageFullName = spszPackageFamilyName._pszStringData;
          v9 = 1;
          appUserModelID = spszPackageRelativeApplicationId._pszStringData;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelID);
      if ( !v9 )
      {
LABEL_10:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
        v11 = pAssocHandler->__vftable;
        spszPackageRelativeApplicationId._cchStringData = -1LL;
        spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
        if ( v11->GetName(pAssocHandler, &spszPackageRelativeApplicationId._pszStringData) < 0 )
        {
          spObjectWithProgID.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithProgID);
          if ( pAssocHandler->QueryInterface(
                 pAssocHandler,
                 &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
                 (void **)&spObjectWithProgID) >= 0 )
          {
            v12 = spObjectWithProgID.ptr_;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
            spszPackageRelativeApplicationId._cchStringData = -1LL;
            spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
            if ( v12->GetProgID(v12, &spszPackageRelativeApplicationId._pszStringData) >= 0 )
            {
              appUserModelID = spszPackageRelativeApplicationId._pszStringData;
              packageFullName = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithProgID);
        }
        else
        {
          appUserModelID = PathFindFileNameW(spszPackageRelativeApplicationId._pszStringData);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      &this->_telemetryActivity,
      this->_openwithflags,
      this->_openwithlayout,
      openwithCloseReason,
      msftFeaturedAction,
      this->_fMakeDefault,
      packageFullName,
      appUserModelID,
      this->m_callingAppId.m_ptr);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageRelativeApplicationId);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  }
}
