/*
 * XREFs of PssWalkMarkerFree @ 0x180007270
 * Callers:
 *     <none>
 * Callees:
 *     PsspValidateWin32WalkMarker @ 0x180068334 (PsspValidateWin32WalkMarker.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall PssWalkMarkerFree(__int64 a1)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PsspValidateWin32WalkMarker(a1, retaddr);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  PssNtFreeWalkMarker(a1 + 8);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 24) + 16LL))(**(_QWORD **)(a1 + 24), a1);
  return 0;
}
