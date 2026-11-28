/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18029ACDC
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802921E0 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_1eb5d6e1dcb7c520546043ca28a042cd___ @ 0x180292548 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData_____ptr64_CDefaul.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802949D8 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1802954C8 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180297844 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, DirectUI::Element *pe)
{
  CImmersiveOpenWithUI *v4; // rcx
  __int64 v5; // r9
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppUrlDefaults> appUrlDefaults; // [rsp+80h] [rbp+28h] BYREF
  DirectUI::Element *key; // [rsp+88h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > progIdString; // [rsp+90h] [rbp+38h] BYREF
  CImmersiveOpenWithUI::ElementData *selectedElementData; // [rsp+98h] [rbp+40h] BYREF

  key = pe;
  if ( (this->_openwithflags & 0x10) != 0 )
  {
    appUrlDefaults.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUrlDefaults);
    if ( CoCreateInstance(
           &CLSID_AppUrlDefaults,
           0LL,
           1u,
           &GUID_7bd0775a_6b34_4a94_9465_81963c09d4ba,
           (LPVOID *)&appUrlDefaults.ptr_) >= 0 )
    {
      v6[0] = pe;
      v6[1] = appUrlDefaults.ptr_;
      if ( appUrlDefaults.ptr_ )
        appUrlDefaults.ptr_->AddRef(appUrlDefaults.ptr_);
      v6[2] = this;
      CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_1eb5d6e1dcb7c520546043ca28a042cd___(
        (CImmersiveOpenWithUI::_MakeDefault::__l16::<lambda_1eb5d6e1dcb7c520546043ca28a042cd> *)&this->_htElementData,
        (__int64)v6);
      if ( !CImmersiveOpenWithUI::IsDefaultBrowserTile(pe)
        && (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  &this->_htElementData,
                  (IApplicationView *const *)&key,
                  &selectedElementData) >= 0 )
      {
        progIdString.m_ptr = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &progIdString,
          0LL);
        if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(
                    v4,
                    selectedElementData->spAssocHandler.ptr_,
                    &progIdString.m_ptr) >= 0 )
        {
          LOBYTE(v5) = 1;
          appUrlDefaults.ptr_->SetAppUrlChoice(
            appUrlDefaults.ptr_,
            progIdString.m_ptr,
            this->_spszTypeId._pszStringData,
            v5);
        }
        if ( progIdString.m_ptr )
          CoTaskMemFree(progIdString.m_ptr);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUrlDefaults);
  }
  else if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                   &this->_htElementData,
                   (IApplicationView *const *)&key,
                   (CImmersiveOpenWithUI::ElementData **)&progIdString) >= 0 )
  {
    appUrlDefaults.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(
                (Microsoft::WRL::ComPtr<IAssocHandler> *)progIdString.m_ptr,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerMakeDefault> >)&appUrlDefaults) >= 0 )
      ((void (__fastcall *)(IAppUrlDefaults *, __int64))appUrlDefaults.ptr_->GetAppUrlChoice)(appUrlDefaults.ptr_, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUrlDefaults);
  }
}
