/*
 * XREFs of ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801C6758
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801D07B4 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801D0BEC (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801C6AA0 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllHiddenData(IShellItem *sourceItem, IShellItem *targetItem)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  IParentAndItem *ptr; // rbx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v8; // rdi
  _ITEMIDLIST *pRaw; // rdi
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rsi
  _ITEMIDLIST *Myptr; // rcx
  IParentAndItem *v12; // rdi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v13; // rbx
  _ITEMIDLIST *v14; // rdi
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v15; // rsi
  _ITEMIDLIST *v16; // rcx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v17; // rax
  _ITEMIDLIST *v18; // rdi
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v19; // rsi
  _ITEMIDLIST *v20; // rcx
  HRESULT v21; // r9d
  unsigned int v22; // edx
  int v23; // eax
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > newTargetChildId; // [rsp+30h] [rbp-40h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > targetChildId; // [rsp+38h] [rbp-38h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > sourceChildId; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> sourceFolder; // [rsp+48h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h]
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IParentAndItem> targetParentAndItem; // [rsp+90h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> targetFolder; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> sourceParentAndItem; // [rsp+A8h] [rbp+38h] BYREF

  v29 = -2LL;
  sourceParentAndItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceParentAndItem);
  v4 = sourceItem->QueryInterface(sourceItem, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&sourceParentAndItem);
  v5 = v4;
  if ( v4 >= 0 )
  {
    targetParentAndItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetParentAndItem);
    v6 = targetItem->QueryInterface(
           targetItem,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           (void **)&targetParentAndItem);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x108u,
        "internal\\shell\\private\\inc\\hiddenproperties.h",
        v6);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetParentAndItem);
      goto LABEL_41;
    }
    ptr = sourceParentAndItem.ptr_;
    if ( sourceParentAndItem.ptr_ == targetParentAndItem.ptr_ )
    {
      v5 = 0;
      goto LABEL_40;
    }
    sourceFolder.ptr_ = 0LL;
    sourceChildId._Myptr = 0LL;
    v8 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           &result,
           (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&sourceChildId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceFolder);
    v5 = ptr->GetParentAndItem(ptr, 0LL, &sourceFolder.ptr_, &v8->pRaw);
    if ( result.replace )
    {
      pRaw = result.pRaw;
      wrapper = result.wrapper;
      Myptr = result.wrapper->_Myptr;
      if ( result.pRaw != result.wrapper->_Myptr )
      {
        if ( Myptr )
          CoTaskMemFree(Myptr);
        wrapper->_Myptr = pRaw;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x111u,
        "internal\\shell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_37:
      if ( sourceChildId._Myptr )
        CoTaskMemFree((LPVOID)sourceChildId._Myptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceFolder);
      goto LABEL_40;
    }
    targetFolder.ptr_ = 0LL;
    targetChildId._Myptr = 0LL;
    v12 = targetParentAndItem.ptr_;
    v13 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
            &result,
            (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&targetChildId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetFolder);
    v5 = v12->GetParentAndItem(v12, 0LL, &targetFolder.ptr_, &v13->pRaw);
    if ( result.replace )
    {
      v14 = result.pRaw;
      v15 = result.wrapper;
      v16 = result.wrapper->_Myptr;
      if ( result.pRaw != result.wrapper->_Myptr )
      {
        if ( v16 )
          CoTaskMemFree(v16);
        v15->_Myptr = v14;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x115u,
        "internal\\shell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_34:
      if ( targetChildId._Myptr )
        CoTaskMemFree((LPVOID)targetChildId._Myptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetFolder);
      goto LABEL_37;
    }
    newTargetChildId._Myptr = 0LL;
    v17 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
            &result,
            (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&newTargetChildId);
    v5 = CopyAllHiddenData(sourceChildId._Myptr, targetChildId._Myptr, (_ITEMID_CHILD **)&v17->pRaw);
    if ( result.replace )
    {
      v18 = result.pRaw;
      v19 = result.wrapper;
      v20 = result.wrapper->_Myptr;
      if ( result.pRaw != result.wrapper->_Myptr )
      {
        if ( v20 )
          CoTaskMemFree(v20);
        v19->_Myptr = v18;
      }
    }
    if ( v5 >= 0 )
    {
      v23 = targetParentAndItem.ptr_->SetParentAndItem(
              targetParentAndItem.ptr_,
              0LL,
              targetFolder.ptr_,
              newTargetChildId._Myptr);
      v5 = v23;
      if ( v23 >= 0 )
      {
        v5 = 0;
LABEL_32:
        if ( newTargetChildId._Myptr )
          CoTaskMemFree((LPVOID)newTargetChildId._Myptr);
        goto LABEL_34;
      }
      v21 = v23;
      v22 = 282;
    }
    else
    {
      v21 = v5;
      v22 = 280;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "internal\\shell\\private\\inc\\hiddenproperties.h",
      v21);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x105u,
    "internal\\shell\\private\\inc\\hiddenproperties.h",
    v4);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceParentAndItem);
  return (unsigned int)v5;
}
