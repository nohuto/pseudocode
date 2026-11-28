/*
 * XREFs of InitOnceBeginInitialize @ 0x180014F80
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180015484 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?cleanup@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ @ 0x1800C82E8 (-cleanup@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceBeginInitialize(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  NTSTATUS v5; // eax
  BOOL v6; // ecx
  bool v7; // zf
  BOOL result; // eax

  v5 = RtlRunOnceBeginInitialize(lpInitOnce, dwFlags, lpContext);
  v6 = 0;
  if ( v5 < 0 )
  {
    BaseSetLastNTError((unsigned int)v5);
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
