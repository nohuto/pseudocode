/*
 * XREFs of PssWalkMarkerTell @ 0x1800B5D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079428 @ 0x180079428 (sub_180079428.c)
 */

ULONG __fastcall PssWalkMarkerTell(__int64 a1, _QWORD *a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_180079428((unsigned int *)a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *a2 = *(_QWORD *)(a1 + 16);
  return 0;
}
