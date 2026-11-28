/*
 * XREFs of ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x1802E0F10
 * Callers:
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802E1168 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsEnforcedLockScreenImageSet(CreativeFramework::Policy *this)
{
  bool v1; // bl
  _WORD *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v3) >= 0 )
  {
    if ( v3 )
      v1 = *v3 != 0;
    PolicyManager_FreeStringValue(v3);
  }
  return v1;
}
