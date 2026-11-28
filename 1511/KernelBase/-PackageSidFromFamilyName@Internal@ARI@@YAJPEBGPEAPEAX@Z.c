/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000557C
 * Callers:
 *     PackageSidFromFamilyName @ 0x180005570 (PackageSidFromFamilyName.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180035C04 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180035C88 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180035CB0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18006A398 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

int __fastcall ARI::Internal::PackageSidFromFamilyName(ARI::Internal *SourceString, unsigned __int16 *a2, void **a3)
{
  int v5; // r14d
  NTSTATUS v6; // eax
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  char *v9; // rbx
  ULONG v10; // r15d
  unsigned int v11; // r13d
  unsigned int v12; // esi
  NTSTATUS v13; // eax
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  PSID Sid; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp-39h]
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[2]; // [rsp+A0h] [rbp-9h] BYREF
  void *Src; // [rsp+A8h] [rbp-1h]
  ULONG SubAuthority4[2]; // [rsp+B0h] [rbp+7h]
  ULONG SubAuthority6[2]; // [rsp+B8h] [rbp+Fh]

  v17 = a2;
  v5 = 0;
  if ( (unsigned int)ARI::Internal::VerifyPackageFamilyName(SourceString, a2) || !a2 )
    return 87;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v6 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v6 >= 0 )
  {
    P = 0LL;
    started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
    v8 = (Common::CryptoProvider *)P;
    if ( started >= 0 )
    {
      started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
      if ( started >= 0 )
      {
        SubAuthority0[0] = UniDest.Length;
        Src = UniDest.Buffer;
        started = Common::CryptoProvider::DigestData(v8, (const struct Common::COMMON_BYTES *)SubAuthority0);
        if ( started >= 0 )
        {
          started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)SubAuthority0);
          if ( started >= 0 )
          {
            v9 = (char *)Src;
            v10 = 28;
            v11 = 1;
            if ( SubAuthority0[0] < 0x1C )
              v10 = SubAuthority0[0];
            Src = 0LL;
            *(_QWORD *)SubAuthority4 = 0LL;
            *(_QWORD *)SubAuthority6 = 0LL;
            *(_QWORD *)SubAuthority0 = 2LL;
            do
            {
              if ( !v10 )
                break;
              v12 = v10;
              if ( v10 > 4 )
                v12 = 4;
              memcpy_0(&SubAuthority0[v11], v9, v12);
              v9 += v12;
              v10 -= v12;
              ++v11;
            }
            while ( v11 < 8 );
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            v13 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    v11,
                    SubAuthority0[0],
                    SubAuthority0[1],
                    (ULONG)Src,
                    HIDWORD(Src),
                    SubAuthority4[0],
                    SubAuthority4[1],
                    SubAuthority6[0],
                    SubAuthority6[1],
                    &Sid);
            v8 = (Common::CryptoProvider *)P;
            if ( v13 >= 0 )
            {
              *(_QWORD *)v17 = Sid;
LABEL_17:
              Common::AutoPtrDeallocate<Common::CryptoProvider>(v8);
              RtlFreeUnicodeString(&UniDest);
              return v5;
            }
            started = v13 | 0x10000000;
          }
        }
      }
    }
    v5 = started;
    goto LABEL_17;
  }
  return v6 | 0x10000000;
}
