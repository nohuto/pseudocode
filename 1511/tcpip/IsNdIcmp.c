/*
 * XREFs of IsNdIcmp @ 0x1C00B42B8
 * Callers:
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B398C (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B41D8 (WfpInspectReceiveControlShimV4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNdIcmp(__int16 a1, int a2, int a3)
{
  if ( a1 == 2 )
  {
    if ( a2 != 3 )
      return 0LL;
    return a3 == 13;
  }
  else
  {
    if ( a1 != 23 || a2 != 1 )
      return 0LL;
    return a3 == 1;
  }
}
