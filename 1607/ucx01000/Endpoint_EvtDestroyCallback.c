/*
 * XREFs of Endpoint_EvtDestroyCallback @ 0x1C000BB10
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C000FA40 (Controller_ForwardProgressWorkItemDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_EvtDestroyCallback(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C001E260);
  v2 = result;
  if ( *(_BYTE *)(result + 739) )
  {
    result = Controller_ForwardProgressWorkItemDelete(*(PVOID *)(result + 456));
    *(_BYTE *)(v2 + 739) = 0;
  }
  v3 = *(_QWORD *)(v2 + 16);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
               WdfDriverGlobals,
               v3,
               UcxEndpointSetWdfIoQueue,
               719LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    *(_QWORD *)(v2 + 16) = 0LL;
  }
  *(_QWORD *)(v2 + 48) = 0LL;
  v4 = *(_QWORD *)(v2 + 72);
  if ( v4 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015
                                                                                                 + 1648))(
             WdfDriverGlobals,
             *(_QWORD *)(v4 + 16),
             UcxEndpointCreate,
             735LL,
             "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  return result;
}
