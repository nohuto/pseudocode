/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x1803F9528
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_6fcf97f1e0460320fb7731fc94758f68_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6fcf97f1e0460320fb7731fc94758f68_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F7788 (--$s_EnumAdaptor@V_lambda_6fcf97f1e0460320fb7731fc94758f68_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F7D80 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1803F8AFC (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1803F8870 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_SetContact(__int64 **this, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax

  result = CCrossSlideGestureProvider::_InitializeRegion((CCrossSlideGestureProvider *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[23];
    v8 = *v7;
    if ( a3 )
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 48))(v7, a2);
    else
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v8 + 40))(v7, a2);
  }
  return result;
}
