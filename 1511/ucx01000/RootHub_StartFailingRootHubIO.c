/*
 * XREFs of RootHub_StartFailingRootHubIO @ 0x1C00045E0
 * Callers:
 *     ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x1C0012B10 (ControllerResetStateEntryFunc_StartFailingRootHubRequests1.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x1C0012C10 (ControllerResetStateEntryFunc_PrepareForReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_StartFailingRootHubIO(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    0LL,
    0LL);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 368),
           0LL,
           0LL);
}
