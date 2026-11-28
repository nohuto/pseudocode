/*
 * XREFs of ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800784B8
 * Callers:
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800770B0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x180077CCC (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077F24 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        int a3)
{
  unsigned int v6; // esi
  int HCColorIndex; // eax
  __int64 v8; // r15
  char IsModified; // r12
  char v10; // di
  RTL_SRWLOCK *v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = -2147024809;
  HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                   (SystemSettings::DataModel::CHighContrastTheme *)this,
                   a2);
  v8 = HCColorIndex;
  if ( HCColorIndex >= 0 )
  {
    v6 = 0;
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    v10 = 0;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 43, &v12);
    if ( LODWORD(this[v8 + 34].Ptr) != a3 )
    {
      v10 = 1;
      LODWORD(this[v8 + 34].Ptr) = a3;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    if ( v10 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, a2);
    if ( IsModified != SystemSettings::DataModel::CHighContrastTheme::_IsModified(this) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply");
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  return v6;
}
