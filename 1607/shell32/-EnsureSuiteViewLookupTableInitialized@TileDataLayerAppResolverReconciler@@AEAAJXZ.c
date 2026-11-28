/*
 * XREFs of ?EnsureSuiteViewLookupTableInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18017FCE4
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x18005A310 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ??$EnumerateViews@V_lambda_3a0b967607cdea3625a40db59809f140_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_3a0b967607cdea3625a40db59809f140_@@@Z @ 0x1801817F4 (--$EnumerateViews@V_lambda_3a0b967607cdea3625a40db59809f140_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureSuiteViewLookupTableInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( *((_BYTE *)this + 144) )
    return 0LL;
  CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::RemoveAll((__int64)this + 120);
  v8 = 0LL;
  v2 = *((_QWORD *)this + 20);
  v7[0] = 0x42A1E36DF44B2A5BLL;
  v7[1] = 0xCC1D45FD7315499FuLL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, v7, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 2128LL;
  }
  else
  {
    v7[0] = this;
    v3 = OneCoreDataHelpers::EnumerateViews<_lambda_3a0b967607cdea3625a40db59809f140_>(v8, v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *((_BYTE *)this + 144) = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      return 0LL;
    }
    v6 = 2144LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v4;
}
