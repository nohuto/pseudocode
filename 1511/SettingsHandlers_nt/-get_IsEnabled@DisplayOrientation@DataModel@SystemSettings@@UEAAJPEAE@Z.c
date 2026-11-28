/*
 * XREFs of ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BE8A0 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800C0614 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3CB0 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C9E48 (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::get_IsEnabled(
        SystemSettings::DataModel::DisplayOrientation *this,
        unsigned __int8 *a2)
{
  int OptionCount; // eax
  bool v5; // cl
  unsigned __int8 v6; // bl
  CDisplayDataSingleton *v7; // rcx
  char v9; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+58h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v10);
  if ( !byte_1803A1B78
    || (unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    || !CDisplayData::_IsViewActive(qword_1803A1BC8, dword_1803A1BD4, 0)
    || CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    || (OptionCount = SystemSettings::DataModel::DisplayOrientation::_GetOptionCount(this), v6 = 1, OptionCount <= 1)
    || (unsigned int)IsSessionRemoteable(v5)
    || CDisplayDataSingleton::IsInternalDisplay(v7) && !*(_BYTE *)(GetRotationLockState((__int64)&v9) + 2) )
  {
    v6 = 0;
  }
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return 0LL;
}
