/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18008D778
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18008C250 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18008D7D8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18008DD20 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = !IsEncryptedFileOverlayEnabled();
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    &v2);
  *((_BYTE *)this + 417) = v2 != 0;
}
