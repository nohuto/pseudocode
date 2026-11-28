/*
 * XREFs of Ucx_ClassDeinitialize @ 0x1C0001EC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassDeinitialize()
{
  __int64 result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             5u,
             8u,
             0x17u,
             (__int64)&WPP_7c17f0a4e1623a0a9502e42e8406f963_Traceguids);
  return result;
}
