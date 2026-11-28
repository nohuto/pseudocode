/*
 * XREFs of _UseDefaultTile @ 0x1804EE1F0
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804EE8E8 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 UseDefaultTile()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              &v1) < 0 )
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      &v1);
  return (unsigned int)v1;
}
