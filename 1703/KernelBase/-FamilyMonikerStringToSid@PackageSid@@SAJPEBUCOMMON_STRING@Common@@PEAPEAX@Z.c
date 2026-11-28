/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180021094
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x180021270 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001E0CC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001E258 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001E288 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  NTSTATUS v3; // eax
  int started; // eax
  Common::CryptoProvider *v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // r14d
  char *v10; // r12
  unsigned int v11; // r15d
  unsigned int v12; // esi
  NTSTATUS v13; // eax
  __int64 v15; // rdx
  ULONG SubAuthority2; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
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
  if ( v3 < 0 )
    return v3 | 0x10000000;
  Src = UniDest.Buffer;
  Length = UniDest.Length;
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v5 = (Common::CryptoProvider *)P;
  v6 = started;
  if ( started < 0 )
  {
    v15 = 54LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v6 = started;
    if ( started < 0 )
    {
      v15 = 55LL;
    }
    else
    {
      started = Common::CryptoProvider::DigestData(
                  v5,
                  (const struct Common::COMMON_BYTES *)&Length,
                  v7,
                  v8,
                  SubAuthority2);
      v6 = started;
      if ( started < 0 )
      {
        v15 = 56LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v5, (struct Common::COMMON_BYTES *)&Length);
        v6 = started;
        if ( started >= 0 )
        {
          v9 = Length;
          v10 = (char *)Src;
          SubAuthority0 = 2;
          v11 = 1;
          if ( Length >= 0x1C )
            v9 = 28;
          *(_QWORD *)SubAuthority1 = 0LL;
          *(_QWORD *)SubAuthority3 = 0LL;
          *(_QWORD *)SubAuthority5 = 0LL;
          SubAuthority7 = 0;
          do
          {
            if ( !v9 )
              break;
            v12 = v9;
            if ( v9 > 4 )
              v12 = 4;
            memcpy_0(&SubAuthority1[v11 - 1], v10, v12);
            v9 -= v12;
            v10 += v12;
            ++v11;
          }
          while ( v11 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          v13 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v11,
                  SubAuthority0,
                  SubAuthority1[0],
                  SubAuthority1[1],
                  SubAuthority3[0],
                  SubAuthority3[1],
                  SubAuthority5[0],
                  SubAuthority5[1],
                  SubAuthority7,
                  a2);
          v5 = (Common::CryptoProvider *)P;
          if ( v13 < 0 )
            v6 = v13 | 0x10000000;
          else
            v6 = 0;
          goto LABEL_16;
        }
        v15 = 59LL;
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
    (const char *)(unsigned int)started,
    SubAuthority2);
LABEL_16:
  if ( v5 )
    Common::CryptoProvider::`scalar deleting destructor'(v5);
  RtlFreeUnicodeString(&UniDest);
  return v6;
}
