/*
 * XREFs of ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801D07B4
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801D0BEC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801BEB98 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801C6758 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801C7EFC (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     ?_Reallocate@?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@IEAAX_K@Z @ 0x1801D24FC (-_Reallocate@-$vector@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFr.c)
 */

// Hidden C++ exception states: #wind=7
std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *__fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *result,
        const wchar_t *pszPackageFamilyName)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // esi
  Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *v12; // rcx
  HRESULT ShellItemFromStorageItem; // eax
  void *v14; // rcx
  IIdentityName *v15; // rdx
  bool v16; // r8
  IShellItem *v17; // r9
  HRESULT Related; // eax
  HRESULT v19; // eax
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *ChildIdList; // rbx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Mylast; // rdx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *Myend; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r8
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v27; // rcx
  _ITEMID_CHILD *Myptr; // rax
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > itemsToSelect; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItem; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> validatedStorageItem; // [rsp+50h] [rbp-20h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > resulta; // [rsp+58h] [rbp-18h] BYREF
  __int64 v35; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int count; // [rsp+B0h] [rbp+40h] BYREF
  std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> >> *v38; // [rsp+B8h] [rbp+48h]
  Microsoft::WRL::ComPtr<IShellItem> identityItem; // [rsp+C8h] [rbp+58h] BYREF

  v38 = result;
  v35 = -2LL;
  result->_Myfirst = 0LL;
  result->_Mylast = 0LL;
  result->_Myend = 0LL;
  if ( this->_pFolderOptions )
  {
    itemsToSelect.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemsToSelect);
    v6 = this->_pFolderOptions->get_ItemsToSelect(
           this->_pFolderOptions,
           (Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **)&itemsToSelect);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5FCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
    v7 = itemsToSelect.ptr_->get_Size(itemsToSelect.ptr_, &count);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x5FEu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
      __debugbreak();
    }
    v8 = 0;
    if ( count )
    {
      while ( 1 )
      {
        validatedStorageItem.ptr_ = 0LL;
        storageItem.ptr_ = 0LL;
        ptr = itemsToSelect.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItem);
        v10 = ptr->GetAt(ptr, v8, &storageItem.ptr_);
        if ( v10 < 0 )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&validatedStorageItem);
        v11 = CStorageItem_GetValidatedStorageItem(storageItem.ptr_, pszPackageFamilyName, &validatedStorageItem);
        v12 = retaddr;
        if ( v11 < 0 )
          goto LABEL_30;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storageItem);
        shellItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
        ShellItemFromStorageItem = GetShellItemFromStorageItem(
                                     validatedStorageItem.ptr_,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &shellItem);
        v14 = retaddr;
        if ( ShellItemFromStorageItem < 0 )
          goto LABEL_29;
        identityItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&identityItem);
        Related = GetRelatedItem<IIdentityName>(shellItem.ptr_, v15, v16, v17, (void **)&identityItem.ptr_);
        if ( Related < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            0x60Eu,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            Related);
LABEL_29:
          wil::details::in1diag3::_Throw_Hr(
            v14,
            0x60Cu,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            ShellItemFromStorageItem);
LABEL_30:
          wil::details::in1diag3::_Throw_Hr(v12, 0x605u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
          __debugbreak();
        }
        v19 = CopyAllHiddenData(shellItem.ptr_, identityItem.ptr_);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x60Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
          __debugbreak();
        }
        ChildIdList = wil::GetChildIdList(
                        (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&resulta,
                        identityItem.ptr_);
        Mylast = result->_Mylast;
        Myend = result->_Myend;
        if ( Mylast == Myend && !(Myend - Mylast) )
        {
          v23 = Mylast - result->_Myfirst;
          if ( v23 == 0x1FFFFFFFFFFFFFFFLL )
            std::_Xlength_error("vector<T> too long");
          v24 = v23 + 1;
          v25 = Myend - result->_Myfirst;
          v26 = 0LL;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v25 >> 1) >= v25 )
            v26 = v25 + (v25 >> 1);
          if ( v26 >= v24 )
            v24 = v26;
          std::vector<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Reallocate(
            result,
            v24);
        }
        v27 = result->_Mylast;
        if ( v27 )
        {
          Myptr = (_ITEMID_CHILD *)ChildIdList->_Myptr;
          ChildIdList->_Myptr = 0LL;
          v27->_Myptr = Myptr;
        }
        ++result->_Mylast;
        if ( resulta._Myptr )
          CoTaskMemFree((LPVOID)resulta._Myptr);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&identityItem);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&validatedStorageItem);
        if ( ++v8 >= count )
          goto LABEL_32;
      }
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x604u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    }
LABEL_32:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemsToSelect);
  }
  return result;
}
