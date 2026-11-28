/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800064D8
 * Callers:
 *     GetStringSecurityDescriptor @ 0x180002E90 (GetStringSecurityDescriptor.c)
 *     PackageSidFromFamilyName @ 0x1800064D0 (PackageSidFromFamilyName.c)
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x18001CA28 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18004F19C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18004F234 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004F264 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18004F338 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18004F3F0 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x180052CCC (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(
        ARI::Internal *SourceString,
        unsigned __int16 *a2,
        void **a3)
{
  NTSTATUS v5; // eax
  int started; // eax
  Common::CryptoProvider *v7; // rbx
  unsigned int v8; // edi
  char *v9; // r13
  ULONG v10; // r14d
  unsigned int v11; // r12d
  unsigned int v12; // esi
  NTSTATUS v13; // eax
  unsigned int v14; // edx
  __int64 v16; // rdx
  ULONG SubAuthority2; // [rsp+20h] [rbp-79h]
  ULONG SubAuthority2a; // [rsp+20h] [rbp-79h]
  PVOID P; // [rsp+60h] [rbp-39h] BYREF
  PSID Sid; // [rsp+68h] [rbp-31h] BYREF
  _UNICODE_STRING UniDest; // [rsp+70h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+90h] [rbp-9h] BYREF
  ULONG SubAuthority0; // [rsp+98h] [rbp-1h] BYREF
  __int128 SubAuthority1; // [rsp+9Ch] [rbp+3h]
  ULONG SubAuthority5[2]; // [rsp+ACh] [rbp+13h]
  ULONG SubAuthority7; // [rsp+B4h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( (unsigned int)ARI::Internal::VerifyPackageFamilyName(SourceString, a2) || !a2 )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v5 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4DD,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)(unsigned int)v5,
             SubAuthority2);
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v7 = (Common::CryptoProvider *)P;
  v8 = started;
  if ( started < 0 )
  {
    v16 = 1251LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v8 = started;
    if ( started < 0 )
    {
      v16 = 1252LL;
    }
    else
    {
      SubAuthority0 = UniDest.Length;
      *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
      started = Common::CryptoProvider::DigestData(v7, (const struct Common::COMMON_BYTES *)&SubAuthority0);
      v8 = started;
      if ( started < 0 )
      {
        v16 = 1255LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v7, (struct Common::COMMON_BYTES *)&SubAuthority0);
        v8 = started;
        if ( started >= 0 )
        {
          v9 = *(char **)((char *)&SubAuthority1 + 4);
          v10 = 28;
          v11 = 1;
          if ( SubAuthority0 < 0x1C )
            v10 = SubAuthority0;
          SubAuthority1 = 0uLL;
          *(_QWORD *)SubAuthority5 = 0LL;
          SubAuthority7 = 0;
          SubAuthority0 = 2;
          do
          {
            if ( !v10 )
              break;
            v12 = v10;
            if ( v10 > 4 )
              v12 = 4;
            memcpy_0(&SubAuthority0 + v11, v9, v12);
            v10 -= v12;
            v9 += v12;
            ++v11;
          }
          while ( v11 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          v13 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v11,
                  SubAuthority0,
                  SubAuthority1,
                  DWORD1(SubAuthority1),
                  DWORD2(SubAuthority1),
                  HIDWORD(SubAuthority1),
                  SubAuthority5[0],
                  SubAuthority5[1],
                  SubAuthority7,
                  &Sid);
          v7 = (Common::CryptoProvider *)P;
          if ( v13 < 0 )
          {
            v8 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x503,
                   (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                   (const char *)(unsigned int)v13,
                   SubAuthority2a);
          }
          else
          {
            v8 = 0;
            *(_QWORD *)a2 = Sid;
          }
          goto LABEL_17;
        }
        v16 = 1257LL;
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started,
    SubAuthority2);
LABEL_17:
  if ( v7 )
    Common::CryptoProvider::`scalar deleting destructor'(v7, v14);
  RtlFreeUnicodeString(&UniDest);
  return v8;
}
