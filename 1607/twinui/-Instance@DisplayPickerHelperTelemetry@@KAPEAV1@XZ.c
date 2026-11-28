/*
 * XREFs of ?Instance@DisplayPickerHelperTelemetry@@KAPEAV1@XZ @ 0x18059E83C
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18059E630 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18059E5CC (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct DisplayPickerHelperTelemetry *DisplayPickerHelperTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`DisplayPickerHelperTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplayPickerHelperTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplayPickerHelperTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180788470;
    v1 = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    qword_180788470 = (__int64)&DisplayPickerHelperTelemetry::`vftable';
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct DisplayPickerHelperTelemetry *)Context;
}
