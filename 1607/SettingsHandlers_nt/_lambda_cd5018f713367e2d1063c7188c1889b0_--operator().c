/*
 * XREFs of _lambda_cd5018f713367e2d1063c7188c1889b0_::operator() @ 0x1800D4F5C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D5BC0 (-Run@-$CTaskWrapper@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?ApplyDpiOverride@DisplayScalingOverride@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D5148 (-ApplyDpiOverride@DisplayScalingOverride@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_cd5018f713367e2d1063c7188c1889b0_::operator()(__int64 a1)
{
  char v2; // di
  SystemSettings::DataModel::DisplayScalingOverride *v3; // rcx
  __int64 v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v7; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v2 = 0;
    DisplayDataSingletonBase::Lock(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 304LL), (__int64)&v7);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 280LL) = 0;
    v3 = *(SystemSettings::DataModel::DisplayScalingOverride **)(a1 + 8);
    if ( *((_BYTE *)v3 + 281) )
      SystemSettings::DataModel::DisplayScalingOverride::ApplyDpiOverride(v3);
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 281LL) = 0;
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v4 + 283) )
    {
      *(_BYTE *)(v4 + 283) = 0;
      v2 = 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    if ( v2 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 8), (const WCHAR *)&stru_180344A18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x15B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
      v5);
  }
}
