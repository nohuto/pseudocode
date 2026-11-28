/*
 * XREFs of ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x180076384
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180074130 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180075120 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180074CE0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  RTL_SRWLOCK *v3; // rbx
  int Ptr; // ebx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = this + 45;
  AcquireSRWLockExclusive(this + 45);
  v6 = v3;
  Ptr = (int)this[44].Ptr;
  if ( !Ptr )
    LODWORD(this[44].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( !Ptr )
    v2 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
           (RTL_SRWLOCK *)&qword_1803B6D60,
           (__int64)this,
           2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return v2;
}
