/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18055C110
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x18055C170 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18055C1B0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CSyncStatusProviderInfo::`vftable';
  *(_QWORD *)&this->LockCount = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  this->OwningThread = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CSyncStatusProviderInfo::Clear((CSyncStatusProviderInfo *)this);
  DeleteCriticalSection(this + 41);
  HIDWORD(this[1].DebugInfo) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&this->SpinCount);
}
