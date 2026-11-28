/*
 * XREFs of _UcxControllerResetComplete @ 0x1C000E0A0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall UcxControllerResetComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  NTSTATUS result; // eax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E138);
  if ( !*(_DWORD *)(a3 + 4) )
    *(_DWORD *)(v4 + 856) = 1;
  *(_DWORD *)(v4 + 860) = 1;
  result = StateMachineEngine_EventAdd(v4 + 416, 3957588049LL);
  if ( *(_BYTE *)(v4 + 1045) )
    return KeWaitForSingleObject((PVOID)(v4 + 864), Executive, 0, 0, 0LL);
  return result;
}
