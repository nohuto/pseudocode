/*
 * XREFs of ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180035950
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x1800358A0 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 * Callees:
 *     ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x180035ADC (-GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180035C04 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180035C88 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180035CB0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079B80 (__report_rangecheckfailure.c)
 */

__int64 __fastcall Common::HashAndBase64EncodePackageFullName(Common *this, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  wint_t v8; // ax
  int v9; // ebx
  Common::CryptoProvider *v10; // rbx
  int started; // edi
  Common::CryptoProvider *v12; // rcx
  unsigned int v13; // r9d
  int v14; // ecx
  int v15; // edx
  unsigned __int8 *v16; // r8
  unsigned __int16 *v17; // r9
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v21; // [rsp+48h] [rbp-B8h]
  _WORD v22[128]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = 0;
  LODWORD(v6) = 0;
  if ( *(_WORD *)this )
  {
    while ( (unsigned int)v6 < 0x7F )
    {
      v7 = (unsigned int)v6;
      v8 = towlower(*((_WORD *)this + (unsigned int)v6));
      v6 = (unsigned int)(v6 + 1);
      ++v5;
      v22[v7] = v8;
      if ( !*((_WORD *)this + v6) )
        goto LABEL_4;
    }
    return 2147942487LL;
  }
  else
  {
LABEL_4:
    if ( 2 * (unsigned __int64)v5 >= 0x100 )
      _report_rangecheckfailure(this, a2, a3);
    v22[v5] = 0;
    P[0] = 0LL;
    v9 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)P);
    if ( v9 < 0 )
    {
      Common::AutoPtrDeallocate<Common::CryptoProvider>(P[0]);
      return (unsigned int)v9;
    }
    else
    {
      v10 = (Common::CryptoProvider *)P[0];
      started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P[0]);
      v12 = v10;
      if ( started >= 0 )
      {
        LODWORD(P[0]) = 2 * v5;
        P[1] = v22;
        started = Common::CryptoProvider::DigestData(v10, (const struct Common::COMMON_BYTES *)P);
        v12 = v10;
        if ( started >= 0 )
        {
          started = Common::CryptoProvider::GetDigest(v10, (struct Common::COMMON_BYTES *)&v20);
          if ( started >= 0 )
          {
            started = Common::Base64Encoding::GetChars(v21, v20, a2, v13, (unsigned int *)P);
            if ( started < 0 )
            {
              v14 = (int)P[0];
            }
            else
            {
              v14 = (int)P[0];
              v15 = (int)P[0];
              if ( LODWORD(P[0]) )
              {
                v16 = &a2[LODWORD(P[0])];
                v17 = (unsigned __int16 *)&a2[2 * LODWORD(P[0])];
                do
                {
                  *--v17 = *--v16;
                  --v15;
                }
                while ( v15 );
              }
              started = 0;
            }
            if ( started >= 0 )
            {
              *(_WORD *)&a2[2 * (v14 - 1)] = 0;
              Common::AutoPtrDeallocate<Common::CryptoProvider>(v10);
              return 0LL;
            }
          }
          v12 = v10;
        }
      }
      Common::AutoPtrDeallocate<Common::CryptoProvider>(v12);
      return (unsigned int)started;
    }
  }
}
