/*
 * XREFs of ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BE8A0 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::get_IsEnabled(
        SystemSettings::DataModel::CDisplayResolution *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  char v5; // bl
  int v6; // eax
  unsigned __int8 v7; // cl
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v9);
  v5 = 0;
  if ( byte_1803A1B78 )
  {
    if ( !CDisplayData::_IsViewActive(qword_1803A1BC8, dword_1803A1BD4, 0)
      || (unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton)
      || CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton)
      || (_BYTE)word_1803A1BE8
      || (v4 = *((_QWORD *)this + 29) - *((_QWORD *)this + 28), v5 = 1, (unsigned __int64)(v4 / 12) <= 1) )
    {
      v5 = 0;
    }
  }
  v6 = IsSessionRemoteable(v4);
  v7 = v5;
  if ( v6 )
    v7 = 0;
  *a2 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return 0LL;
}
