/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379A4C
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180378294 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IShellItem *item,
        _GUID *kfid)
{
  HRESULT v6; // eax
  int v7; // ebx
  _ITEMIDLIST_ABSOLUTE *v8; // rdi
  IKnownFolderManager *ptr; // rbx
  HRESULT v10; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-10h] BYREF
  char v13; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IKnownFolder> knownFolderFromItem; // [rsp+80h] [rbp+40h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > pidl; // [rsp+88h] [rbp+48h]

  *kfid = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pidl._Myptr = 0LL;
    ppidl = 0LL;
    v13 = 1;
    v7 = SHGetIDListFromObject(item, &ppidl);
    if ( v13 )
    {
      v8 = (_ITEMIDLIST_ABSOLUTE *)ppidl;
      if ( ppidl != pidl._Myptr )
      {
        if ( pidl._Myptr )
          CoTaskMemFree(pidl._Myptr);
        pidl._Myptr = v8;
      }
    }
    if ( v7 >= 0 )
    {
      knownFolderFromItem.ptr_ = 0LL;
      ptr = this->m_knownFolderManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&knownFolderFromItem);
      v7 = ptr->FindFolderFromIDList(ptr, pidl._Myptr, &knownFolderFromItem.ptr_);
      if ( v7 >= 0 )
      {
        v10 = knownFolderFromItem.ptr_->GetId(knownFolderFromItem.ptr_, kfid);
        v7 = v10;
        if ( v10 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x101u,
            "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&knownFolderFromItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xFCu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v7);
    }
    if ( pidl._Myptr )
      CoTaskMemFree(pidl._Myptr);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF7u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v6);
  }
  return (unsigned int)v7;
}
