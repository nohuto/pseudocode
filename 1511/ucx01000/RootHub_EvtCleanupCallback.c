/*
 * XREFs of RootHub_EvtCleanupCallback @ 0x1C0003BA0
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppz @ 0x1C0016E04 (Template_ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_EvtCleanupCallback(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C001F048);
  if ( (Microsoft_Windows_USB_UCXEnableBits & 2) != 0 )
    return Template_ppz(
             (unsigned int)Microsoft_Windows_USB_UCXEnableBits,
             &UCX_ETW_EVENT_UCX_ROOTHUB_DELETE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(result + 176) + 40LL),
             *(_QWORD *)(result + 8),
             0LL);
  return result;
}
