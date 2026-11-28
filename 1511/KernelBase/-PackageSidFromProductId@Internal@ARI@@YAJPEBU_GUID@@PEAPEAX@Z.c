/*
 * XREFs of ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180035C04 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180035C88 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180035CB0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8884 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 */

int __fastcall ARI::Internal::PackageSidFromProductId(
        struct _GUID *this,
        struct _GUID *a2,
        void **a3,
        unsigned __int16 *a4)
{
  int v4; // r14d
  NTSTATUS v5; // eax
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  char *v9; // rbx
  ULONG v10; // r15d
  unsigned int v11; // r13d
  unsigned int v12; // esi
  NTSTATUS v13; // eax
  struct _GUID P; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID *v15; // [rsp+78h] [rbp-90h]
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-68h] BYREF
  ULONG SubAuthority0[2]; // [rsp+A8h] [rbp-60h] BYREF
  void *Src; // [rsp+B0h] [rbp-58h]
  ULONG SubAuthority4[2]; // [rsp+B8h] [rbp-50h]
  ULONG SubAuthority6[2]; // [rsp+C0h] [rbp-48h]
  unsigned int SourceString[20]; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0;
  v15 = a2;
  if ( this )
  {
    if ( a2 )
    {
      P.Data1 = 37;
      if ( ReservedForLocalUse::FormatProductId(this, &P, SourceString, a4) )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
        v5 = RtlUpcaseUnicodeString(&UnicodeString, &DestinationString, 1u);
        if ( v5 < 0 )
          return v5 | 0x10000000;
        *(_QWORD *)&P.Data1 = 0LL;
        started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
        v8 = *(Common::CryptoProvider **)&P.Data1;
        if ( started >= 0 )
        {
          started = Common::CryptoProvider::StartDigest(*(Common::CryptoProvider **)&P.Data1);
          if ( started >= 0 )
          {
            SubAuthority0[0] = UnicodeString.Length;
            Src = UnicodeString.Buffer;
            started = Common::CryptoProvider::DigestData(v8, (const struct Common::COMMON_BYTES *)SubAuthority0);
            if ( started >= 0 )
            {
              started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)SubAuthority0);
              if ( started >= 0 )
              {
                v9 = (char *)Src;
                v10 = 28;
                if ( SubAuthority0[0] < 0x1C )
                  v10 = SubAuthority0[0];
                *(_QWORD *)SubAuthority0 = 2LL;
                Src = 0LL;
                *(_QWORD *)SubAuthority4 = 0LL;
                v11 = 1;
                *(_QWORD *)SubAuthority6 = 0LL;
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
                        (PSID *)P.Data4);
                v8 = *(Common::CryptoProvider **)&P.Data1;
                if ( v13 >= 0 )
                {
                  *(_QWORD *)&v15->Data1 = *(_QWORD *)P.Data4;
                  goto LABEL_20;
                }
                started = v13 | 0x10000000;
              }
            }
          }
        }
        v4 = started;
LABEL_20:
        Common::AutoPtrDeallocate<Common::CryptoProvider>(v8);
        RtlFreeUnicodeString(&UnicodeString);
        return v4;
      }
    }
  }
  return 87;
}
