/*
 * XREFs of HidpDriverUnload @ 0x1C00278B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007480 (_guard_dispatch_icall_nop.c)
 *     DerefDriverExt @ 0x1C0022E68 (DerefDriverExt.c)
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
      (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids);
  result = DerefDriverExt(a1);
  if ( result )
    result = (_LIST_ENTRY **)((__int64 (__fastcall *)(_LIST_ENTRY *))result[33])(a1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (_LIST_ENTRY **)WPP_RECORDER_SF_(
                             WPP_GLOBAL_Control->DeviceExtension,
                             5,
                             2,
                             27,
                             (__int64)&WPP_6f088fd99b365c7a5ddf3f7e44d1442f_Traceguids);
  return result;
}
