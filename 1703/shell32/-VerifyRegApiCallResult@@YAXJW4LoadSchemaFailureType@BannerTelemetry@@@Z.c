/*
 * XREFs of ?VerifyRegApiCallResult@@YAXJW4LoadSchemaFailureType@BannerTelemetry@@@Z @ 0x1800AB158
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800AA5E0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x1804D24F4 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 */

__int64 __fastcall VerifyRegApiCallResult(int a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    v4 = a2;
    if ( a1 != 259 )
    {
      if ( a1 > 0 )
        v3 = (unsigned __int16)a1 | 0x80070000;
      else
        v3 = a1;
      return BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(&v4, &v3);
    }
  }
  return result;
}
