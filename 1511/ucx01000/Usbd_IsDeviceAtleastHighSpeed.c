/*
 * XREFs of Usbd_IsDeviceAtleastHighSpeed @ 0x1C0013AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Usbd_IsDeviceAtleastHighSpeed(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
    return *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                         WdfDriverGlobals,
                         a1,
                         off_1C001F0E8)
                     + 252) > 1u;
  return result;
}
