/*
 * XREFs of UsbDevice_SetPdoInformation @ 0x1C0007C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_SetPdoInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a2,
             off_1C001F0E8);
  *(_QWORD *)(result + 304) = a3;
  return result;
}
