/*
 * XREFs of ??$Make@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x1800F4020
 * Callers:
 *     ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7B90 (-CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@QEAA@XZ @ 0x1800F4CF0 (--0-$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v2);
    *v3 = &SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v3[1] = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
