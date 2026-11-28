/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x1802052B8
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180205410 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1802050B4 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        tagSIZE *size)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  int cx; // r8d
  int v9; // ecx
  int v10; // r9d
  int v11; // ecx
  int v12; // ecx
  int cy; // edx
  int v14; // r9d
  int v15; // ecx
  int v16; // eax
  int v17; // r8d
  int v18; // eax
  int v19; // eax
  Geometry::CSize scaledMinSizeLogical; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CSize scaledMaxSizeLogical; // [rsp+38h] [rbp-28h] BYREF
  tagSIZE maxSizePhysical; // [rsp+40h] [rbp-20h] BYREF
  tagSIZE minSizeLogical; // [rsp+48h] [rbp-18h] BYREF
  tagSIZE maxSizeLogical; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int dpi; // [rsp+80h] [rbp+20h] BYREF
  unsigned int dpiY; // [rsp+98h] [rbp+38h] BYREF

  v5 = this->GetCompactOverlaySizeConstraintsForMonitor(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil>,1,0>,
         monitor,
         &minSizeLogical,
         &maxSizeLogical,
         &maxSizePhysical);
  if ( v5 < 0 )
  {
    v6 = 890;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v5);
    return (unsigned int)v5;
  }
  v5 = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  if ( v5 < 0 )
  {
    v6 = 894;
    goto LABEL_3;
  }
  Geometry::CSize::MulDiv(&scaledMinSizeLogical, &minSizeLogical, dpi, 96);
  Geometry::CSize::MulDiv(&scaledMaxSizeLogical, &maxSizeLogical, dpi, 96);
  cx = size->cx;
  v9 = size->cx;
  if ( scaledMinSizeLogical.cx > size->cx )
    v9 = scaledMinSizeLogical.cx;
  if ( scaledMaxSizeLogical.cx >= v9 )
  {
    v10 = size->cx;
    if ( scaledMinSizeLogical.cx > cx )
      v10 = scaledMinSizeLogical.cx;
  }
  else
  {
    v10 = scaledMaxSizeLogical.cx;
  }
  v11 = maxSizePhysical.cx;
  if ( maxSizePhysical.cx >= v10 )
  {
    v12 = size->cx;
    if ( scaledMinSizeLogical.cx > cx )
      v12 = scaledMinSizeLogical.cx;
    if ( scaledMaxSizeLogical.cx >= v12 )
    {
      if ( scaledMinSizeLogical.cx > cx )
        cx = scaledMinSizeLogical.cx;
      v11 = cx;
    }
    else
    {
      v11 = scaledMaxSizeLogical.cx;
    }
  }
  cy = scaledMinSizeLogical.cy;
  v14 = scaledMaxSizeLogical.cy;
  size->cx = v11;
  v15 = size->cy;
  v16 = v15;
  if ( cy > v15 )
    v16 = cy;
  if ( v14 >= v16 )
  {
    v17 = size->cy;
    if ( cy > v15 )
      v17 = cy;
  }
  else
  {
    v17 = v14;
  }
  v18 = maxSizePhysical.cy;
  if ( maxSizePhysical.cy >= v17 )
  {
    v19 = size->cy;
    if ( cy > v15 )
      v19 = cy;
    if ( v14 >= v19 )
    {
      if ( cy > v15 )
        v15 = cy;
      v18 = v15;
    }
    else
    {
      v18 = v14;
    }
  }
  size->cy = v18;
  return 0LL;
}
