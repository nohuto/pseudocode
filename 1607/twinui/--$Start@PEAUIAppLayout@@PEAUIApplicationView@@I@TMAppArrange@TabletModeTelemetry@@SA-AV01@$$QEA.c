/*
 * XREFs of ??$Start@PEAUIAppLayout@@PEAUIApplicationView@@I@TMAppArrange@TabletModeTelemetry@@SA?AV01@$$QEAPEAUIAppLayout@@$$QEAPEAUIApplicationView@@$$QEAI@Z @ 0x18052EFF0
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180531F30 (-Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z @ 0x180532590 (-StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z.c)
 */

TabletModeTelemetry::TMAppArrange *__fastcall TabletModeTelemetry::TMAppArrange::Start<IAppLayout *,IApplicationView *,unsigned int>(
        TabletModeTelemetry::TMAppArrange *this,
        struct IAppLayout **a2,
        struct IApplicationView **a3,
        unsigned int *a4)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"TMAppArrange");
  *(_QWORD *)this = &TabletModeTelemetry::TMAppArrange::`vftable';
  TabletModeTelemetry::TMAppArrange::StartActivity(this, *a2, *a3, *a4);
  return this;
}
