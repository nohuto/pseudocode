/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800C9610
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001E0CC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001E258 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001E288 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18006E4E4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C9914 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        void **a3,
        unsigned __int16 *a4)
{
  NTSTATUS v5; // eax
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // r13
  ULONG v14; // r14d
  unsigned int v15; // r12d
  unsigned int v16; // esi
  NTSTATUS v17; // eax
  ULONG SubAuthority2; // [rsp+28h] [rbp-E0h]
  ULONG SubAuthority2a; // [rsp+28h] [rbp-E0h]
  struct _GUID P; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-70h] BYREF
  ULONG SubAuthority0; // [rsp+A0h] [rbp-68h] BYREF
  __int128 Src; // [rsp+A4h] [rbp-64h]
  ULONG SubAuthority5[2]; // [rsp+B4h] [rbp-54h]
  ULONG SubAuthority7; // [rsp+BCh] [rbp-4Ch]
  unsigned int SourceString[20]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  if ( !this )
    return 87LL;
  if ( !a2 )
    return 87LL;
  P.Data1 = 37;
  if ( !ReservedForLocalUse::FormatProductId(this, &P, SourceString, a4) )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
  v5 = RtlUpcaseUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x10D,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
             (const char *)(unsigned int)v5,
             SubAuthority2);
  *(_QWORD *)&P.Data1 = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v8 = *(Common::CryptoProvider **)&P.Data1;
  v9 = started;
  if ( started >= 0 )
  {
    started = Common::CryptoProvider::StartDigest(*(Common::CryptoProvider **)&P.Data1);
    v9 = started;
    if ( started >= 0 )
    {
      SubAuthority0 = UnicodeString.Length;
      *(_QWORD *)((char *)&Src + 4) = UnicodeString.Buffer;
      started = Common::CryptoProvider::DigestData(
                  v8,
                  (const struct Common::COMMON_BYTES *)&SubAuthority0,
                  v11,
                  v12,
                  SubAuthority2);
      v9 = started;
      if ( started >= 0 )
      {
        started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)&SubAuthority0);
        v9 = started;
        if ( started >= 0 )
        {
          v13 = *(char **)((char *)&Src + 4);
          v14 = 28;
          if ( SubAuthority0 < 0x1C )
            v14 = SubAuthority0;
          SubAuthority0 = 2;
          Src = 0uLL;
          *(_QWORD *)SubAuthority5 = 0LL;
          v15 = 1;
          SubAuthority7 = 0;
          do
          {
            if ( !v14 )
              break;
            v16 = v14;
            if ( v14 > 4 )
              v16 = 4;
            memcpy_0(&SubAuthority0 + v15, v13, v16);
            v14 -= v16;
            v13 += v16;
            ++v15;
          }
          while ( v15 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          v17 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v15,
                  SubAuthority0,
                  Src,
                  DWORD1(Src),
                  DWORD2(Src),
                  HIDWORD(Src),
                  SubAuthority5[0],
                  SubAuthority5[1],
                  SubAuthority7,
                  (PSID *)P.Data4);
          v8 = *(Common::CryptoProvider **)&P.Data1;
          if ( v17 >= 0 )
          {
            v9 = 0;
            *(_QWORD *)&a2->Data1 = *(_QWORD *)P.Data4;
          }
          else
          {
            v9 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x133,
                   (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
                   (const char *)(unsigned int)v17,
                   SubAuthority2a);
          }
          goto LABEL_25;
        }
        v10 = 281LL;
      }
      else
      {
        v10 = 279LL;
      }
    }
    else
    {
      v10 = 276LL;
    }
  }
  else
  {
    v10 = 275LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_25:
  if ( v8 )
    Common::CryptoProvider::`scalar deleting destructor'(v8);
  RtlFreeUnicodeString(&UnicodeString);
  return v9;
}
