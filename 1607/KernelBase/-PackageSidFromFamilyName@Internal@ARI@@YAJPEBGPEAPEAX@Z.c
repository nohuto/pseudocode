/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180006E2C
 * Callers:
 *     PackageSidFromFamilyName @ 0x180006E20 (PackageSidFromFamilyName.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18000CAE4 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800215B0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800216CC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8B14 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(
        ARI::Internal *SourceString,
        unsigned __int16 *a2,
        void **a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  unsigned int v9; // edi
  char *v10; // r13
  ULONG v11; // r14d
  unsigned int v12; // r12d
  unsigned int v13; // esi
  NTSTATUS v14; // eax
  __int64 v16; // rdx
  ULONG SubAuthority2; // [rsp+20h] [rbp-79h]
  ULONG SubAuthority2a; // [rsp+20h] [rbp-79h]
  struct Common::CryptoProvider *v19; // [rsp+60h] [rbp-39h] BYREF
  PSID Sid; // [rsp+68h] [rbp-31h] BYREF
  _UNICODE_STRING UniDest; // [rsp+70h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-9h] BYREF
  ULONG SubAuthority0[2]; // [rsp+98h] [rbp-1h] BYREF
  void *Src; // [rsp+A0h] [rbp+7h]
  ULONG SubAuthority4[2]; // [rsp+A8h] [rbp+Fh]
  ULONG SubAuthority6[2]; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( (unsigned int)ARI::Internal::VerifyPackageFamilyName(SourceString, a2) || !a2 )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v5 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    started = Common::CryptoProvider::Create(&v19);
    v8 = v19;
    v9 = started;
    if ( started < 0 )
    {
      v16 = 1274LL;
    }
    else
    {
      started = Common::CryptoProvider::StartDigest(v19);
      v9 = started;
      if ( started < 0 )
      {
        v16 = 1275LL;
      }
      else
      {
        SubAuthority0[0] = UniDest.Length;
        Src = UniDest.Buffer;
        started = Common::CryptoProvider::DigestData(v8, (const struct Common::COMMON_BYTES *)SubAuthority0);
        v9 = started;
        if ( started < 0 )
        {
          v16 = 1278LL;
        }
        else
        {
          started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)SubAuthority0);
          v9 = started;
          if ( started >= 0 )
          {
            v10 = (char *)Src;
            v11 = 28;
            v12 = 1;
            if ( SubAuthority0[0] < 0x1C )
              v11 = SubAuthority0[0];
            Src = 0LL;
            *(_QWORD *)SubAuthority4 = 0LL;
            *(_QWORD *)SubAuthority6 = 0LL;
            *(_QWORD *)SubAuthority0 = 2LL;
            do
            {
              if ( !v11 )
                break;
              v13 = v11;
              if ( v11 > 4 )
                v13 = 4;
              memcpy_0(&SubAuthority0[v12], v10, v13);
              v11 -= v13;
              v10 += v13;
              ++v12;
            }
            while ( v12 < 8 );
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            v14 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    v12,
                    SubAuthority0[0],
                    SubAuthority0[1],
                    (ULONG)Src,
                    HIDWORD(Src),
                    SubAuthority4[0],
                    SubAuthority4[1],
                    SubAuthority6[0],
                    SubAuthority6[1],
                    &Sid);
            v8 = v19;
            v9 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_NtStatus(
                retaddr,
                (void *)0x51A,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                (const char *)(unsigned int)v14,
                SubAuthority2a);
            }
            else
            {
              v9 = 0;
              *(_QWORD *)a2 = Sid;
            }
            goto LABEL_17;
          }
          v16 = 1280LL;
        }
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
LABEL_17:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v8);
    RtlFreeUnicodeString(&UniDest);
    return v9;
  }
  wil::details::in1diag3::_Log_NtStatus(
    retaddr,
    (void *)0x4F4,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)v5,
    SubAuthority2);
  return v6;
}
