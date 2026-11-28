/*
 * XREFs of ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800D2768
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D28B8 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18004F19C (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18004F234 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004F264 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18004F338 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18004F3F0 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800D44FC (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher(
        ReservedForLocalUse *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3,
        _DWORD *a4,
        unsigned __int16 *a5)
{
  int v5; // r15d
  int v7; // ebp
  int started; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edx
  int v16; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  int v19; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v20; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  P = 0LL;
  v5 = (int)this;
  v7 = (int)a3;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v10 = started;
  if ( started < 0 )
  {
    v11 = 568LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
      (const char *)(unsigned int)started);
    goto LABEL_13;
  }
  started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
  v10 = started;
  if ( started < 0 )
  {
    v11 = 569LL;
    goto LABEL_11;
  }
  v19 = 2 * v5;
  v20 = a2;
  started = Common::CryptoProvider::DigestData(
              (Common::CryptoProvider *)P,
              (const struct Common::COMMON_BYTES *)&v19,
              v12,
              v13,
              v16);
  v10 = started;
  if ( started < 0 )
  {
    v11 = 572LL;
    goto LABEL_11;
  }
  started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&v19);
  v10 = started;
  if ( started < 0 )
  {
    v11 = 574LL;
    goto LABEL_11;
  }
  started = Common::Base32Encoding::GetChars(v20, v14, v7 - *a4, &a5[*a4], &v17);
  v10 = started;
  if ( started < 0 )
  {
    v11 = 583LL;
    goto LABEL_11;
  }
  *a4 += v17;
  v10 = 0;
LABEL_13:
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P);
  return v10;
}
