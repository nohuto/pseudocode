/*
 * XREFs of ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180005378 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001DEAC (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180021094 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18006E200 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800C942C (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800C9610 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18001DE78 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall Common::CryptoProvider::GetDigest(Common::CryptoProvider *this, struct Common::COMMON_BYTES *a2)
{
  int v4; // eax
  __int64 v5; // r8
  char *v6; // rdi
  int result; // eax
  int v8; // eax
  int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 208) )
    goto LABEL_7;
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_18021A5F8)(
         *(_QWORD *)this,
         L"HashDigestLength",
         &v11,
         4LL);
  if ( v4 )
    return v4 | 0x10000000;
  v5 = v11;
  if ( v11 <= 0x40 )
  {
    v6 = (char *)this + 764;
    goto LABEL_5;
  }
  v8 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 40), v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v6 = (char *)*((_QWORD *)this + 6);
    v5 = v11;
LABEL_5:
    v4 = (*((__int64 (__fastcall **)(_QWORD, char *, __int64, _QWORD))&xmmword_18021A608 + 1))(
           *((_QWORD *)this + 1),
           v6,
           v5,
           0LL);
    if ( !v4 )
    {
      *((_DWORD *)this + 208) = v11;
      *((_QWORD *)this + 105) = v6;
LABEL_7:
      result = 0;
      *(_OWORD *)a2 = *((_OWORD *)this + 52);
      return result;
    }
    return v4 | 0x10000000;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xBC,
    (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
    (const char *)(unsigned int)v8,
    (int)&v12);
  return v9;
}
