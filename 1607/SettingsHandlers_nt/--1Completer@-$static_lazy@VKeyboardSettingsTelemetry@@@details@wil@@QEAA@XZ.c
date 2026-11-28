/*
 * XREFs of ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1DB0
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800F1EEC (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800F1F74 (-Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)KeyboardSettingsTraceLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
