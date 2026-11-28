/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x1800358A0
 * Callers:
 *     GetStagedPackageOrigin @ 0x1800357A0 (GetStagedPackageOrigin.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180023208 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800233AC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180035950 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LSTATUS __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        BYTE *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  LSTATUS result; // eax
  LSTATUS UInt32Value; // ebx
  HKEY hKey[2]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int16 v8[64]; // [rsp+30h] [rbp-98h] BYREF

  result = Common::HashAndBase64EncodePackageFullName(this, v8, (unsigned __int16 *)a3, a4);
  if ( result >= 0 )
  {
    hKey[0] = 0LL;
    UInt32Value = Common::RegistryKey::Open(
                    hKey,
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Origins",
                    0x20119u);
    if ( UInt32Value >= 0 )
      UInt32Value = Common::RegistryKey::GetUInt32Value(hKey, v8, a2);
    if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey[0]);
    return UInt32Value;
  }
  return result;
}
