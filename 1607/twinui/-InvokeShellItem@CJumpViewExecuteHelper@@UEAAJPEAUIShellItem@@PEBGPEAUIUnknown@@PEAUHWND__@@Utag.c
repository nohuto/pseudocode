/*
 * XREFs of ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1803E5E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1803E61A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::InvokeShellItem(
        CJumpViewExecuteHelper *this,
        IUnknown *a2,
        const WCHAR *a3,
        struct IUnknown *a4,
        HWND a5,
        struct tagPOINT a6)
{
  int v9; // eax
  unsigned int LastError; // ebx
  __int64 v11; // rax
  HRESULT v12; // eax
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 v15; // r9
  CHAR *v16; // rax
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  CHAR v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR MultiByteStr[272]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v9 = CJumpViewExecuteHelper::ValidateClientIdentity();
  LastError = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v9);
    return LastError;
  }
  pidl = 0LL;
  v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          (__int64)v22,
          (__int64)&pidl);
  LastError = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(v11 + 8));
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v22);
  if ( (LastError & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)LastError);
    goto LABEL_19;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v12 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  LastError = v12;
  if ( v12 < 0 )
  {
    v13 = 125LL;
LABEL_16:
    v15 = (unsigned int)v12;
    goto LABEL_17;
  }
  memset_0(MultiByteStr, 0, 0x104uLL);
  if ( !*a3 )
    goto LABEL_13;
  UsedDefaultChar = 0;
  if ( !WideCharToMultiByte(0, 0x240u, a3, -1, MultiByteStr, 260, 0LL, &UsedDefaultChar) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x86,
                  (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
                  v14);
    goto LABEL_18;
  }
  if ( UsedDefaultChar )
  {
    LastError = -2147024809;
    v13 = 135LL;
    v15 = 2147942487LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)v15);
    goto LABEL_18;
  }
  v16 = MultiByteStr;
  if ( !*a3 )
LABEL_13:
    v16 = 0LL;
  v12 = SHInvokeCommandWithFlagsAndSite(a5, a4, ppv, ppidlLast, 67109120, v16, &a6);
  LastError = v12;
  if ( v12 < 0 )
  {
    v13 = 145LL;
    goto LABEL_16;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_19:
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  return LastError;
}
