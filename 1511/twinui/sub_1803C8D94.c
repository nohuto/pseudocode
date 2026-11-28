/*
 * XREFs of sub_1803C8D94 @ 0x1803C8D94
 * Callers:
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 * Callees:
 *     sub_1803C8D2C @ 0x1803C8D2C (sub_1803C8D2C.c)
 */

__int64 sub_1803C8D94()
{
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  if ( !dword_180761F04 )
  {
    dword_180761F04 = 1;
    if ( GetSystemMetrics(67)
      || (dword_180761F08 = 1, !(unsigned int)sub_1803C8D2C())
      || (dword_180761F08 = 1, (unsigned int)SHCORE_190(&unk_1806A6818))
      || (dword_180761F08 = 1,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &hKey)) )
    {
      dword_180761F08 = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)dword_180761F08;
}
