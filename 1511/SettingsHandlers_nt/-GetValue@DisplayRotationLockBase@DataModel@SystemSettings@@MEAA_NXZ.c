/*
 * XREFs of ?GetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CF040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800C0614 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::DisplayRotationLockBase::GetValue(
        SystemSettings::DataModel::DisplayRotationLockBase *this)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  return *(_BYTE *)(GetRotationLockState((__int64)&v2) + 2);
}
