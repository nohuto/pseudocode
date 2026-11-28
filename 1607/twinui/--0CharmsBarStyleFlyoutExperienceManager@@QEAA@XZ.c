/*
 * XREFs of ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x18037C734
 * Callers:
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x18037C3D0 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 * Callees:
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18037C5A0 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  CharmsBarStyleFlyoutExperienceManager *result; // rax

  CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(this, 82, 83);
  *(_QWORD *)this = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CharmsBarStyleFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,ILightDismissNotification,IInputHostLayoutChanges,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CBaseTrayFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = &CharmsBarStyleFlyoutExperienceManager::`vftable';
  result = this;
  *((_QWORD *)this + 61) = 0LL;
  return result;
}
