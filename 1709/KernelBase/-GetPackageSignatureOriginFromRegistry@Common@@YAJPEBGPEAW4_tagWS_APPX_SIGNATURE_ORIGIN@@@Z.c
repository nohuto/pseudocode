/*
 * XREFs of ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18004EEF8
 * Callers:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18004F648 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetPackageOriginRegistryLocation@Common@@YAJKPEAG@Z @ 0x18004CE00 (-GetPackageOriginRegistryLocation@Common@@YAJKPEAG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18004DB48 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18004EFFC (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall Common::GetPackageSignatureOriginFromRegistry(
        Common *this,
        BYTE *a2,
        enum _tagWS_APPX_SIGNATURE_ORIGIN *a3,
        unsigned int a4)
{
  int PackageOriginRegistryLocation; // ebx
  Common *v6; // rcx
  unsigned __int16 *v7; // r8
  LSTATUS UInt32Value; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  HKEY hKey[2]; // [rsp+20h] [rbp-2B8h] BYREF
  unsigned __int16 v13[64]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR SourceString[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  PackageOriginRegistryLocation = Common::HashAndBase64EncodePackageFullName(this, v13, (unsigned __int16 *)a3, a4);
  if ( PackageOriginRegistryLocation < 0 )
  {
    v11 = 117LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)(unsigned int)PackageOriginRegistryLocation,
      (int)hKey[0]);
    return (unsigned int)PackageOriginRegistryLocation;
  }
  memset_0(SourceString, 0, 0x20AuLL);
  PackageOriginRegistryLocation = Common::GetPackageOriginRegistryLocation(v6, SourceString, v7);
  if ( PackageOriginRegistryLocation < 0 )
  {
    v11 = 121LL;
    goto LABEL_14;
  }
  hKey[0] = 0LL;
  UInt32Value = Common::RegistryKey::Open(hKey, HKEY_LOCAL_MACHINE, SourceString, 0x20119u);
  PackageOriginRegistryLocation = UInt32Value;
  if ( UInt32Value < 0 )
  {
    v10 = 124LL;
  }
  else
  {
    UInt32Value = Common::RegistryKey::GetUInt32Value(hKey, v13, a2);
    PackageOriginRegistryLocation = UInt32Value;
    if ( UInt32Value >= 0 )
    {
      PackageOriginRegistryLocation = 0;
      goto LABEL_6;
    }
    v10 = 125LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)UInt32Value,
    (int)hKey[0]);
LABEL_6:
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return (unsigned int)PackageOriginRegistryLocation;
}
