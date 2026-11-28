/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x18001EA24
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E9BC (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsUserOOBE()
{
  int fUserOOBE; // [rsp+40h] [rbp+8h] BYREF

  fUserOOBE = 0;
  SHRegGetBOOLWithREGSAM(
    (HKEY__ *)0xFFFFFFFF80000002LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &fUserOOBE);
  return fUserOOBE != 0;
}
