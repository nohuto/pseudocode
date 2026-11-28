/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000557C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800355C4 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180035950 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B894C (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8B40 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA654 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18003695C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  int result; // eax
  int v4; // eax
  unsigned int v5; // ebp
  char *v6; // r15
  unsigned int v7; // [rsp+70h] [rbp+8h] BYREF
  char v8; // [rsp+78h] [rbp+10h] BYREF

  v2 = Common::BcryptLibrary::functions(this, L"SHA256", 0LL, 0LL);
  if ( v2 < 0 )
    result = v2 | 0x10000000;
  else
    result = 0;
  if ( result >= 0 )
  {
    v4 = xmmword_1801C2418(*(_QWORD *)this, L"ObjectLength", &v7, 4LL, &v8, 0);
    if ( v4 < 0 )
      return v4 | 0x10000000;
    v5 = v7;
    if ( v7 <= 0x2BC )
    {
      v6 = (char *)this + 64;
      goto LABEL_7;
    }
    result = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v7);
    if ( result >= 0 )
    {
      v6 = (char *)*((_QWORD *)this + 3);
      v5 = v7;
LABEL_7:
      v4 = ((__int64 (__fastcall *)(_QWORD, char *, char *, _QWORD, _QWORD, _DWORD, _DWORD))*(&xmmword_1801C2418 + 1))(
             *(_QWORD *)this,
             (char *)this + 8,
             v6,
             v5,
             0LL,
             0,
             0);
      if ( v4 >= 0 )
        return 0;
      return v4 | 0x10000000;
    }
  }
  return result;
}
