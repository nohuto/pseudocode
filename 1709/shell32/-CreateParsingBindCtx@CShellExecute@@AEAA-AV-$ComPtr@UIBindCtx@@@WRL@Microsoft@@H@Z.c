/*
 * XREFs of ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18004C990
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004C65C (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _lambda_3201439853b150a9d9d3506568a2567c_::operator() @ 0x1801BB218 (_lambda_3201439853b150a9d9d3506568a2567c_--operator().c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18006FE90 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x18007C66C (BindCtx_AddObjectParam_1.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800878CC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ApplyDefaultExts @ 0x1801BB464 (ApplyDefaultExts.c)
 */

struct IBindCtx **__fastcall CShellExecute::CreateParsingBindCtx(__int64 a1, struct IBindCtx **a2, int a3)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rdi
  __int64 v6; // r12
  const WCHAR *v7; // rax
  __int64 v8; // r15
  LPWSTR ExtensionW; // rbp
  __int64 v10; // rax
  bool v11; // al
  struct IBindCtx *v12; // rcx
  __int64 v13; // rdi
  wchar_t *v14; // rbp
  HRESULT v15; // esi
  unsigned __int64 v17; // r15
  LPBC v18; // rbp
  LPBC ppbc; // [rsp+20h] [rbp-2B8h] BYREF
  struct IBindCtx *v20; // [rsp+28h] [rbp-2B0h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+30h] [rbp-2A8h] BYREF

  v4 = 0;
  v5 = &pszStart;
  v6 = a1 + 240;
  *a2 = 0LL;
  v7 = *(const WCHAR **)(a1 + 240);
  v20 = 0LL;
  if ( v7 )
    v5 = v7;
  if ( a3 || *(_DWORD *)(a1 + 184) || *(_DWORD *)(a1 + 180) || PathIsRootW(v5) || !(unsigned int)PathIsAbsolute(v5) )
    goto LABEL_16;
  v8 = -1LL;
  ExtensionW = PathFindExtensionW(v5);
  v10 = -1LL;
  do
    ++v10;
  while ( v5[v10] );
  v11 = v5[v10 - 1] == 92 && !PathIsRelativeW(v5);
  if ( !*ExtensionW && !v11 )
  {
    do
      ++v8;
    while ( v5[v8] );
    v17 = v8 + 5;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &ppbc,
      0LL,
      v17);
    v18 = ppbc;
    if ( !ppbc )
      goto LABEL_16;
    StringCchCopyW((unsigned __int16 *)ppbc, v17, v5);
    if ( !(unsigned int)ApplyDefaultExts((LPCWSTR)v18) )
    {
      CoTaskMemFree(v18);
      goto LABEL_16;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v6,
      v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    goto LABEL_15;
  }
  if ( (int)GetFindDataForPath(v5, 1LL, &v21) >= 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
LABEL_15:
    _CreateFileSysBindCtx(0LL, &v21, &v20);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  v12 = v20;
  ppbc = v20;
  *a2 = 0LL;
  while ( v4 < 3 )
  {
    v13 = (__int64)*(&off_1804E8320 + 2 * v4 + 1);
    v14 = (&off_1804E8320)[2 * v4];
    if ( v12 )
    {
      ((void (__fastcall *)(struct IBindCtx *))v12->lpVtbl->AddRef)(v12);
LABEL_20:
      v15 = BindCtx_AddObjectParam_1(ppbc, v14, v13);
      if ( v15 < 0 )
        SafeRelease<IBindCtx>(&ppbc);
      goto LABEL_22;
    }
    v15 = CreateBindCtx(0, &ppbc);
    if ( v15 >= 0 )
      goto LABEL_20;
LABEL_22:
    v12 = ppbc;
    if ( v15 >= 0 )
    {
      if ( v4 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        v12 = ppbc;
      }
      else
      {
        *a2 = ppbc;
      }
    }
    ++v4;
    if ( v15 < 0 )
    {
      SafeRelease<IBindCtx>(a2);
      break;
    }
  }
  if ( *a2 && (int)_CreatePropertyBagBindCtx<unsigned long>(*a2) >= 0 )
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return a2;
}
