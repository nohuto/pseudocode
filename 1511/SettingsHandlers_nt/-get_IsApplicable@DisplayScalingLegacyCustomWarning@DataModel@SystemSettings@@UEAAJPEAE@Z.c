/*
 * XREFs of ?get_IsApplicable@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        unsigned __int8 *a2)
{
  char v4; // al
  unsigned __int8 v5; // si
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 28), (__int64)&v7);
  v4 = IsDisplaySettingsTH2Enabled();
  *a2 = v4;
  v5 = 0;
  if ( v4
    && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28))
     || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 48LL))(*((_QWORD *)this + 28))) )
  {
    v5 = 1;
  }
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return 0LL;
}
