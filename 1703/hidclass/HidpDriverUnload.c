/*
 * XREFs of HidpDriverUnload @ 0x1C002C3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     DerefDriverExt @ 0x1C0027C8C (DerefDriverExt.c)
 */

_LIST_ENTRY **__fastcall HidpDriverUnload(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      2,
      26,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids);
  result = DerefDriverExt(a1);
  if ( result )
    result = (_LIST_ENTRY **)((__int64 (__fastcall *)(_LIST_ENTRY *))result[33])(a1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (_LIST_ENTRY **)WPP_RECORDER_SF_(
                             WPP_GLOBAL_Control->DeviceExtension,
                             5,
                             2,
                             27,
                             (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids);
  return result;
}
