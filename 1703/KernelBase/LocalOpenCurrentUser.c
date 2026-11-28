/*
 * XREFs of LocalOpenCurrentUser @ 0x18006C760
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall LocalOpenCurrentUser(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v3; // eax

  v3 = RtlOpenCurrentUser(a2, a3);
  return RtlNtStatusToDosError(v3);
}
