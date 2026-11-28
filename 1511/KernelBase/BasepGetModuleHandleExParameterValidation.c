/*
 * XREFs of BasepGetModuleHandleExParameterValidation @ 0x180056B40
 * Callers:
 *     GetModuleHandleExA @ 0x180056A40 (GetModuleHandleExA.c)
 *     GetModuleHandleExW @ 0x180056AE0 (GetModuleHandleExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

__int64 __fastcall BasepGetModuleHandleExParameterValidation(int a1, __int64 a2, PVOID *a3)
{
  NTSTATUS v3; // ecx
  __int64 result; // rax

  if ( a3 )
    *a3 = 0LL;
  if ( (a1 & 0xFFFFFFF8) != 0 || (a1 & 3) == 3 || !a2 && (a1 & 4) != 0 )
  {
    v3 = -1073741585;
LABEL_10:
    BaseSetLastNTError(v3);
    return 1LL;
  }
  if ( !a3 )
  {
    v3 = -1073741584;
    goto LABEL_10;
  }
  if ( a2 )
    return 3LL;
  result = 2LL;
  *a3 = NtCurrentPeb()->ImageBaseAddress;
  return result;
}
