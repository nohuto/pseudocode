/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801959E0
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180195380 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x180195AE0 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804AD74C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804AD7DC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804AD86C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1804ADE64 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(
        const wchar_t *pszUri,
        IShellItem *pShellItem,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  HRESULT Window; // ebx
  IUnknown *ptr; // rbx
  Microsoft::WRL::ComPtr<IUnknown> spunkSiteForExec; // [rsp+20h] [rbp-E0h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-D8h] BYREF
  HWND__ *hwnd; // [rsp+30h] [rbp-D0h] BYREF
  CExecuteItem executeItem; // [rsp+40h] [rbp-C0h] BYREF

  CExecuteItem::CExecuteItem(&executeItem, pShellItem);
  Window = IUnknown_GetWindow(pActivationInfo, &hwnd);
  if ( Window >= 0 )
  {
    spunkSiteForExec.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSiteForExec);
    if ( anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(pszUri, pActivationInfo, &spunkSiteForExec.ptr_) >= 0 )
    {
      ptr = spunkSiteForExec.ptr_;
      SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem._punkSite);
      if ( ptr )
        ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&executeItem._punkSite);
    }
    Window = IUnknown_GetWindow(pActivationInfo, &phwnd);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND(&executeItem, phwnd);
      Window = CExecuteItem::Execute(&executeItem);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSiteForExec);
  }
  CExecuteItem::~CExecuteItem(&executeItem);
  return (unsigned int)Window;
}
