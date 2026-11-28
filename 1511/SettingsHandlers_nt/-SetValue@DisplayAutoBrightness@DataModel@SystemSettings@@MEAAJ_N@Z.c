/*
 * XREFs of ?SetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CE3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C6280 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayAutoBrightness::SetValue(
        SystemSettings::DataModel::DisplayAutoBrightness *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+18h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v9);
  if ( byte_1803A1B78 )
  {
    v6 = CDisplayDataSingleton::SetAutoBrightnessValue((CDisplayDataSingleton *)&g_DisplayDataSingleton, a2);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = (unsigned int)v6;
    v5 = 92LL;
  }
  else
  {
    v3 = -2147019873;
    v4 = 2147947423LL;
    v5 = 91LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)v4);
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return v3;
}
