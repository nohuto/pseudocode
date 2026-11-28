/*
 * XREFs of ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180076018
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800733C4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180074130 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180074FE4 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180075BA8 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800765CC (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsModified(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  char v3; // si
  unsigned int v4; // ecx
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 45;
  v3 = 0;
  AcquireSRWLockShared(this + 45);
  v4 = 0;
  v7 = v1;
  v5 = this + 36;
  while ( LODWORD(v5->Ptr) == HIDWORD(v5->Ptr) )
  {
    ++v4;
    ++v5;
    if ( v4 >= 8 )
      goto LABEL_6;
  }
  v3 = 1;
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return v3;
}
