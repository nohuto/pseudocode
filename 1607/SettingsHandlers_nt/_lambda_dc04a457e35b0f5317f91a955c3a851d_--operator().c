/*
 * XREFs of _lambda_dc04a457e35b0f5317f91a955c3a851d_::operator() @ 0x1800CF0F0
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_dc04a457e35b0f5317f91a955c3a851d_@@@details@wil@@UEAAJXZ @ 0x1800D1C80 (-Run@-$functor_wrapper_void@AEAV_lambda_dc04a457e35b0f5317f91a955c3a851d_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005ED48 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?GetPossibleValues@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ @ 0x1800CFC38 (-GetPossibleValues@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ @ 0x1800D0028 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAPEAUIInspectable@@XZ.c)
 *     ?Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D02FC (-Initialize@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_dc04a457e35b0f5317f91a955c3a851d_::operator()(RTL_SRWLOCK **a1)
{
  const unsigned __int16 *v2; // r8
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r8
  const unsigned __int16 *v5; // r8
  struct IInspectable *Value; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)(*a1)[29].Ptr, (__int64)&v9);
  if ( !*((_BYTE *)(*a1)[29].Ptr + 168) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  SystemSettings::DataModel::DisplayColorProfileBase::Initialize((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, *a1 + 35);
  if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a1[1]->Ptr, L"Value", v2)
    || SystemSettings::DataModel::IsHstringEqual(
         (SystemSettings::DataModel *)a1[1]->Ptr,
         (const WCHAR *)&stru_180393250,
         v3) )
  {
    Value = SystemSettings::DataModel::DisplayColorProfileBase::GetValue((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a1[1]->Ptr, L"PossibleValues", v4) )
  {
    Value = SystemSettings::DataModel::DisplayColorProfileBase::GetPossibleValues((SystemSettings::DataModel::DisplayColorProfileBase *)*a1);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(
            (SystemSettings::DataModel *)a1[1]->Ptr,
            L"QuickActionNextValue",
            v5) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x225,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    Value = (struct IInspectable *)(*((__int64 (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 32))(*a1);
  }
  *(_QWORD *)a1[2]->Ptr = Value;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
