/*
 * XREFs of ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B894C
 * Callers:
 *     ProductIdFromPackageFamilyName @ 0x1800B8E30 (ProductIdFromPackageFamilyName.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180035C04 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180035C88 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180035CB0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 */

int __fastcall ReservedForLocalUse::HashThePackageFamilyName(
        PCWSTR SourceString,
        unsigned __int16 *a2,
        struct _GUID *a3)
{
  NTSTATUS v4; // eax
  int v5; // edi
  int started; // eax
  _UNICODE_STRING UniDest; // [rsp+20h] [rbp-30h] BYREF
  int Length; // [rsp+30h] [rbp-20h] BYREF
  PWCH Buffer; // [rsp+38h] [rbp-18h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  RtlInitUnicodeString(&DestinationString, SourceString);
  v4 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  v5 = 0;
  if ( v4 < 0 )
    return v4 | 0x10000000;
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  if ( started < 0
    || (started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P), started < 0)
    || (Length = UniDest.Length,
        Buffer = UniDest.Buffer,
        started = Common::CryptoProvider::DigestData(
                    (Common::CryptoProvider *)P,
                    (const struct Common::COMMON_BYTES *)&Length),
        started < 0)
    || (started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&Length),
        started < 0) )
  {
    v5 = started;
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)Buffer;
  }
  Common::AutoPtrDeallocate<Common::CryptoProvider>((Common::CryptoProvider *)P);
  return v5;
}
