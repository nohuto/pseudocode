/*
 * XREFs of ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180026748
 * Callers:
 *     _lambda_6a2510521a3908aca73dffbf4e40a02f_::operator() @ 0x180025F80 (_lambda_6a2510521a3908aca73dffbf4e40a02f_--operator().c)
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803DE640 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z @ 0x1803DE740 (-GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___ @ 0x180026B10 (wil--ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WindowSizeConverter::EnsureEntry(WindowSizeConverter *this, IImmersiveMonitor *monitor)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  WindowSizeConverter::EnsureEntry::__l2::<lambda_8f462954ecf819ce28dea9f041372909> v5; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  IImmersiveMonitor *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = monitor;
  v5.__this = this;
  v5.monitor = &v7;
  v2 = wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909___(&v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1EBu,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v2);
  return v3;
}
