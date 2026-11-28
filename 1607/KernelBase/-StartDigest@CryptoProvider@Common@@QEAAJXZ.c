/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180006E2C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180020210 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18002124C (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B85FC (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8820 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA6D4 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18002194C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8B14 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  char *v5; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // [rsp+20h] [rbp-28h]
  int *v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2,
      v11);
  else
    v3 = 0;
  if ( (v3 & 0x80000000) != 0 )
  {
    v7 = v3;
    v8 = 101LL;
  }
  else
  {
    v12 = &v15;
    v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_1801F3438)(
           *(_QWORD *)this,
           L"ObjectLength",
           &v14,
           4LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      v9 = 109LL;
LABEL_14:
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
        (const char *)(unsigned int)v4,
        (int)v12);
      return v3;
    }
    if ( v14 <= 0x2BC )
    {
      v5 = (char *)this + 64;
LABEL_7:
      LODWORD(v12) = 0;
      v4 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_1801F3438 + 1))(
             *(_QWORD *)this,
             (char *)this + 8,
             v5);
      v3 = v4;
      if ( v4 >= 0 )
        return 0LL;
      v9 = 128LL;
      goto LABEL_14;
    }
    v10 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v14);
    v3 = v10;
    if ( v10 >= 0 )
    {
      v5 = (char *)*((_QWORD *)this + 3);
      goto LABEL_7;
    }
    v7 = (unsigned int)v10;
    v8 = 117LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)v7);
  return v3;
}
