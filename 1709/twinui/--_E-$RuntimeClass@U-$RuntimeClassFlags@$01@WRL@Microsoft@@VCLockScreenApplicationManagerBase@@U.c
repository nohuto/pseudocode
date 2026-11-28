/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802B7DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenApplicationManagerBase@@IEAA@XZ @ 0x1802B7D40 (--1CLockScreenApplicationManagerBase@@IEAA@XZ.c)
 */

CLockScreenApplicationManager *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vector deleting destructor'(
        CLockScreenApplicationManager *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
