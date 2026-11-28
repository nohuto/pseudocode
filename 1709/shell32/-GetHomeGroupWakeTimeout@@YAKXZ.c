/*
 * XREFs of ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x18031A024
 * Callers:
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x1803A7F30 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F9F90 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 GetHomeGroupWakeTimeout(void)
{
  LSTATUS DWORD; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup",
            L"Wake timeout",
            &v3);
  v1 = v3;
  if ( DWORD < 0 )
    return 45;
  return v1;
}
