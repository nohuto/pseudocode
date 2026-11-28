/*
 * XREFs of ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801FA818
 * Callers:
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801F9F28 (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801FAA40 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801FAC60 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801FAE7C (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801F9EB8 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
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
    Context = &qword_1803A7170;
    v1 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803A7170 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct VirtualDesktopsSettingsTelemetry *)Context;
}
