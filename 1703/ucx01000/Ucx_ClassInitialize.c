/*
 * XREFs of Ucx_ClassInitialize @ 0x1C0001F10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassInitialize()
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x16u,
      (__int64)&WPP_3da1440468fc37db3b626f2e7f6c6b6a_Traceguids);
  return 0LL;
}
