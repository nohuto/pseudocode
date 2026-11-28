/*
 * XREFs of ?GetProcessAppIdForPublisher@@YAJPEAXPEAPEAG@Z @ 0x18010CB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall GetProcessAppIdForPublisher(void *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  return CallerIdentity::GetProcessAppId(a1, a2, a3);
}
