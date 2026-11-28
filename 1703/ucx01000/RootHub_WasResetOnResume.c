/*
 * XREFs of RootHub_WasResetOnResume @ 0x1C0006F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall RootHub_WasResetOnResume(__int64 a1)
{
  return _InterlockedExchange(
           (volatile __int32 *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                              WdfDriverGlobals,
                                              a1,
                                              off_1C0020208)
                                          + 176)
                              + 908LL),
           0) != 0;
}
