/*
 * XREFs of ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x180018C50
 * Callers:
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180018AB0 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ @ 0x180018BE4 (-IsSolidColorBackground@HideWallpaperIconsObject@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1801A3CE0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall HideWallpaperIconsObject::RuntimeClassInitialize(HideWallpaperIconsObject *this)
{
  HideWallpaperIconsObject *v2; // rcx
  HWND ShellWindow; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER()
    && ((int)SHRegGetDWORD(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
               L"ClientExperienceEnabled",
               &v7) < 0
     || !v7)
    || HideWallpaperIconsObject::IsSolidColorBackground(v2) )
  {
    return 0LL;
  }
  ShellWindow = GetShellWindow();
  if ( PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, 1LL) )
  {
    *((_BYTE *)this + 16) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D,
    (unsigned int)"shell\\lib\\hidewallpapericons.cpp",
    (const char *)0x80004005LL,
    v5);
  return 2147500037LL;
}
