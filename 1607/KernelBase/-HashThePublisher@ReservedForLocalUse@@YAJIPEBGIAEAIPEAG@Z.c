/*
 * XREFs of ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800BA6D4
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA82C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800BAA30 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800215B0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800216CC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800BC4B4 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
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
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  Common::CryptoProvider *v16; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v18; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v16 = 0LL;
  v5 = (int)this;
  v7 = (int)a3;
  started = Common::CryptoProvider::Create(&v16);
  v10 = started;
  if ( started >= 0 )
  {
    started = Common::CryptoProvider::StartDigest(v16);
    v10 = started;
    if ( started >= 0 )
    {
      v17 = 2 * v5;
      v18 = a2;
      started = Common::CryptoProvider::DigestData(v16, (const struct Common::COMMON_BYTES *)&v17);
      v10 = started;
      if ( started >= 0 )
      {
        started = Common::CryptoProvider::GetDigest(v16, (struct Common::COMMON_BYTES *)&v17);
        v10 = started;
        if ( started >= 0 )
        {
          started = Common::Base32Encoding::GetChars(v18, v12, v7 - *a4, &a5[*a4], &v15);
          v10 = started;
          if ( started >= 0 )
          {
            *a4 += v15;
            v10 = 0;
            goto LABEL_13;
          }
          v11 = 606LL;
        }
        else
        {
          v11 = 597LL;
        }
      }
      else
      {
        v11 = 595LL;
      }
    }
    else
    {
      v11 = 592LL;
    }
  }
  else
  {
    v11 = 591LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_13:
  Common::AutoPtrDeallocate<Common::CryptoProvider>(v16, v13);
  return v10;
}
