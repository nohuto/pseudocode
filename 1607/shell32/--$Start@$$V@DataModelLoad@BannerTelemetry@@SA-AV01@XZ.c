/*
 * XREFs of ??$Start@$$V@DataModelLoad@BannerTelemetry@@SA?AV01@XZ @ 0x18057A7C8
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007B3AC (--0-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x18057E1B4 (-StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ.c)
 */

BannerTelemetry::DataModelLoad *__fastcall BannerTelemetry::DataModelLoad::Start<>(
        BannerTelemetry::DataModelLoad *this)
{
  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DataModelLoad");
  *(_QWORD *)this = &BannerTelemetry::DataModelLoad::`vftable';
  BannerTelemetry::DataModelLoad::StartActivity(this);
  return this;
}
