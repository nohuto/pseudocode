/*
 * XREFs of ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C927C
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800C919C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x1800C929C (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceMa.c)
 *     ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A31C (--1-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18029D42C (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18029E130 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputDialDeviceCallback@InputDial@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800455B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInputDialExperienceManager@Experience@Shell@Internal@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(
        Microsoft::WRL::ComPtr<CInputDialExperienceManager> *this)
{
  CInputDialExperienceManager *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IInputDialExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
  return result;
}
