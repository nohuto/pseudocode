/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180020E2C
 * Callers:
 *     GetStagedPackageOrigin @ 0x180020D40 (GetStagedPackageOrigin.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180021024 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18002124C (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        unsigned int *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int UInt32Value; // eax
  __int64 v9; // rdx
  HKEY hKey[2]; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int16 v11[64]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v5 = Common::HashAndBase64EncodePackageFullName(this, v11, (unsigned __int16 *)a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  hKey[0] = 0LL;
  UInt32Value = Common::RegistryKey::Open(
                  (Common::RegistryKey *)hKey,
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Origins",
                  0x20119u);
  v6 = UInt32Value;
  if ( UInt32Value < 0 )
  {
    v9 = 106LL;
  }
  else
  {
    UInt32Value = Common::RegistryKey::GetUInt32Value((Common::RegistryKey *)hKey, v11, a2);
    v6 = UInt32Value;
    if ( UInt32Value >= 0 )
      goto LABEL_4;
    v9 = 109LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)UInt32Value);
LABEL_4:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return v6;
}
