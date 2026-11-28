/*
 * XREFs of ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1802DF9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802DFCF8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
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
  int LastError; // ebx
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v11; // rax
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rsi
  _ITEMIDLIST *pRaw; // rdi
  _ITEMIDLIST *Myptr; // rcx
  int v15; // eax
  const char *v16; // r9
  unsigned int v17; // edx
  HRESULT v18; // r9d
  int v19; // eax
  int usedDefaultChar; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+48h] [rbp-B8h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > absolutePidl; // [rsp+50h] [rbp-B0h] BYREF
  const _ITEMID_CHILD *childPidl; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+60h] [rbp-A0h] BYREF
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
  v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          &result,
          (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&absolutePidl);
  LastError = SHGetIDListFromObject(shellItem, &v11->pRaw);
  if ( result.replace )
  {
    wrapper = result.wrapper;
    pRaw = result.pRaw;
    Myptr = result.wrapper->_Myptr;
    if ( result.pRaw != result.wrapper->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      wrapper->_Myptr = pRaw;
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
