/*
 * XREFs of ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001DEAC
 * Callers:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001C9F8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001E040 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001E0CC (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001E1A0 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001E258 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001E288 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z @ 0x18001E454 (-GetChars@Base64Encoding@Common@@SAJPEBEKPEAEKPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800864F8 (__report_rangecheckfailure.c)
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
  int started; // edi
  unsigned int v13; // r9d
  int Chars; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned __int8 *v17; // r8
  unsigned __int16 *v18; // r9
  unsigned int v20; // edx
  __int64 v21; // rdx
  unsigned int v22; // edx
  int v23; // [rsp+20h] [rbp-E0h]
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 *v26; // [rsp+48h] [rbp-B8h]
  _WORD v27[128]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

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
      v27[v7] = v8;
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
    v27[v5] = 0;
    P[0] = 0LL;
    v9 = Common::CryptoProvider::Create((struct Common::CryptoProvider **)P);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34,
        (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v9,
        v23);
      if ( P[0] )
        Common::CryptoProvider::`scalar deleting destructor'(P[0], v20);
      return v10;
    }
    else
    {
      v11 = (Common::CryptoProvider *)P[0];
      started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P[0]);
      if ( started < 0 )
      {
        v21 = 55LL;
      }
      else
      {
        LODWORD(P[0]) = 2 * v5;
        P[1] = v27;
        started = Common::CryptoProvider::DigestData(v11, (const struct Common::COMMON_BYTES *)P);
        if ( started < 0 )
        {
          v21 = 59LL;
        }
        else
        {
          started = Common::CryptoProvider::GetDigest(v11, (struct Common::COMMON_BYTES *)&v25);
          if ( started < 0 )
          {
            v21 = 62LL;
          }
          else
          {
            Chars = Common::Base64Encoding::GetChars(v26, v25, a2, v13, (unsigned int *)P);
            started = Chars;
            if ( Chars < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x82,
                (unsigned int)"onecore\\base\\appmodel\\common\\base64encoding.cpp",
                (const char *)(unsigned int)Chars,
                v23);
              v15 = (unsigned int)P[0];
            }
            else
            {
              v15 = (unsigned int)P[0];
              v16 = (unsigned int)P[0];
              if ( LODWORD(P[0]) )
              {
                v17 = &a2[LODWORD(P[0])];
                v18 = (unsigned __int16 *)&a2[2 * LODWORD(P[0])];
                do
                {
                  *--v18 = *--v17;
                  --v16;
                }
                while ( v16 );
              }
              started = 0;
            }
            if ( started >= 0 )
            {
              if ( v15 > 0x3D )
              {
                if ( v11 )
                  Common::CryptoProvider::`scalar deleting destructor'(v11, v16);
                return 2147942522LL;
              }
              else
              {
                *(_WORD *)&a2[2 * v15 - 2] = 0;
                if ( v11 )
                  Common::CryptoProvider::`scalar deleting destructor'(v11, v16);
                return 0LL;
              }
            }
            v21 = 73LL;
          }
        }
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)started,
        v23);
      if ( v11 )
        Common::CryptoProvider::`scalar deleting destructor'(v11, v22);
      return (unsigned int)started;
    }
  }
}
