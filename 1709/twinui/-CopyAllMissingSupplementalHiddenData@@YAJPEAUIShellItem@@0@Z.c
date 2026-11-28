/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801A3EF8
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801AEF40 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801AF378 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801A4238 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllMissingSupplementalHiddenData(IShellItem *sourceItem, IShellItem *targetItem)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  IParentAndItem *ptr; // rbx
  _ITEMID_CHILD *v8; // rdi
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v9; // rsi
  _ITEMID_CHILD *Myptr; // rcx
  IParentAndItem *v11; // rbx
  _ITEMID_CHILD *v12; // rdi
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v13; // rsi
  _ITEMID_CHILD *v14; // rcx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v15; // rdi
  _ITEMID_CHILD *v16; // rcx
  _ITEMID_CHILD *v17; // rsi
  HRESULT v18; // r9d
  unsigned int v19; // edx
  int v20; // eax
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > newTargetChildId; // [rsp+30h] [rbp-40h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > targetChildId; // [rsp+38h] [rbp-38h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > sourceChildId; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> sourceFolder; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *p_sourceChildId; // [rsp+58h] [rbp-18h]
  _ITEMID_CHILD *targetChildIdWithHidden; // [rsp+60h] [rbp-10h] BYREF
  char v29; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::WRL::ComPtr<IParentAndItem> targetParentAndItem; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> targetFolder; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> sourceParentAndItem; // [rsp+B8h] [rbp+48h] BYREF

  v26 = -2LL;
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
        0x109u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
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
    p_sourceChildId = &sourceChildId;
    targetChildIdWithHidden = 0LL;
    v29 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceFolder);
    v5 = ptr->GetParentAndItem(ptr, 0LL, &sourceFolder.ptr_, (_ITEMIDLIST **)&targetChildIdWithHidden);
    if ( v29 )
    {
      v8 = targetChildIdWithHidden;
      v9 = p_sourceChildId;
      Myptr = p_sourceChildId->_Myptr;
      if ( targetChildIdWithHidden != p_sourceChildId->_Myptr )
      {
        if ( Myptr )
          CoTaskMemFree((LPVOID)Myptr);
        v9->_Myptr = v8;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x112u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_37:
      if ( sourceChildId._Myptr )
        CoTaskMemFree((LPVOID)sourceChildId._Myptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceFolder);
      goto LABEL_40;
    }
    targetFolder.ptr_ = 0LL;
    targetChildId._Myptr = 0LL;
    v11 = targetParentAndItem.ptr_;
    p_sourceChildId = &targetChildId;
    targetChildIdWithHidden = 0LL;
    v29 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetFolder);
    v5 = v11->GetParentAndItem(v11, 0LL, &targetFolder.ptr_, (_ITEMIDLIST **)&targetChildIdWithHidden);
    if ( v29 )
    {
      v12 = targetChildIdWithHidden;
      v13 = p_sourceChildId;
      v14 = p_sourceChildId->_Myptr;
      if ( targetChildIdWithHidden != p_sourceChildId->_Myptr )
      {
        if ( v14 )
          CoTaskMemFree((LPVOID)v14);
        v13->_Myptr = v12;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x116u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_34:
      if ( targetChildId._Myptr )
        CoTaskMemFree((LPVOID)targetChildId._Myptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetFolder);
      goto LABEL_37;
    }
    newTargetChildId._Myptr = 0LL;
    p_sourceChildId = &newTargetChildId;
    targetChildIdWithHidden = 0LL;
    v29 = 1;
    v5 = CopyAllMissingSupplementalHiddenData(sourceChildId._Myptr, targetChildId._Myptr, &targetChildIdWithHidden);
    if ( v29 )
    {
      v15 = p_sourceChildId;
      v16 = p_sourceChildId->_Myptr;
      v17 = targetChildIdWithHidden;
      if ( targetChildIdWithHidden != p_sourceChildId->_Myptr )
      {
        if ( v16 )
          CoTaskMemFree((LPVOID)v16);
        v15->_Myptr = v17;
      }
    }
    if ( v5 >= 0 )
    {
      v20 = targetParentAndItem.ptr_->SetParentAndItem(
              targetParentAndItem.ptr_,
              0LL,
              targetFolder.ptr_,
              newTargetChildId._Myptr);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v5 = 0;
LABEL_32:
        if ( newTargetChildId._Myptr )
          CoTaskMemFree((LPVOID)newTargetChildId._Myptr);
        goto LABEL_34;
      }
      v18 = v20;
      v19 = 283;
    }
    else
    {
      v18 = v5;
      v19 = 281;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      v18);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x106u,
    "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    v4);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sourceParentAndItem);
  return (unsigned int)v5;
}
