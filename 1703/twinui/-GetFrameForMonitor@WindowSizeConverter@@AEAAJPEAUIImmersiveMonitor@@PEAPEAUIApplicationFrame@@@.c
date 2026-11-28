/*
 * XREFs of ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x180185950
 * Callers:
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180413B50 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z @ 0x180413C50 (-GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z.c)
 *     ?GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationViewTitlebarConfiguration@@PEAUtagSIZE@@@Z @ 0x180413E20 (-GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationVi.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___ @ 0x180081930 (wil--ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___.c)
 */

__int64 __fastcall WindowSizeConverter::GetFrameForMonitor(
        WindowSizeConverter *this,
        IImmersiveMonitor *monitor,
        IApplicationFrame **frame)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  WindowSizeConverter::GetFrameForMonitor::__l4::<lambda_3226622d257cbb2660aa53c30731ce78> v6; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  IImmersiveMonitor *v8; // [rsp+58h] [rbp+10h] BYREF
  IApplicationFrame **v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = frame;
  v8 = monitor;
  v6.__this = this;
  v6.monitor = &v8;
  v6.frame = &v9;
  v3 = wil::ResultFromException__lambda_3226622d257cbb2660aa53c30731ce78___(&v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x234u,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v3);
  return v4;
}
