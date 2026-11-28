/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_852172b7a714cd1e5ae8cc6274b724a6____::_1_::catch$1 @ 0x180239739
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

void *__fastcall ExecuteAndConvertAnyException__lambda_852172b7a714cd1e5ae8cc6274b724a6____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_01425798d22244064117f139b36e1706_Traceguids);
  }
  *(_DWORD *)(a2 + 80) = -2147418113;
  return &loc_1802396D2;
}
