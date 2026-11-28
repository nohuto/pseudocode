/*
 * XREFs of Controller_ForwardProgressWorkItemAllocateFromHub @ 0x1C000F8D0
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000F920 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_ForwardProgressWorkItemAllocateFromHub(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E0C8);
  return Controller_ForwardProgressWorkItemAllocate(*(_QWORD *)(v5 + 24), a2, a3);
}
