/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180020210
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x1800201C0 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800215B0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800216CC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  NTSTATUS v3; // eax
  int started; // eax
  Common::CryptoProvider *v5; // rbx
  int v6; // edi
  unsigned int v7; // r14d
  char *v8; // r12
  unsigned int v9; // r15d
  unsigned int v10; // esi
  NTSTATUS v11; // eax
  __int64 v13; // rdx
  struct Common::CryptoProvider *v14; // [rsp+60h] [rbp-49h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-41h] BYREF
  void *Src; // [rsp+70h] [rbp-39h]
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority1[2]; // [rsp+A4h] [rbp-5h]
  ULONG SubAuthority3[2]; // [rsp+ACh] [rbp+3h]
  ULONG SubAuthority5[2]; // [rsp+B4h] [rbp+Bh]
  ULONG SubAuthority7; // [rsp+BCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( *(_DWORD *)a1 > 0xFFFFu )
    return -2147024809;
  RtlInitUnicodeString(&DestinationString, a1[1]);
  v3 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v3 >= 0 )
  {
    Src = UniDest.Buffer;
    Length = UniDest.Length;
    v14 = 0LL;
    started = Common::CryptoProvider::Create(&v14);
    v5 = v14;
    v6 = started;
    if ( started < 0 )
    {
      v13 = 54LL;
    }
    else
    {
      started = Common::CryptoProvider::StartDigest(v14);
      v6 = started;
      if ( started < 0 )
      {
        v13 = 55LL;
      }
      else
      {
        started = Common::CryptoProvider::DigestData(v5, (const struct Common::COMMON_BYTES *)&Length);
        v6 = started;
        if ( started < 0 )
        {
          v13 = 56LL;
        }
        else
        {
          started = Common::CryptoProvider::GetDigest(v5, (struct Common::COMMON_BYTES *)&Length);
          v6 = started;
          if ( started >= 0 )
          {
            v7 = Length;
            v8 = (char *)Src;
            SubAuthority0 = 2;
            v9 = 1;
            if ( Length >= 0x1C )
              v7 = 28;
            *(_QWORD *)SubAuthority1 = 0LL;
            *(_QWORD *)SubAuthority3 = 0LL;
            *(_QWORD *)SubAuthority5 = 0LL;
            SubAuthority7 = 0;
            do
            {
              if ( !v7 )
                break;
              v10 = v7;
              if ( v7 > 4 )
                v10 = 4;
              memcpy_0(&SubAuthority1[v9 - 1], v8, v10);
              v7 -= v10;
              v8 += v10;
              ++v9;
            }
            while ( v9 < 8 );
            *(_DWORD *)IdentifierAuthority.Value = 0;
            *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
            v11 = RtlAllocateAndInitializeSid(
                    &IdentifierAuthority,
                    v9,
                    SubAuthority0,
                    SubAuthority1[0],
                    SubAuthority1[1],
                    SubAuthority3[0],
                    SubAuthority3[1],
                    SubAuthority5[0],
                    SubAuthority5[1],
                    SubAuthority7,
                    a2);
            v5 = v14;
            if ( v11 < 0 )
              v6 = v11 | 0x10000000;
            else
              v6 = 0;
            goto LABEL_16;
          }
          v13 = 59LL;
        }
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"base\\appmodel\\package\\packagesid.cpp",
      (const char *)(unsigned int)started);
LABEL_16:
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v5);
    RtlFreeUnicodeString(&UniDest);
    return v6;
  }
  return v3 | 0x10000000;
}
