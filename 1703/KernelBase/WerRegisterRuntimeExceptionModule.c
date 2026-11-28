/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x1800106A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpRegisterRuntimeExceptionModule((char *)pwszOutOfProcessCallbackDll, (__int64)pContext);
}
