/*
 * XREFs of ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1800234E8
 * Callers:
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x180023390 (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUI.c)
 * Callees:
 *     ?GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x180023460 (-GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 *     ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x180023558 (-GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall SizeConversionViewInfo::RuntimeClassInitialize(
        SizeConversionViewInfo *this,
        IUnknown *punkSite,
        IApplicationView *view,
        IImmersiveMonitor *monitor)
{
  HRESULT AppDataForView; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->m_monitor, monitor);
  AppDataForView = SizeConversionViewInfo::GetAppDataForView(this, view);
  if ( AppDataForView < 0 )
  {
    v9 = 30;
  }
  else
  {
    AppDataForView = SizeConversionViewInfo::GetPositionerDataForView(this, punkSite, view);
    if ( AppDataForView >= 0 )
      return 0LL;
    v9 = 31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    AppDataForView);
  return (unsigned int)AppDataForView;
}
