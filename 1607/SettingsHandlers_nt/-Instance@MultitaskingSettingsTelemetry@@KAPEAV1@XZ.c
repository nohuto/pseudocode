/*
 * XREFs of ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180226EB8
 * Callers:
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x180227350 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180227620 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1802277A0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180227920 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180227C98 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct MultitaskingSettingsTelemetry *MultitaskingSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`MultitaskingSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MultitaskingSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`MultitaskingSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1804580E0;
    v1 = &`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1804580E0 = (__int64)&MultitaskingSettingsTelemetry::`vftable';
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v1);
  }
  return (struct MultitaskingSettingsTelemetry *)Context;
}
