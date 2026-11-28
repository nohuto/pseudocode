/*
 * XREFs of ??0DesktopAppRankProvider@@QEAA@XZ @ 0x180125818
 * Callers:
 *     ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180125634 (--$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

DesktopAppRankProvider *__fastcall DesktopAppRankProvider::DesktopAppRankProvider(DesktopAppRankProvider *this)
{
  void (*v2)(void); // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppRankProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v2 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v2 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v2();
  }
  *(_QWORD *)this = &DesktopAppRankProvider::`vftable';
  return this;
}
