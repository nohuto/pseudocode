/*
 * XREFs of PssWalkMarkerSeek @ 0x1800B5D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079428 @ 0x180079428 (sub_180079428.c)
 */

ULONG __fastcall PssWalkMarkerSeek(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180079428((unsigned int *)a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *(_QWORD *)(a1 + 16) = a2;
  return 0;
}
