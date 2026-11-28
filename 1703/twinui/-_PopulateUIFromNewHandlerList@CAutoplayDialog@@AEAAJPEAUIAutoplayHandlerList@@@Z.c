/*
 * XREFs of ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801E34EC
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801E21C4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801DB070 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801DB1E0 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801DCBA0 (-RemoveAllGroups@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801E45DC (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromNewHandlerList(CAutoplayDialog *this, IAutoplayHandlerList *pList)
{
  int Instance; // ebx
  int v5; // eax
  Microsoft::WRL::ComPtr<IAutoplayHandler> spDefaultHandler; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *pszGroupLabel; // [rsp+68h] [rbp+38h] BYREF

  CAutoPlayHandlerChooser::RemoveAllGroups(this);
  Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9905, &pszGroupLabel);
  if ( Instance >= 0 )
  {
    spDefaultHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultHandler);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                 (LPVOID *)&spDefaultHandler.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spDefaultHandler.ptr_->Initialize(spDefaultHandler.ptr_, this->_pszInvokeHandler);
      if ( Instance >= 0 )
      {
        v5 = this->_pDeviceHandler
           ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, spDefaultHandler.ptr_)
           : spDefaultHandler.ptr_->SetDevicePath(spDefaultHandler.ptr_, this->_pszDeviceID);
        Instance = v5;
        if ( v5 >= 0 )
          Instance = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                       this,
                       spDefaultHandler.ptr_,
                       pszGroupLabel,
                       GROUPID_DEFAULT);
      }
    }
    LocalFree(pszGroupLabel);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDefaultHandler);
    if ( Instance >= 0 )
    {
      Instance = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9906, &pszGroupLabel);
      if ( Instance >= 0 )
      {
        Instance = CAutoPlayHandlerChooser::AddHandlerGroup(this, pList, pszGroupLabel, GROUPID_NEWHANDLERS);
        LocalFree(pszGroupLabel);
      }
    }
  }
  return (unsigned int)Instance;
}
