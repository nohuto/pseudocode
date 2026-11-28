/*
 * XREFs of ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x1804B10D4
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005C298 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsTSExcludeDesktopVersionSet(void)
{
  LSTATUS DWORD; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
            L"TSExcludeDesktopVersion",
            &v3);
  v1 = v3;
  if ( DWORD < 0 )
    v1 = 0;
  return v1 != 0;
}
