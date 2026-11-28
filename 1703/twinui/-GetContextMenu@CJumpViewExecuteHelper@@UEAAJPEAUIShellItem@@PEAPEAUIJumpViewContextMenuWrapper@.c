/*
 * XREFs of ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802DF710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802DF1DC (--$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMen.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802DFCF8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetContextMenu(
        CJumpViewExecuteHelper *this,
        IShellItem *shellItem,
        IJumpViewContextMenuWrapper **wrapper)
{
  HRESULT v5; // eax
  int v6; // ebx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v7; // rax
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v8; // rsi
  _ITEMIDLIST *pRaw; // rdi
  _ITEMIDLIST *Myptr; // rcx
  int v11; // eax
  IShellFolder *ptr; // rbx
  HRESULT v13; // eax
  HRESULT v14; // eax
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+40h] [rbp-30h] BYREF
  const _ITEMID_CHILD *childPidl; // [rsp+48h] [rbp-28h] BYREF
  IContextMenu *arg1; // [rsp+50h] [rbp-20h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IContextMenu> contextMenu; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+A8h] [rbp+38h] BYREF

  *wrapper = 0LL;
  v5 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v6 = v5;
  if ( v5 >= 0 )
  {
    absolutePidl._Myptr = 0LL;
    v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           &result,
           (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&absolutePidl);
    v6 = SHGetIDListFromObject(shellItem, &v7->pRaw);
    if ( result.replace )
    {
      v8 = result.wrapper;
      pRaw = result.pRaw;
      Myptr = result.wrapper->_Myptr;
      if ( result.pRaw != result.wrapper->_Myptr )
      {
        if ( Myptr )
          CoTaskMemFree(Myptr);
        v8->_Myptr = pRaw;
      }
    }
    if ( v6 >= 0 )
    {
      parentFolder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
      v11 = SHBindToParent(
              absolutePidl._Myptr,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (void **)&parentFolder.ptr_,
              &childPidl);
      v6 = v11;
      if ( v11 >= 0 )
      {
        contextMenu.ptr_ = 0LL;
        ptr = parentFolder.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contextMenu);
        v13 = ptr->GetUIObjectOf(
                ptr,
                0LL,
                1u,
                &childPidl,
                &GUID_000214e4_0000_0000_c000_000000000046,
                0LL,
                (void **)&contextMenu.ptr_);
        v6 = v13;
        if ( v13 >= 0 )
        {
          arg1 = contextMenu.ptr_;
          v14 = Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
                  wrapper,
                  &arg1);
          v6 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x6Cu,
              "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
              v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x6Bu,
            "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
            v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contextMenu);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x62u,
          "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
          v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Eu,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
        v6);
    }
    if ( absolutePidl._Myptr )
      CoTaskMemFree(absolutePidl._Myptr);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Bu,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      v5);
  }
  return (unsigned int)v6;
}
