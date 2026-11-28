/*
 * XREFs of ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04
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

int __fastcall Common::CryptoProvider::GetDigest(Common::CryptoProvider *this, struct Common::COMMON_BYTES *a2)
{
  int v4; // eax
  unsigned int v5; // ebp
  char *v6; // r14
  int result; // eax
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 208) )
    goto LABEL_7;
  v4 = xmmword_1801C2418(*(_QWORD *)this, L"HashDigestLength", &v8, 4LL, &v9, 0);
  if ( v4 )
    return v4 | 0x10000000;
  v5 = v8;
  if ( v8 <= 0x40 )
  {
    v6 = (char *)this + 764;
    goto LABEL_5;
  }
  result = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 40), v8);
  if ( result >= 0 )
  {
    v6 = (char *)*((_QWORD *)this + 6);
    v5 = v8;
LABEL_5:
    v4 = (*(&xmmword_1801C2428 + 1))(*((_QWORD *)this + 1), v6, v5, 0LL);
    if ( !v4 )
    {
      *((_DWORD *)this + 208) = v8;
      *((_QWORD *)this + 105) = v6;
LABEL_7:
      result = 0;
      *(_OWORD *)a2 = *((_OWORD *)this + 52);
      return result;
    }
    return v4 | 0x10000000;
  }
  return result;
}
