/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801A56BC
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5650 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F95A0 (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  bool v1; // bl
  _WORD *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 0;
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v3) >= 0 )
  {
    if ( !v3 )
      return v1;
    v1 = *v3 != 0;
  }
  if ( v3 )
    PolicyManager_FreeStringValue(v3);
  return v1;
}
