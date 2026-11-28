/*
 * XREFs of _ExecuteAndConvertAnyException__lambda_852172b7a714cd1e5ae8cc6274b724a6____::_1_::catch$0 @ 0x1802396DB
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ExecuteAndConvertAnyException__lambda_852172b7a714cd1e5ae8cc6274b724a6____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // r9d

  v2 = **(_DWORD **)(a2 + 56);
  *(_DWORD *)(a2 + 80) = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_01425798d22244064117f139b36e1706_Traceguids, v2);
  }
  return &loc_1802396D0;
}
