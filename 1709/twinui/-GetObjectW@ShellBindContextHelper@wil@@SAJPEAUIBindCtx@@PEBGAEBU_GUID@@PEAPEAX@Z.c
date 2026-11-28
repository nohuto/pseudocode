/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801A6194
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801AB550 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::GetObjectW(
        IBindCtx *pbc,
        const wchar_t *ppv,
        const _GUID *a3,
        void **pszObjectName)
{
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<IUnknown> objParam; // [rsp+50h] [rbp+18h] BYREF

  *pszObjectName = 0LL;
  v6 = -2147467262;
  objParam.ptr_ = 0LL;
  if ( pbc )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&objParam);
    if ( pbc->GetObjectParam(pbc, (wchar_t *)L"SHBindCtxPropertyBag", (IUnknown **)&objParam) >= 0 )
      v6 = objParam.ptr_->QueryInterface(objParam.ptr_, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, pszObjectName);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&objParam);
  return v6;
}
