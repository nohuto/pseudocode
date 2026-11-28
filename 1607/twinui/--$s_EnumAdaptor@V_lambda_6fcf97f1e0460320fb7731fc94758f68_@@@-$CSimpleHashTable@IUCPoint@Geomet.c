/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_6fcf97f1e0460320fb7731fc94758f68_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6fcf97f1e0460320fb7731fc94758f68_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F7788
 * Callers:
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F9580 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1803F9528 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6fcf97f1e0460320fb7731fc94758f68_>(
        CCrossSlideGestureProvider ****a1,
        unsigned int *a2)
{
  CCrossSlideGestureProvider::_SetContact(***a1, *a2, 1);
  return 1LL;
}
