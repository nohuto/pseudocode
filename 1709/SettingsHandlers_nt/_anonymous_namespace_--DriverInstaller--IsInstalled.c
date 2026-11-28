/*
 * XREFs of _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180081160
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ @ 0x18008113C (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::DriverInstaller::IsInstalled(__int64 a1)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = HIDWORD(a1);
  v2 = 0;
  v4 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Narrator\\NoRoam",
    L"BrailleLibusbDriverInstalled",
    0LL,
    &v2,
    &v4);
  return v2 == 1;
}
