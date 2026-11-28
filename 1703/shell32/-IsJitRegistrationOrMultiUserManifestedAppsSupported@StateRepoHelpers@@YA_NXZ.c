/*
 * XREFs of ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x1801F5500
 * Callers:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1803BB910 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(StateRepoHelpers *this)
{
  char v1; // bl
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 || pulDeviceFamily == 10 )
    return 1;
  return v1;
}
