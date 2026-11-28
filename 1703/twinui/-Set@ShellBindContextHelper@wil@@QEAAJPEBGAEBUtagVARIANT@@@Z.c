/*
 * XREFs of ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801CD75C
 * Callers:
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1801C8F5C (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C8BD4 (-GetObjectW@ShellBindContextHelper@wil@@SAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801CDC68 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::Set(
        wil::ShellBindContextHelper *this,
        const wchar_t *value,
        tagVARIANT *key)
{
  const wchar_t *v5; // rdx
  const _GUID *v6; // r8
  HRESULT v7; // ebx
  wil::PropertyBagHelper propBag; // [rsp+48h] [rbp+10h] BYREF

  propBag.m_propBag.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propBag);
  if ( (int)wil::ShellBindContextHelper::GetObjectW(this->m_bindCtx.ptr_, v5, v6, (void **)&propBag.m_propBag.ptr_) >= 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propBag),
        v7 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag.m_propBag.ptr_),
        v7 >= 0)
    && (v7 = wil::ShellBindContextHelper::SetObject(this, L"SHBindCtxPropertyBag", propBag.m_propBag.ptr_), v7 >= 0) )
  {
    v7 = propBag.m_propBag.ptr_->Write(propBag.m_propBag.ptr_, L"ExplicitProgid", key);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propBag);
  return (unsigned int)v7;
}
