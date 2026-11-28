/*
 * XREFs of PssDuplicateSnapshot @ 0x180006900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall PssDuplicateSnapshot(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  NTSTATUS v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 != -1 || (v9 = PssNtValidateDescriptor(a2, retaddr), v9 >= 0) )
    v9 = PssNtDuplicateSnapshot(a1, a2, a3, a4, a5);
  return RtlNtStatusToDosError(v9);
}
