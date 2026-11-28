/*
 * XREFs of ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801A569C
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801AEF40 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *__fastcall wil::GetChildIdList(
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *result,
        IShellItem *item)
{
  ITaskService *ptr; // rcx
  HRESULT v5; // eax
  HRESULT v6; // eax
  _ITEMID_CHILD *v7; // rdi
  _ITEMID_CHILD *Myptr; // rcx
  _ITEMID_CHILD *v10; // [rsp+48h] [rbp-18h] BYREF
  char v11; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+88h] [rbp+28h] BYREF

  result->_Myptr = 0LL;
  ptr = 0LL;
  v13.ptr_ = 0LL;
  if ( item )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v5 = item->QueryInterface(item, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&v13);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4Eu, "internal\\onecoreshell\\private\\inc\\wil\\wrlhelpers.h", v5);
      __debugbreak();
    }
    ptr = v13.ptr_;
  }
  v10 = 0LL;
  v11 = 1;
  v6 = ptr->GetTypeInfo(ptr, 0, 0, (ITypeInfo **)&v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x3Du,
      "internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      v6);
  if ( v11 )
  {
    v7 = v10;
    Myptr = result->_Myptr;
    if ( v10 != result->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree((LPVOID)Myptr);
      result->_Myptr = v7;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return result;
}
