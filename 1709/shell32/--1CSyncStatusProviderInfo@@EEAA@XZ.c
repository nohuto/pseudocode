/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1804C5A04
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1804C5A60 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1804C5A90 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  *(_QWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_QWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  CSyncStatusProviderInfo::Clear(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1656));
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 6);
}
