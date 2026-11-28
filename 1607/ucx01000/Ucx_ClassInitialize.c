/*
 * XREFs of Ucx_ClassInitialize @ 0x1C0001E80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassInitialize()
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x16u,
      (__int64)&WPP_7c17f0a4e1623a0a9502e42e8406f963_Traceguids);
  return 0LL;
}
