/*
 * XREFs of PssWalkMarkerSeek @ 0x1800058C0
 * Callers:
 *     <none>
 * Callees:
 *     PsspValidateWin32WalkMarker @ 0x180068334 (PsspValidateWin32WalkMarker.c)
 */

ULONG __fastcall PssWalkMarkerSeek(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = PsspValidateWin32WalkMarker(a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *(_QWORD *)(a1 + 16) = a2;
  return 0;
}
