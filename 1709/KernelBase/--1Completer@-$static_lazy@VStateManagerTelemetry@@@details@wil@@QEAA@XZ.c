/*
 * XREFs of ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18007423C
 * Callers:
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x18006864C (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(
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
