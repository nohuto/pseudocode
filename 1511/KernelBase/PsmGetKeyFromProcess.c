/*
 * XREFs of PsmGetKeyFromProcess @ 0x180042D80
 * Callers:
 *     <none>
 * Callees:
 *     PsmGetKeyFromToken @ 0x180042EE0 (PsmGetKeyFromToken.c)
 */

NTSTATUS __fastcall PsmGetKeyFromProcess(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  int KeyFromToken; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  result = NtOpenProcessTokenEx(a1, 8u, 0, &TokenHandle);
  if ( result >= 0 )
  {
    KeyFromToken = PsmGetKeyFromToken(TokenHandle, a2, a3, a4);
    NtClose(TokenHandle);
    return KeyFromToken;
  }
  return result;
}
