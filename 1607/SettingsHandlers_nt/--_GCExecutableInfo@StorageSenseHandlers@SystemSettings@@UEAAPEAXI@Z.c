/*
 * XREFs of ??_GCExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802BE150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ @ 0x18005571C (--1-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800E315C (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIAppInfo@DataModel@SystemSettings@@@Collecti.c)
 */

SystemSettings::StorageSenseHandlers::CExecutableInfo *__fastcall SystemSettings::StorageSenseHandlers::CExecutableInfo::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CExecutableInfo *this,
        char a2)
{
  WindowsDeleteString(*((HSTRING *)this + 14));
  *((_QWORD *)this + 14) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>((__int64)this + 32);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<SystemSettings::DataModel::IAppInfo *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
