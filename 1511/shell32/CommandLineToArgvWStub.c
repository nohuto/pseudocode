/*
 * XREFs of CommandLineToArgvWStub @ 0x1800D5B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR *__stdcall CommandLineToArgvWStub(LPCWSTR lpCmdLine, int *pNumArgs)
{
  return CommandLineToArgvW(lpCmdLine, pNumArgs);
}
