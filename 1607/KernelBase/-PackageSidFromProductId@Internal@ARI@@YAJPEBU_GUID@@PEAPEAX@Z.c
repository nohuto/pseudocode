/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800215B0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800216CC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B851C (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8B14 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromProductId(
        struct _GUID *this,
        const struct _GUID *a2,
        void **a3,
        unsigned __int16 *a4)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  int started; // eax
  Common::CryptoProvider *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned int v12; // edx
  char *v13; // r13
  ULONG v14; // r14d
  unsigned int i; // r12d
  unsigned int v16; // esi
  NTSTATUS v17; // eax
  ULONG SubAuthority2; // [rsp+28h] [rbp-E0h]
  ULONG SubAuthority2a; // [rsp+28h] [rbp-E0h]
  struct _GUID Sid; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-80h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-70h] BYREF
  ULONG SubAuthority0[2]; // [rsp+A0h] [rbp-68h] BYREF
  void *Src; // [rsp+A8h] [rbp-60h]
  ULONG SubAuthority4[2]; // [rsp+B0h] [rbp-58h]
  ULONG SubAuthority6[4]; // [rsp+B8h] [rbp-50h]
  unsigned int SourceString[20]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  if ( this )
  {
    if ( a2 )
    {
      Sid.Data1 = 37;
      if ( ReservedForLocalUse::FormatProductId(this, &Sid, SourceString, a4) )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
        v5 = RtlUpcaseUnicodeString(&UnicodeString, &DestinationString, 1u);
        v6 = v5;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::_Log_NtStatus(
            retaddr,
            (void *)0x10D,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
            (const char *)(unsigned int)v5,
            SubAuthority2);
          return v6;
        }
        *(_QWORD *)&Sid.Data1 = 0LL;
        started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&Sid);
        v9 = *(Common::CryptoProvider **)&Sid.Data1;
        v10 = started;
        if ( started >= 0 )
        {
          started = Common::CryptoProvider::StartDigest(*(Common::CryptoProvider **)&Sid.Data1);
          v10 = started;
          if ( started >= 0 )
          {
            SubAuthority0[0] = UnicodeString.Length;
            Src = UnicodeString.Buffer;
            started = Common::CryptoProvider::DigestData(v9, (const struct Common::COMMON_BYTES *)SubAuthority0);
            v10 = started;
            if ( started >= 0 )
            {
              started = Common::CryptoProvider::GetDigest(v9, (struct Common::COMMON_BYTES *)SubAuthority0);
              v10 = started;
              if ( started >= 0 )
              {
                v13 = (char *)Src;
                v14 = 28;
                if ( SubAuthority0[0] < 0x1C )
                  v14 = SubAuthority0[0];
                *(_QWORD *)SubAuthority0 = 2LL;
                Src = 0LL;
                *(_QWORD *)SubAuthority4 = 0LL;
                *(_QWORD *)SubAuthority6 = 0LL;
                for ( i = 1; i < 8; ++i )
                {
                  if ( !v14 )
                    break;
                  v16 = v14;
                  if ( v14 > 4 )
                    v16 = 4;
                  memcpy_0(&SubAuthority0[i], v13, v16);
                  v14 -= v16;
                  v13 += v16;
                }
                *(_DWORD *)IdentifierAuthority.Value = 0;
                *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
                v17 = RtlAllocateAndInitializeSid(
                        &IdentifierAuthority,
                        i,
                        SubAuthority0[0],
                        SubAuthority0[1],
                        (ULONG)Src,
                        HIDWORD(Src),
                        SubAuthority4[0],
                        SubAuthority4[1],
                        SubAuthority6[0],
                        SubAuthority6[1],
                        (PSID *)Sid.Data4);
                v9 = *(Common::CryptoProvider **)&Sid.Data1;
                v10 = v17;
                if ( v17 >= 0 )
                {
                  v10 = 0;
                  *(_QWORD *)&a2->Data1 = *(_QWORD *)Sid.Data4;
                }
                else
                {
                  wil::details::in1diag3::_Log_NtStatus(
                    retaddr,
                    (void *)0x133,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
                    (const char *)(unsigned int)v17,
                    SubAuthority2a);
                }
                goto LABEL_25;
              }
              v11 = 281LL;
            }
            else
            {
              v11 = 279LL;
            }
          }
          else
          {
            v11 = 276LL;
          }
        }
        else
        {
          v11 = 275LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v11,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
          (const char *)(unsigned int)started);
LABEL_25:
        Common::AutoPtrDeallocate<Common::CryptoProvider>(v9, v12);
        RtlFreeUnicodeString(&UnicodeString);
        return v10;
      }
    }
  }
  return 87LL;
}
