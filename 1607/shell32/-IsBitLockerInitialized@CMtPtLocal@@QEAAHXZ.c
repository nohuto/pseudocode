/*
 * XREFs of ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x18037AEBC
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x18012D08C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803238D4 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::IsBitLockerInitialized(CMtPtLocal *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 72);
  if ( !v1 )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(v1 + 80) & 1) == 0 )
    return 0LL;
  return result;
}
