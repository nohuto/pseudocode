/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180006E2C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180020210 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18002124C (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B85FC (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8820 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA6D4 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180021800 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = Common::BcryptLibrary::Load();
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    v7 = 0LL;
    Common::GlobalHeap::Alloc(0x350uLL, &v7);
    v4 = v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 3) = 0LL;
      v4[4] = 0;
      v4[8] = 0;
      *((_QWORD *)v4 + 6) = 0LL;
      v4[10] = 0;
      v4[14] = 0;
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 105) = 0LL;
      v4[208] = 0;
    }
    if ( v4 )
    {
      *a1 = (struct Common::CryptoProvider *)v4;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
}
