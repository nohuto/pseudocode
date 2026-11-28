/*
 * XREFs of ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18017612C
 * Callers:
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1801793D4 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18017933C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)ThemeSettingsLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
