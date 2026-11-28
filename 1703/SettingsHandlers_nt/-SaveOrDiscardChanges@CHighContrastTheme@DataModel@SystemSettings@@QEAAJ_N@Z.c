/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180076F58
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800768C0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180076C40 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077F24 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(LPVOID *this, char a2)
{
  unsigned int v3; // ebx
  bool IsModified; // al
  char v5; // bp
  RTL_SRWLOCK *v6; // r13
  const WCHAR **v7; // r14
  _DWORD *v8; // rsi
  __int64 v9; // r12
  char v10; // r15
  int v11; // eax
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    v5 = 0;
    v6 = (RTL_SRWLOCK *)(this + 43);
    v7 = (const WCHAR **)&off_1802D4C40;
    v8 = this + 34;
    v9 = 8LL;
    do
    {
      v10 = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6, &v13);
      v11 = v8[1];
      if ( v11 != *v8 )
      {
        v5 = 1;
        v10 = 1;
        *v8 = v11;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
      if ( v10 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, *v7);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
      v8 += 2;
      v7 += 2;
      --v9;
    }
    while ( v9 );
    if ( v5 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6, &v13);
    CoTaskMemFree(this[33]);
    this[33] = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
    return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                           (RTL_SRWLOCK *)&qword_180403810,
                           this,
                           (unsigned int)IsModified + 3);
  }
  return v3;
}
