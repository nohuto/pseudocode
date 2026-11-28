/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1801C3434
 * Callers:
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801C305C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellItem@@@Z @ 0x1801C8F5C (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAAJPEBG0PEAPEAUIShellIte.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804ADF9C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall wil::ShellBindContextHelper::ShellBindContextHelper(wil::ShellBindContextHelper *this, IBindCtx *pbc)
{
  this->m_bindCtx.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  CreateBindCtx(0, &this->m_bindCtx.ptr_);
}
