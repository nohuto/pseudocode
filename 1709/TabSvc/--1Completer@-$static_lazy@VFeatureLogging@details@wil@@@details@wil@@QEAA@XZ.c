/*
 * XREFs of ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ @ 0x1800066F4
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180006750 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x18000E6B0 (TraceLoggingRegisterEx.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(
        _DWORD *a1,
        void (__cdecl *a2)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID),
        void *a3)
{
  __int64 v4; // rbx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // rax

  if ( !a1[2] )
  {
    v4 = *(_QWORD *)a1;
    v5 = *(const struct _TlgProvider_t **)(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)(v4 + 16) = v5;
    *(_BYTE *)(v4 + 24) = 1;
    TraceLoggingRegisterEx(v5, a2, a3);
    v6 = *(_QWORD *)(v4 + 8);
    *(_DWORD *)(v4 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v6 + 8))(v4 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
