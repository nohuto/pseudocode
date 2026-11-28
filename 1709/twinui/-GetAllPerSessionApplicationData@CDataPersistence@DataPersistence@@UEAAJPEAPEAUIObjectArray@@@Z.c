/*
 * XREFs of ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180229740
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x180228FBC (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV-$CStringHa.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetAllPerSessionApplicationData(
        DataPersistence::CDataPersistence *this,
        IObjectArray **ppAppDataCollection)
{
  DataPersistence::CDataPersistence *v3; // rbx
  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *p_spunkDirectSite; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+18h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, (_RTL_SRWLOCK *)&this->_dwGITCookie);
  p_spunkDirectSite = (CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *)&v3->_spunkDirectSite;
  LODWORD(v3) = Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
                  ppAppDataCollection,
                  &p_spunkDirectSite);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v3;
}
