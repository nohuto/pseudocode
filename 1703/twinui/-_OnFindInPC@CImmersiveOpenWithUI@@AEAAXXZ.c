/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18029B100
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002ECA0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802921E0 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180297984 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180299B38 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18029BA20 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND__ *v2; // rcx
  char v3; // r12
  unsigned int v4; // esi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  int v7; // r14d
  _DWORD *v8; // rdx
  LPWSTR FileNameW; // rax
  int v10; // ebx
  IShellItemArray *ptr; // rbx
  DWORD pHandle; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<IAssocHandler> spAssocHandler; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IDataObject> dataObj; // [rsp+38h] [rbp-48h] BYREF
  void *hThread; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::Value *pv; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *rgpeSearch[4]; // [rsp+50h] [rbp-30h]

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_931911b9d512291f82890a155dc4140b_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hThread) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hThread, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hThread);
  }
  if ( this->_szApp[0] )
  {
    v3 = 0;
    rgpeSearch[0] = this->m_defaultApp;
    v4 = 0;
    rgpeSearch[1] = this->m_msftFeaturedApp;
    rgpeSearch[2] = this->_peRecommendedApps;
    rgpeSearch[3] = this->_peOtherApps;
    spAssocHandler.ptr_ = 0LL;
    do
    {
      if ( v4 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(rgpeSearch[v4], &pv);
      v6 = Children;
      if ( Children )
      {
        v7 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandler);
            v8 = (*v6 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v6 + 1) : v6 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(DirectUI::Element **)&v8[2 * v7],
                        this->_szApp,
                        (IAppLayoutItem **)&spAssocHandler) >= 0 )
              break;
            if ( ++v7 >= (*v6 & 0xFFFFFFFu) )
              goto LABEL_15;
          }
          v3 = 1;
        }
      }
LABEL_15:
      ++v4;
    }
    while ( !v3 );
    if ( !v3 )
    {
      FileNameW = PathFindFileNameW(this->_szApp);
      if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
          this,
          0x860u,
          (LPTHREAD_START_ROUTINE)lambda_012f8bbc89f9f3f54acd8b19851b1748_::_lambda_invoker_cdecl_);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandler);
        return;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAssocHandler);
      if ( (int)SHCreateAssocHandler(4294967294LL, this->_spszTypeId._pszStringData, this->_szApp, &spAssocHandler) < 0 )
        goto LABEL_29;
    }
    v10 = 0;
    if ( !CImmersiveOpenWithUI::_AllowMakeDefault(this, OW_STORETILE_NOT_SELECTED) )
      goto LABEL_24;
    dataObj.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(
                &spAssocHandler,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssocHandlerMakeDefault> >)&dataObj) >= 0 )
      v10 = ((__int64 (__fastcall *)(IDataObject *, __int64))dataObj.ptr_->GetData)(dataObj.ptr_, 1LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dataObj);
    if ( v10 >= 0 )
    {
LABEL_24:
      if ( (this->_openwithflags & 4) == 0 )
      {
        ptr = this->_items.ptr_;
        dataObj.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dataObj);
        if ( ptr->BindToHandler(
               ptr,
               0LL,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               (void **)&dataObj.ptr_) >= 0 )
        {
          IUnknown_SetSite(
            spAssocHandler.ptr_,
            (IUnknown *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
          CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &spAssocHandler);
          spAssocHandler.ptr_->Invoke(spAssocHandler.ptr_, dataObj.ptr_);
          IUnknown_SetSite(spAssocHandler.ptr_, 0LL);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_InvokeApp);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dataObj);
      }
    }
    goto LABEL_29;
  }
}
