/*
 * XREFs of InitOnceComplete @ 0x1800742A0
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800681D4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18007423C (--1Completer@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  NTSTATUS v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
