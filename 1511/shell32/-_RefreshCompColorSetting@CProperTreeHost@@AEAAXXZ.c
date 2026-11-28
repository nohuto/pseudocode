/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800A2C70
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x1800A1000 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800A26D0 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  int v2; // r9d
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = !IsEncryptedFileOverlayEnabled();
  SHRegGetBOOLWithREGSAM(
    -2147483647,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    (unsigned int)L"ShowEncryptCompressedColor",
    v2,
    (__int64)&v3);
  *((_BYTE *)this + 417) = v3;
}
