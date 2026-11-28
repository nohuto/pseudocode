/*
 * XREFs of ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18002124C
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180020E2C (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x1800213D8 (-GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180021500 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180021594 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x1800215B0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x1800215EC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x1800216CC (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079DB0 (__report_rangecheckfailure.c)
 */

__int64 __fastcall Common::HashAndBase64EncodePackageFullName(Common *this, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  wint_t v8; // ax
  int v9; // eax
  unsigned int v10; // ebx
  Common::CryptoProvider *v11; // rbx
  int started; // eax
  int v13; // edi
  unsigned int v14; // r9d
  int Chars; // eax
  int v16; // ecx
  int v17; // edx
  unsigned __int8 *v18; // r8
  unsigned __int16 *v19; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  struct Common::CryptoProvider *v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v25; // [rsp+48h] [rbp-B8h]
  _WORD v26[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v5 = 0;
  LODWORD(v6) = 0;
  if ( !*(_WORD *)this )
  {
LABEL_4:
    if ( 2 * (unsigned __int64)v5 >= 0x100 )
      _report_rangecheckfailure(this, a2, a3);
    v26[v5] = 0;
    v23[0] = 0LL;
    v9 = Common::CryptoProvider::Create(v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v9);
      Common::AutoPtrDeallocate<Common::CryptoProvider>(v23[0]);
      return v10;
    }
    v11 = v23[0];
    started = Common::CryptoProvider::StartDigest(v23[0]);
    v13 = started;
    if ( started < 0 )
    {
      v21 = 55LL;
    }
    else
    {
      LODWORD(v23[0]) = 2 * v5;
      v23[1] = (struct Common::CryptoProvider *)v26;
      started = Common::CryptoProvider::DigestData(v11, (const struct Common::COMMON_BYTES *)v23);
      v13 = started;
      if ( started < 0 )
      {
        v21 = 59LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v11, (struct Common::COMMON_BYTES *)&v24);
        v13 = started;
        if ( started >= 0 )
        {
          Chars = Common::Base64Encoding::GetChars(v25, v24, a2, v14, (unsigned int *)v23);
          v13 = Chars;
          if ( Chars < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x82,
              (__int64)"onecore\\base\\appmodel\\common\\base64encoding.cpp",
              (const char *)(unsigned int)Chars);
            v16 = (int)v23[0];
          }
          else
          {
            v16 = (int)v23[0];
            v17 = (int)v23[0];
            if ( LODWORD(v23[0]) )
            {
              v18 = &a2[LODWORD(v23[0])];
              v19 = (unsigned __int16 *)&a2[2 * LODWORD(v23[0])];
              do
              {
                *--v19 = *--v18;
                --v17;
              }
              while ( v17 );
            }
            v13 = 0;
          }
          if ( v13 >= 0 )
          {
            *(_WORD *)&a2[2 * (v16 - 1)] = 0;
            Common::AutoPtrDeallocate<Common::CryptoProvider>(v11);
            return 0LL;
          }
          v22 = (unsigned int)v13;
          v21 = 73LL;
          goto LABEL_23;
        }
        v21 = 62LL;
      }
    }
    v22 = (unsigned int)started;
LABEL_23:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
      (const char *)v22);
    Common::AutoPtrDeallocate<Common::CryptoProvider>(v11);
    return (unsigned int)v13;
  }
  while ( (unsigned int)v6 < 0x7F )
  {
    v7 = (unsigned int)v6;
    v8 = towlower(*((_WORD *)this + (unsigned int)v6));
    v6 = (unsigned int)(v6 + 1);
    ++v5;
    v26[v7] = v8;
    if ( !*((_WORD *)this + v6) )
      goto LABEL_4;
  }
  return 2147942487LL;
}
