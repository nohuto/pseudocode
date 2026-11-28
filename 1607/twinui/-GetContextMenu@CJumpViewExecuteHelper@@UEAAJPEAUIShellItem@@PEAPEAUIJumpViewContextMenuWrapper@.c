/*
 * XREFs of ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1803E5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1803E55F4 (--$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMen.c)
 *     ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1803E61A8 (-ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180459CD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::GetContextMenu(
        CJumpViewExecuteHelper *this,
        IUnknown *a2,
        struct IJumpViewContextMenuWrapper **a3)
{
  int v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rax
  HRESULT v8; // eax
  void *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  void *ppv; // [rsp+A8h] [rbp+38h] BYREF

  *a3 = 0LL;
  v5 = CJumpViewExecuteHelper::ValidateClientIdentity();
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  pidl = 0LL;
  v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)v16,
         (__int64)&pidl);
  v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(v7 + 8));
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v16);
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)v6);
    goto LABEL_14;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v9 + 80LL))(
            v9,
            0LL,
            1LL,
            &ppidlLast,
            &GUID_000214e4_0000_0000_c000_000000000046,
            0LL,
            &v18);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v15 = v18;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
              a3,
              &v15);
      v6 = v10;
      if ( v10 >= 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        goto LABEL_13;
      }
      v11 = 108LL;
    }
    else
    {
      v11 = 107LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x62,
    (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
    (const char *)(unsigned int)v8);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_14:
  if ( pidl )
    CoTaskMemFree((LPVOID)pidl);
  return v6;
}
