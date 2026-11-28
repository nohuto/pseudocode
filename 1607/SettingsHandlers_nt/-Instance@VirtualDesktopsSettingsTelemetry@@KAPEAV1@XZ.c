/*
 * XREFs of ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x180228610
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180228820 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180228A40 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180227C98 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct VirtualDesktopsSettingsTelemetry *VirtualDesktopsSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`VirtualDesktopsSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `VirtualDesktopsSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`VirtualDesktopsSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180458100;
    v1 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    qword_180458100 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct VirtualDesktopsSettingsTelemetry *)Context;
}
