/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F8F00
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9760 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F8264 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F925C (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1803F93E4 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1803F9484 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F9580 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  __m128i v6; // xmm0
  float v7; // xmm1_4
  CCrossSlideGestureProvider *v8; // rcx
  float v9; // xmm2_4
  float v10; // xmm1_4
  int v11; // eax
  float v12; // xmm3_4
  int v13; // eax
  float v14; // xmm3_4
  int v15; // eax

  v4 = *((float *)a2 + 6) + *((float *)a2 + 4);
  v5 = *((float *)a2 + 5) + *((float *)a2 + 3);
  if ( *(_DWORD *)a2 == 1 && *((_BYTE *)this + 96) )
  {
    if ( !*((_DWORD *)this + 30) )
    {
      *((_BYTE *)this + 124) = 0;
      *((_DWORD *)this + 30) = 1;
      *((_DWORD *)this + 28) = (int)v5;
      *((_DWORD *)this + 29) = (int)v4;
    }
    if ( !*((_BYTE *)this + 124) && *((_DWORD *)this + 30) == 1 )
    {
      if ( *((_DWORD *)this + 84) )
      {
        v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
        v7 = v4;
      }
      else
      {
        v6 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
        v7 = v5;
      }
      if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - _mm_cvtepi32_ps(v6).m128_f32[0])) & _xmm) >= 157.0 )
      {
        *((_BYTE *)this + 124) = 1;
        CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
        *((_DWORD *)this + 12) = 4;
        CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
      }
    }
    if ( *((_BYTE *)this + 124) )
    {
      v8 = this;
      if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
      {
        CCrossSlideGestureProvider::_CompleteActiveGesture(this);
        CCrossSlideGestureProvider::_StopTrackingPointers(this);
        return;
      }
      *((double *)this + 7) = v5;
      v9 = v4;
      *((double *)this + 8) = v4;
      v10 = v5;
    }
    else
    {
      if ( *((_DWORD *)this + 30) != 1 )
        return;
      v11 = *((_DWORD *)this + 84);
      if ( v11
        || (v12 = (float)*((int *)this + 28),
            (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v5 - v12)) & _xmm) <= 25.0) )
      {
        if ( v11 == 1 )
        {
          v14 = (float)*((int *)this + 29);
          if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v4 - v14)) & _xmm) > 25.0 )
          {
            v15 = -25;
            if ( v4 > v14 )
              v15 = 25;
            *((double *)this + 8) = (float)((float)((float)((float)(v4 - v14) - (float)v15) * 0.15000001)
                                          + (float)*((int *)this + 23));
          }
        }
      }
      else
      {
        v13 = -25;
        if ( v5 > v12 )
          v13 = 25;
        *((double *)this + 7) = (float)((float)((float)((float)(v5 - v12) - (float)v13) * 0.15000001)
                                      + (float)*((int *)this + 22));
      }
      v8 = this;
      v9 = *((double *)this + 8);
      v10 = *((double *)this + 7);
    }
    CCrossSlideGestureProvider::_SendMotionDetected(v8, v10, v9);
  }
}
