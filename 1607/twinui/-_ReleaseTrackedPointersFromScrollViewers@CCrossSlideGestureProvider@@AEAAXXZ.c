/*
 * XREFs of ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F925C
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8B80 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8F00 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F77D8 (--$s_EnumAdaptor@V_lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 */

void __fastcall CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(CCrossSlideGestureProvider *this)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  CCrossSlideGestureProvider *v6; // [rsp+30h] [rbp+8h] BYREF
  CCrossSlideGestureProvider **v7; // [rsp+38h] [rbp+10h] BYREF
  CCrossSlideGestureProvider ***v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 27) == 0LL;
  v7 = &v6;
  v6 = this;
  v8 = &v7;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 51) )
        break;
      v5 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v4);
      if ( *v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7_>(
               (__int64 ***)&v8,
               v5 + 1);
      ++v4;
    }
    while ( v3 );
  }
}
