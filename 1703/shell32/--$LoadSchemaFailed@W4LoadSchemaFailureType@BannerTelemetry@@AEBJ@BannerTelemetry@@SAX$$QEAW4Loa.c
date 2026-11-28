/*
 * XREFs of ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x1804D24F4
 * Callers:
 *     _lambda_246b91cc72685d5810e10b9011c3a432_::_lambda_invoker_cdecl_ @ 0x1800AA4B0 (_lambda_246b91cc72685d5810e10b9011c3a432_--_lambda_invoker_cdecl_.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800AA5E0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?VerifyRegApiCallResult@@YAXJW4LoadSchemaFailureType@BannerTelemetry@@@Z @ 0x1800AB158 (-VerifyRegApiCallResult@@YAXJW4LoadSchemaFailureType@BannerTelemetry@@@Z.c)
 *     _lambda_ec4864da2fa9922434e0c5d10385aa2c_::operator() @ 0x1800AB4D0 (_lambda_ec4864da2fa9922434e0c5d10385aa2c_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800AAE5C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(
        int *a1,
        __int64 a2)
{
  LPVOID v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v11; // [rsp+60h] [rbp-48h]
  int v12; // [rsp+68h] [rbp-40h]
  int v13; // [rsp+6Ch] [rbp-3Ch]
  __int64 v14; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]

  v4 = wil::details::static_lazy<BannerLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v7 = *a1;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v11 = &v9;
      v12 = 4;
      v14 = a2;
      v15 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_18056A32E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
