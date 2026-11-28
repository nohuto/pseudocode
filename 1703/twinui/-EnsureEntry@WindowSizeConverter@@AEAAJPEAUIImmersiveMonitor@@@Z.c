/*
 * XREFs of ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180081ED0
 * Callers:
 *     _lambda_3226622d257cbb2660aa53c30731ce78_::operator() @ 0x1800822B0 (_lambda_3226622d257cbb2660aa53c30731ce78_--operator().c)
 *     ?DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180413B50 (-DisplaySettingsChange@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z @ 0x180413C50 (-GetPhysicalChromeOffsets@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_6373555c9118b262985317176f782666___ @ 0x1800821E0 (wil--ResultFromException__lambda_6373555c9118b262985317176f782666___.c)
 */

__int64 __fastcall WindowSizeConverter::EnsureEntry(WindowSizeConverter *this, IImmersiveMonitor *monitor)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  WindowSizeConverter::EnsureEntry::__l4::<lambda_6373555c9118b262985317176f782666> v5; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  IImmersiveMonitor *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = monitor;
  v5.__this = this;
  v5.monitor = &v7;
  v2 = wil::ResultFromException__lambda_6373555c9118b262985317176f782666___(&v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1EAu,
    "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    v2);
  return v3;
}
