/*
 * XREFs of ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x180517E58
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x180517D78 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *result; // rax

  *(_QWORD *)this = &IBackgroundActivator::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::UI::SoftLanding::ICourtesyEngine,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  result = this;
  *((_DWORD *)this + 6) = 3;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
