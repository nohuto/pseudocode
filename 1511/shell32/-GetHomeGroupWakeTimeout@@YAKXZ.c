/*
 * XREFs of ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x180389900
 * Callers:
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180417BD0 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18048AFB0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 GetHomeGroupWakeTimeout(void)
{
  LSTATUS DWORDW; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  DWORDW = SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup",
             L"Wake timeout",
             &v3);
  v1 = v3;
  if ( DWORDW < 0 )
    return 45;
  return v1;
}
