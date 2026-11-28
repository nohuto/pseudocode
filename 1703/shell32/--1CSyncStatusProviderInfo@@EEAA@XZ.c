/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1804C37A8
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1804C3800 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1804C3840 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CSyncStatusProviderInfo::`vftable';
  *(_QWORD *)&this->LockCount = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  this->OwningThread = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CSyncStatusProviderInfo::Clear((CSyncStatusProviderInfo *)this);
  DeleteCriticalSection(this + 41);
  HIDWORD(this[1].DebugInfo) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&this->SpinCount);
}
