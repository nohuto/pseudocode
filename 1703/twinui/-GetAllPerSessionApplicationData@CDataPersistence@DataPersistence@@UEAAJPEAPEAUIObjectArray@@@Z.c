/*
 * XREFs of ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180246A70
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x1802462E4 (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV-$CStringHa.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetAllPerSessionApplicationData(
        DataPersistence::CDataPersistence *this,
        IObjectArray **ppAppDataCollection)
{
  DataPersistence::CDataPersistence *v3; // rbx
  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+18h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
  arg1 = (CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *)&v3->_rgPublish;
  LODWORD(v3) = Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
                  ppAppDataCollection,
                  &arg1);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v3;
}
