/*
 * XREFs of ??0CExtensionListContextMenu@@QEAA@XZ @ 0x18028A254
 * Callers:
 *     ??$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x180289E8C (--$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListContext.c)
 *     ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180289F7C (--$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CExtensionListContextMenu *__fastcall CExtensionListContextMenu::CExtensionListContextMenu(
        CExtensionListContextMenu *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CExtensionListContextMenu::`vftable';
  return this;
}
