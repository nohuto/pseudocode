/*
 * XREFs of ??0ThemeExtensionPackageEventArgs@@QEAA@XZ @ 0x18023BC08
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18023B87C (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180049B30 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

ThemeExtensionPackageEventArgs *__fastcall ThemeExtensionPackageEventArgs::ThemeExtensionPackageEventArgs(
        ThemeExtensionPackageEventArgs *this)
{
  _QWORD *v1; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  ThemeExtensionPackageEventArgs *result; // rax

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((ThemeExtensionPackageEventArgs *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase>::`vftable';
  *v1 = &ThemeExtensionPackageEventArgs::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 6) = &ThemeExtensionPackageEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 8) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &ThemeExtensionPackageEventArgs::`vftable';
  *v1 = &ThemeExtensionPackageEventArgs::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 6) = &ThemeExtensionPackageEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
