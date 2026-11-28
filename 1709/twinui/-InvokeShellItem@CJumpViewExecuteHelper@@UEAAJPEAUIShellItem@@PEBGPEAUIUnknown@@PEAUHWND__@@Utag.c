/*
 * XREFs of ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1802B30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x1800947E4 (--$out_param_ptr@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProcess@K.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802B341C (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::InvokeShellItem(
        CJumpViewExecuteHelper *this,
        IShellItem *shellItem,
        const wchar_t *verb,
        IUnknown *site,
        HWND__ *hwnd,
        tagPOINT point)
{
  HRESULT v9; // eax
  HRESULT LastError; // ebx
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *v11; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *wrapper; // rsi
  void *pRaw; // rdi
  void *m_ptr; // rcx
  int v15; // eax
  const char *v16; // r9
  unsigned int v17; // edx
  HRESULT v18; // r9d
  int v19; // eax
  int usedDefaultChar; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+48h] [rbp-B8h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+50h] [rbp-B0h] BYREF
  const _ITEMID_CHILD *childPidl; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > result; // [rsp+60h] [rbp-A0h] BYREF
  CHAR narrowVerb[272]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  LastError = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x76u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      v9);
    return (unsigned int)LastError;
  }
  absolutePidl._Myptr = 0LL;
  v11 = wil::out_param_ptr<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
          &result,
          (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&absolutePidl);
  LastError = SHGetIDListFromObject(shellItem, (LPITEMIDLIST *)&v11->pRaw);
  if ( result.replace )
  {
    wrapper = result.wrapper;
    pRaw = result.pRaw;
    m_ptr = result.wrapper->m_ptr;
    if ( result.pRaw != result.wrapper->m_ptr )
    {
      if ( m_ptr )
        CoTaskMemFree(m_ptr);
      wrapper->m_ptr = pRaw;
    }
  }
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x79u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      LastError);
    goto LABEL_21;
  }
  parentFolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
  v15 = SHBindToParent(
          absolutePidl._Myptr,
          &GUID_000214e6_0000_0000_c000_000000000046,
          (void **)&parentFolder.ptr_,
          &childPidl);
  LastError = v15;
  if ( v15 >= 0 )
  {
    memset_0(narrowVerb, 0, 0x104uLL);
    if ( !*verb )
      goto LABEL_17;
    usedDefaultChar = 0;
    if ( !WideCharToMultiByte(0, 0x240u, verb, -1, narrowVerb, 260, 0LL, &usedDefaultChar) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x86u,
                    "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
                    v16);
      goto LABEL_20;
    }
    if ( usedDefaultChar )
    {
      LastError = -2147024809;
      v17 = 135;
      v18 = -2147024809;
    }
    else
    {
LABEL_17:
      v19 = SHInvokeCommandWithFlagsAndSite(
              hwnd,
              site,
              parentFolder.ptr_,
              childPidl,
              67109120,
              (unsigned __int64)narrowVerb & -(__int64)(*verb != 0),
              &point);
      LastError = v19;
      if ( v19 >= 0 )
        goto LABEL_20;
      v18 = v19;
      v17 = 145;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v18);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7Du,
    "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
    v15);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentFolder);
LABEL_21:
  if ( absolutePidl._Myptr )
    CoTaskMemFree(absolutePidl._Myptr);
  return (unsigned int)LastError;
}
