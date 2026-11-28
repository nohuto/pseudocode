/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C23F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
void Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9e3f49d45e92f3a35ac669b2eb704da8_>::Run()
{
  bool v0; // bl
  _RTL_CRITICAL_SECTION *v1; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION **v2; // [rsp+50h] [rbp+18h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v1);
  byte_18044DAF8 = 1;
  v0 = byte_18044DA28 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
  if ( v0 )
  {
    LODWORD(v1) = 9;
    v2 = &v1;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)&g_DisplayDataSingleton,
      (unsigned int **)&v2);
  }
}
