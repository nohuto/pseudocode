/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewButtonElement@@UIVirtualDesktopNewElement@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F7580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C059C (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement,IVirtualDesktopNewElement>::`scalar deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement> *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
