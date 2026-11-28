/*
 * XREFs of _lambda_c021418d13719a9bae121101a017eb93_::operator() @ 0x1800BD8F4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c021418d13719a9bae121101a017eb93_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C5AF0 (-Run@-$CTaskWrapper@V_lambda_c021418d13719a9bae121101a017eb93_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c021418d13719a9bae121101a017eb93_::operator()(_RTL_CRITICAL_SECTION *a1)
{
  bool v1; // bl
  _RTL_CRITICAL_SECTION *v2; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION **v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v2);
  byte_1803A1C34 = 1;
  v1 = byte_1803A1B78 != 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  if ( v1 )
  {
    LODWORD(v2) = 9;
    v3 = &v2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      &g_DisplayDataSingleton,
      &v3);
  }
}
