/*
 * XREFs of ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379BB8
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18019C9D4 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180378294 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(
        NamespaceRestrictionHelper *this,
        IShellItem *item,
        _GUID *kfid)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  IIdentityName *v8; // rdx
  bool v9; // r8
  IShellItem *v10; // r9
  HRESULT Related; // eax
  IKnownFolderManager *v12; // rbx
  HRESULT v13; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > itemParsingName; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *p_itemParsingName; // [rsp+40h] [rbp-20h]
  wchar_t *ptr; // [rsp+48h] [rbp-18h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IKnownFolder> knownFolderFromItem; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> itemWithIdentity; // [rsp+98h] [rbp+38h] BYREF

  v16 = -2LL;
  *kfid = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    itemWithIdentity.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemWithIdentity);
    Related = GetRelatedItem<IIdentityName>(item, v8, v9, v10, (void **)&itemWithIdentity.ptr_);
    v7 = Related;
    if ( Related >= 0 )
    {
      itemParsingName.m_ptr = 0LL;
      p_itemParsingName = &itemParsingName;
      ptr = 0LL;
      v19 = 1;
      v7 = itemWithIdentity.ptr_->GetDisplayName(itemWithIdentity.ptr_, SIGDN_DESKTOPABSOLUTEPARSING, &ptr);
      if ( v19 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          p_itemParsingName,
          ptr);
      if ( v7 >= 0 )
      {
        knownFolderFromItem.ptr_ = 0LL;
        v12 = this->m_knownFolderManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&knownFolderFromItem);
        v7 = v12->FindFolderFromPath(v12, itemParsingName.m_ptr, FFFP_NEARESTPARENTMATCH, &knownFolderFromItem.ptr_);
        if ( v7 >= 0 )
        {
          v13 = knownFolderFromItem.ptr_->GetId(knownFolderFromItem.ptr_, kfid);
          v7 = v13;
          if ( v13 >= 0 )
            v7 = 0;
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xF0u,
              "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
              v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&knownFolderFromItem);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xECu,
          "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
          v7);
      }
      if ( itemParsingName.m_ptr )
        CoTaskMemFree(itemParsingName.m_ptr);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEAu,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        Related);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemWithIdentity);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE2u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v6);
  }
  return (unsigned int)v7;
}
