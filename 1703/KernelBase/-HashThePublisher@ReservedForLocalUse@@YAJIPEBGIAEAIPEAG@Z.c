/*
 * XREFs of ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18006E200
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001A3E0 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E170 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001E0CC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001E258 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001E288 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x18006E2F8 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edx
  __int64 v15; // rdx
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
    v15 = 568LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v10 = started;
    if ( started < 0 )
    {
      v15 = 569LL;
    }
    else
    {
      v19 = 2 * v5;
      v20 = a2;
      started = Common::CryptoProvider::DigestData(
                  (Common::CryptoProvider *)P,
                  (const struct Common::COMMON_BYTES *)&v19,
                  v11,
                  v12,
                  v16);
      v10 = started;
      if ( started < 0 )
      {
        v15 = 572LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&v19);
        v10 = started;
        if ( started < 0 )
        {
          v15 = 574LL;
        }
        else
        {
          started = Common::Base32Encoding::GetChars(v20, v13, v7 - *a4, &a5[*a4], &v17);
          v10 = started;
          if ( started >= 0 )
          {
            *a4 += v17;
            v10 = 0;
            goto LABEL_7;
          }
          v15 = 583LL;
        }
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started,
    v16);
LABEL_7:
  if ( P )
    Common::CryptoProvider::`scalar deleting destructor'(P);
  return v10;
}
