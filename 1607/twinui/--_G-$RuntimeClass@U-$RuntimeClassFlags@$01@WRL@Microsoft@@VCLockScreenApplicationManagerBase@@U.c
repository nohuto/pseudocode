/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180031450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x1800314E8 (--1CLockScreenApplicationManagerBase@@IEAA@XZ.c)
 */

CLockScreenApplicationManagerBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CLockScreenApplicationManagerBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 15) = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
