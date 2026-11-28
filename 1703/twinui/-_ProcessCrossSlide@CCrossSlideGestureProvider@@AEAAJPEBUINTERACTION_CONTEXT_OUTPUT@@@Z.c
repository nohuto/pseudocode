/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB47C
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EBF10 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5b981558fb1d8a1717d65e7b43966b1c___ @ 0x1802EA120 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompa.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___ @ 0x1802EA15C (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802EA15C.c)
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___ @ 0x1802EA180 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802EA180.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EAB98 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EBC60 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802EBCF0 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x1802EBD88 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EBE24 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  char v2; // r15
  int y; // eax
  bool v6; // zf
  BOOL v7; // eax
  unsigned int v8; // esi
  Geometry::CPoint *v9; // rdx
  int v10; // eax
  unsigned int v11; // esi
  Geometry::CPoint *v12; // rdx
  unsigned int count; // eax
  CROSS_SLIDE_FLAGS previousCrossSlideState; // ecx
  char v15; // r14
  GESTURE_PROVIDER_DIRECTION determinentDirection; // eax
  float v17; // xmm1_4
  float v18; // xmm0_4
  bool v19; // cc
  float v20; // xmm1_4
  float v21; // xmm0_4
  bool v22; // cc
  float v23; // xmm3_4
  float x; // xmm2_4
  GESTURE_PROVIDER_GESTURE v25; // edx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // esi
  Geometry::CPoint *v29; // rdx
  int v30; // eax
  double lastXValue; // xmm1_8
  CCrossSlideGestureProvider *v33; // [rsp+68h] [rbp+48h] BYREF
  CCrossSlideGestureProvider **v34; // [rsp+70h] [rbp+50h] BYREF
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_cccf6a2f0cf309f532d5bd7b85005232> plambda; // [rsp+78h] [rbp+58h] BYREF

  v2 = 0;
  if ( (pOutput->interactionFlags & 1) != 0 )
  {
    this->_fCrossSlideDetected = 1;
    y = (int)pOutput->y;
    v33 = this;
    this->_ptCrossSlideStart.y = y;
    this->_ptCrossSlideStart.x = (int)pOutput->x;
    v6 = this->_htTrackedPointers._rgBuckets == 0LL;
    v34 = &v33;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v34;
    v7 = 1;
    if ( !v6 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= this->_htTrackedPointers._cBuckets )
          break;
        v9 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v8];
        if ( v9->x == 1 )
          v7 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_cccf6a2f0cf309f532d5bd7b85005232___(
                 &plambda,
                 (const unsigned int *)&v9->y,
                 v9 + 1);
        ++v8;
      }
      while ( v7 );
    }
    v6 = this->_htTrackedPointers._rgBuckets == 0LL;
    LOBYTE(v33) = 0;
    v34 = &v33;
    plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v34;
    v10 = 1;
    if ( !v6 )
    {
      v11 = 0;
      do
      {
        if ( v11 >= this->_htTrackedPointers._cBuckets )
          break;
        v12 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v11];
        if ( v12->x == 1 )
          v10 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_5b981558fb1d8a1717d65e7b43966b1c___(
                  (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_5b981558fb1d8a1717d65e7b43966b1c> *)&plambda,
                  (const unsigned int *)&v12->y,
                  v12 + 1);
        ++v11;
      }
      while ( v10 );
    }
    CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_CROSSSLIDE_START, pOutput->x, pOutput->y);
    CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_NULL_START, pOutput->x, pOutput->y);
    return 0LL;
  }
  if ( (pOutput->interactionFlags & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0LL;
  }
  count = pOutput->arguments.tap.count;
  previousCrossSlideState = this->_previousCrossSlideState;
  if ( count != previousCrossSlideState )
  {
    v15 = 1;
    if ( count )
    {
      if ( (count & 1) == 0 || (previousCrossSlideState & 1) != 0 )
      {
        if ( (count & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, GPG_LONG_START, pOutput->x, pOutput->y);
          if ( this->_fAbandonOnRearrange )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v2 = 1;
          }
          else
          {
            v6 = this->_htTrackedPointers._rgBuckets == 0LL;
            v34 = &v33;
            plambda.enumClass = (SimpleHashTableHelpers::detail::CLambdaEnumCallback<unsigned int,Geometry::CPoint,<lambda_c80a7b66bda12dc82086318fbf2237da> > *)&v34;
            v27 = 1;
            v33 = this;
            if ( !v6 )
            {
              v28 = 0;
              do
              {
                if ( v28 >= this->_htTrackedPointers._cBuckets )
                  break;
                v29 = (Geometry::CPoint *)&this->_htTrackedPointers._rgBuckets[v28];
                if ( v29->x == 1 )
                  v27 = CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___(
                          (const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7> *)&plambda,
                          (unsigned int *)&v29->y,
                          v29 + 1);
                ++v28;
              }
              while ( v27 );
            }
          }
        }
        goto LABEL_48;
      }
      if ( this->_nShortThreshold >= 0 )
      {
        if ( !this->_fShortPhaseStartInitialized )
        {
          this->_ptShortPhaseStart.x = (int)pOutput->x;
          v26 = (int)pOutput->y;
          this->_fShortPhaseStartInitialized = 1;
          this->_ptShortPhaseStart.y = v26;
        }
        v23 = pOutput->y;
        x = pOutput->x;
        v25 = GPG_SHORT_START;
        goto LABEL_31;
      }
    }
    else if ( !this->_fShortPhaseStartInitialized
           || (determinentDirection = this->_determinentDirection) == GPD_X
           && ((v17 = pOutput->y, v18 = (float)this->_ptShortPhaseStart.y, v17 <= (float)this->_ptCrossSlideStart.y)
             ? (v19 = v17 <= v18)
             : (v19 = v18 <= v17),
               !v19)
           || determinentDirection == GPD_Y
           && ((v20 = pOutput->x, v21 = (float)this->_ptShortPhaseStart.x, v20 <= (float)this->_ptCrossSlideStart.x)
             ? (v22 = v20 <= v21)
             : (v22 = v21 <= v20),
               !v22) )
    {
      v23 = pOutput->y;
      x = pOutput->x;
      v25 = GPG_NULL_START;
LABEL_31:
      CCrossSlideGestureProvider::_SendGestureDetected(this, v25, x, v23);
      goto LABEL_48;
    }
    v15 = 0;
LABEL_48:
    if ( (LOBYTE(pOutput->arguments.manipulation.delta.translationX) & 2) != 0
      && (this->_previousCrossSlideState & 2) == 0 )
    {
      this->_tbRailBreakOriginInitialized = TRIBIT_UNDEFINED;
    }
    v30 = (LOBYTE(pOutput->arguments.manipulation.delta.translationX) >> 1) & 1;
    this->_fRailBreakEnabled = (LOBYTE(pOutput->arguments.manipulation.delta.translationX) & 2) != 0;
    if ( !(_BYTE)v30 )
      this->_tbRailBreakOriginInitialized = TRIBIT_FALSE;
    if ( v15 )
      this->_previousCrossSlideState = pOutput->arguments.crossSlide.flags;
  }
  if ( !this->_fRailBreakEnabled || (lastXValue = this->_lastXValue, lastXValue == 0.0) )
    lastXValue = pOutput->x;
  this->_lastXValue = lastXValue;
  this->_lastYValue = pOutput->y;
  CCrossSlideGestureProvider::_SendMotionDetected(this, lastXValue, pOutput->y);
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0LL;
}
