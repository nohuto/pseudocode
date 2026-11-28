/*
 * XREFs of ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180074FE4
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800749A0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180074CE0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180076018 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(
        SystemSettings::DataModel::CHighContrastTheme *this,
        char a2)
{
  unsigned int v2; // ebx
  bool IsModified; // al
  char v5; // r15
  RTL_SRWLOCK *v6; // rbp
  const WCHAR **v7; // r14
  __int64 v8; // r13
  _DWORD *v9; // rsi
  char v10; // r12
  int v11; // eax
  void *v12; // rcx
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v5 = 0;
    v6 = (RTL_SRWLOCK *)((char *)this + 360);
    v7 = (const WCHAR **)&off_1802887E0;
    v8 = 8LL;
    v9 = (_DWORD *)((char *)this + 288);
    do
    {
      v10 = 0;
      AcquireSRWLockExclusive(v6);
      v11 = v9[1];
      v14 = v6;
      if ( v11 != *v9 )
      {
        v5 = 1;
        *v9 = v11;
        v10 = 1;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
      if ( v10 )
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, *v7);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
      v9 += 2;
      v7 += 2;
      --v8;
    }
    while ( v8 );
    if ( v5 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModified");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CanApply");
    }
    AcquireSRWLockExclusive(v6);
    v12 = (void *)*((_QWORD *)this + 35);
    v14 = v6;
    CoTaskMemFree(v12);
    *((_QWORD *)this + 35) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  }
  else
  {
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                           (RTL_SRWLOCK *)&qword_1803B6D60,
                           (__int64)this,
                           (unsigned int)IsModified + 3);
  }
  return v2;
}
