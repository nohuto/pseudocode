/*
 * XREFs of ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802B2E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1800947E4 (--$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProcess@K.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802B2934 (--$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMen.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802B341C (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetContextMenu(
        CJumpViewExecuteHelper *this,
        IShellItem *shellItem,
        IJumpViewContextMenuWrapper **wrapper)
{
  HRESULT v5; // eax
  int v6; // ebx
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v7; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *v8; // rsi
  void *pRaw; // rdi
  void *m_ptr; // rcx
  int v11; // eax
  IShellFolder *ptr; // rbx
  HRESULT v13; // eax
  HRESULT v14; // eax
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+40h] [rbp-30h] BYREF
  const _ITEMID_CHILD *childPidl; // [rsp+48h] [rbp-28h] BYREF
  IContextMenu *v18; // [rsp+50h] [rbp-20h] BYREF
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IContextMenu> contextMenu; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+A8h] [rbp+38h] BYREF

  *wrapper = 0LL;
  v5 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v6 = v5;
  if ( v5 >= 0 )
  {
    absolutePidl._Myptr = 0LL;
    v7 = wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
           &result,
           (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&absolutePidl);
    v6 = SHGetIDListFromObject(shellItem, (LPITEMIDLIST *)&v7->pRaw);
    if ( result.replace )
    {
      v8 = result.wrapper;
      pRaw = result.pRaw;
      m_ptr = result.wrapper->m_ptr;
      if ( result.pRaw != result.wrapper->m_ptr )
      {
        if ( m_ptr )
          CoTaskMemFree(m_ptr);
        v8->m_ptr = pRaw;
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
          v18 = contextMenu.ptr_;
          v14 = Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
                  wrapper,
                  &v18);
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
