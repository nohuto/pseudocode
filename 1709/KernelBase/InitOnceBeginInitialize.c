/*
 * XREFs of InitOnceBeginInitialize @ 0x180053B80
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800681D4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x18006864C (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?cleanup@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x1800CD288 (-cleanup@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  int v5; // eax
  BOOL v6; // ecx
  bool v7; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  v6 = 0;
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    v7 = v5 == 259;
    result = 1;
    LOBYTE(v6) = v7;
    *fPending = v6;
  }
  return result;
}
