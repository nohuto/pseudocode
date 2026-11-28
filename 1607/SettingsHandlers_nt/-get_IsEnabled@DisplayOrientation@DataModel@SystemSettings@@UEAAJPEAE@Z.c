/*
 * XREFs of ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C74E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BBD70 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BD80C (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C0390 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C03C0 (-IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C591C (-_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::get_IsEnabled(
        SystemSettings::DataModel::DisplayOrientation *this,
        unsigned __int8 *a2)
{
  int OptionCount; // eax
  unsigned __int8 v5; // bl
  char v7; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v8);
  if ( !byte_18044DA28
    || (unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    || !CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0)
    || CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    || (OptionCount = SystemSettings::DataModel::DisplayOrientation::_GetOptionCount(this), v5 = 1, OptionCount <= 1)
    || (unsigned int)IsSessionRemoteable()
    || CDisplayDataSingleton::IsInternalDisplay((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    && !*(_BYTE *)(GetRotationLockState((__int64)&v7) + 2) )
  {
    v5 = 0;
  }
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return 0LL;
}
