/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8B80
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9680 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_5b981558fb1d8a1717d65e7b43966b1c_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5b981558fb1d8a1717d65e7b43966b1c_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F7768 (--$s_EnumAdaptor@V_lambda_5b981558fb1d8a1717d65e7b43966b1c_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F8264 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F925C (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F92D4 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F936C (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1803F93E4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1803F9484 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F9580 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // bp
  char v3; // si
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebp
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  float v12; // xmm1_4
  float v13; // xmm0_4
  bool v14; // cc
  float v15; // xmm1_4
  float v16; // xmm0_4
  bool v17; // cc
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  double v21; // xmm1_8
  char v23; // [rsp+48h] [rbp+10h] BYREF
  char *v24; // [rsp+50h] [rbp+18h] BYREF
  char **v25; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    *((_DWORD *)this + 23) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    CCrossSlideGestureProvider::_SendCancelForTrackedPointers(this);
    v6 = *((_QWORD *)this + 27) == 0LL;
    v23 = 0;
    v24 = &v23;
    v25 = &v24;
    v7 = 1;
    if ( !v6 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= *((_DWORD *)this + 51) )
          break;
        v9 = (_DWORD *)(*((_QWORD *)this + 27) + 16LL * v8);
        if ( *v9 == 1 )
          v7 = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5b981558fb1d8a1717d65e7b43966b1c_>(
                 (__int64)&v25,
                 v9 + 1);
        ++v8;
      }
      while ( v7 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(this, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(this, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0LL;
  }
  v10 = *((_DWORD *)a2 + 5);
  if ( v10 != *((_DWORD *)this + 12) )
  {
    if ( v10 )
    {
      if ( (v10 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v10 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)this + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v2 = 1;
          }
          else
          {
            CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
          }
        }
        goto LABEL_37;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v19 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v19;
        }
        v18 = 4LL;
        goto LABEL_25;
      }
    }
    else if ( !*((_BYTE *)this + 72)
           || (v11 = *((_DWORD *)this + 84)) == 0
           && ((v12 = *((float *)a2 + 4), v13 = (float)*((int *)this + 20), v12 <= (float)*((int *)this + 23))
             ? (v14 = v12 <= v13)
             : (v14 = v13 <= v12),
               !v14)
           || v11 == 1
           && ((v15 = *((float *)a2 + 3), v16 = (float)*((int *)this + 19), v15 <= (float)*((int *)this + 22))
             ? (v17 = v15 <= v16)
             : (v17 = v16 <= v15),
               !v17) )
    {
      v18 = 1LL;
LABEL_25:
      CCrossSlideGestureProvider::_SendGestureDetected(this, v18);
      goto LABEL_37;
    }
    v3 = 0;
LABEL_37:
    if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)this + 48) & 2) == 0 )
      *((_DWORD *)this + 30) = 0;
    v20 = (unsigned __int8)(*((_BYTE *)a2 + 20) & 2) >> 1;
    *((_BYTE *)this + 96) = (unsigned __int8)(*((_BYTE *)a2 + 20) & 2) >> 1;
    if ( !(_BYTE)v20 )
      *((_DWORD *)this + 30) = 2;
    if ( v3 )
      *((_DWORD *)this + 12) = *((_DWORD *)a2 + 5);
  }
  if ( !*((_BYTE *)this + 96) || (v21 = *((double *)this + 7), v21 == 0.0) )
    v21 = *((float *)a2 + 3);
  *((double *)this + 7) = v21;
  *((double *)this + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(this, v21, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0LL;
}
