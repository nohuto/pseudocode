/*
 * XREFs of ??0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016EB40
 * Callers:
 *     ??$Make@VCDesktopVisibilityChangeHelper@@AEAPEAUIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopVisibilityChangeHelper@@@12@AEAPEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016E058 (--$Make@VCDesktopVisibilityChangeHelper@@AEAPEAUIDesktopVisibilityChangesNotification@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18016EBD0 (-InternalRelease@-$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDesktopVisibilityChangeHelper *__fastcall CDesktopVisibilityChangeHelper::CDesktopVisibilityChangeHelper(
        CDesktopVisibilityChangeHelper *this,
        struct IDesktopVisibilityChangesNotification *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CDesktopVisibilityChangeHelper::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  if ( *((struct IDesktopVisibilityChangesNotification **)this + 2) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IDesktopVisibilityChangesNotification *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(&v5);
  }
  return this;
}
