/*
 * XREFs of ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BFFE0 (-GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::get_IsApplicable(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bp
  _RTL_CRITICAL_SECTION *v6; // [rsp+58h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v6);
  v4 = 0;
  if ( byte_1803A1B78
    && ((int)CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton) > 1
     || (*(int (__fastcall **)(struct CDisplayData *, _QWORD))(*(_QWORD *)qword_1803A1BC8 + 224LL))(
          qword_1803A1BC8,
          *((unsigned int *)this + 56)) > 1) )
  {
    v4 = 1;
  }
  *a2 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return 0LL;
}
