/*
 * XREFs of ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800263D4
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803DE640 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z @ 0x1803DE740 (-GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z.c)
 *     ?GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationViewTitlebarConfiguration@@PEAUtagSIZE@@@Z @ 0x1803DE910 (-GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationVi.c)
 * Callees:
 *     wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___ @ 0x180026B30 (wil--ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WindowSizeConverter::GetFrameForMonitor(
        WindowSizeConverter *this,
        IImmersiveMonitor *monitor,
        IApplicationFrame **frame)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  WindowSizeConverter::GetFrameForMonitor::__l2::<lambda_6a2510521a3908aca73dffbf4e40a02f> v6; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  IImmersiveMonitor *v8; // [rsp+58h] [rbp+10h] BYREF
  IApplicationFrame **v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = frame;
  v8 = monitor;
  v6.__this = this;
  v6.monitor = &v8;
  v6.frame = &v9;
  v3 = wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f___(&v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x236u,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v3);
  return v4;
}
