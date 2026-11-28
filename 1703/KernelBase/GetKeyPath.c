/*
 * XREFs of GetKeyPath @ 0x180066404
 * Callers:
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GetKeyPath(void *a1, __int64 a2)
{
  NTSTATUS result; // eax
  ULONG *v4; // rcx
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  result = NtQueryKey(a1, KeyNameInformation, *(PVOID *)(a2 + 8), *(unsigned __int16 *)(a2 + 2), &ResultLength);
  if ( result >= 0 )
  {
    v4 = *(ULONG **)(a2 + 8);
    ResultLength = *v4;
    memmove(v4, v4 + 1, ResultLength);
    *(_WORD *)a2 = ResultLength;
    return 0;
  }
  return result;
}
