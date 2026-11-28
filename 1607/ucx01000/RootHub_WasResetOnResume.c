/*
 * XREFs of RootHub_WasResetOnResume @ 0x1C0006D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall RootHub_WasResetOnResume(__int64 a1)
{
  return _InterlockedExchange(
           (volatile __int32 *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                              WdfDriverGlobals,
                                              a1,
                                              off_1C001E140)
                                          + 176)
                              + 860LL),
           0) != 0;
}
