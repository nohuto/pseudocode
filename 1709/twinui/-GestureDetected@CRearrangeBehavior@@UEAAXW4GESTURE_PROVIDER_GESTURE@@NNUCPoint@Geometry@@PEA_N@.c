/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1802B5370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x1802B50AC (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180471D04 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::GestureDetected(
        CRearrangeBehavior *this,
        int detectedGesture,
        long double xMotion,
        long double yMotion,
        Geometry::CPoint ptAbsoluteContactOrigin,
        bool *pfHandled)
{
  DirectUI::Element *TopLevel; // rax
  Geometry::CPoint ptInWindowContactOrigin; // [rsp+30h] [rbp-28h] BYREF
  Geometry::CRect rcWindow; // [rsp+38h] [rbp-20h] BYREF

  rcWindow = 0LL;
  *pfHandled = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)&this->gap18);
  DUI_GetElementScreenBounds(TopLevel, &rcWindow);
  ptInWindowContactOrigin.x = ptAbsoluteContactOrigin.x - rcWindow.left;
  ptInWindowContactOrigin.y = ptAbsoluteContactOrigin.y - rcWindow.top;
  if ( detectedGesture <= 11 )
  {
    if ( detectedGesture == 11 )
    {
LABEL_8:
      LOBYTE(this->_spReflowTimer._obj) = 1;
      goto LABEL_9;
    }
    if ( detectedGesture )
    {
      if ( detectedGesture != 7 )
      {
        if ( detectedGesture != 8 )
        {
          if ( detectedGesture != 9 )
          {
LABEL_7:
            *pfHandled = 0;
            return;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
LABEL_16:
    (*(void (__fastcall **)(bool *, Geometry::CPoint))(*(_QWORD *)&this[-1]._fIgnoredLastMove + 192LL))(
      &this[-1]._fIgnoredLastMove,
      ptInWindowContactOrigin);
    return;
  }
  if ( detectedGesture > 13 )
  {
    if ( detectedGesture == 14 )
    {
LABEL_19:
      if ( BYTE1(this->_spReflowTimer._obj) )
        (*(void (__fastcall **)(bool *, char *, _QWORD))(*(_QWORD *)&this[-1]._fIgnoredLastMove + 184LL))(
          &this[-1]._fIgnoredLastMove,
          (char *)&this->_pAttachedElement + 4,
          0LL);
      goto LABEL_18;
    }
    if ( detectedGesture == 15 )
    {
LABEL_17:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)((char *)this - 16));
LABEL_18:
      LOBYTE(this->_spReflowTimer._obj) = 0;
      return;
    }
    if ( (unsigned int)(detectedGesture - 16) > 1 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
    (*(void (__fastcall **)(bool *, Geometry::CPoint *, _QWORD, _QWORD))(*(_QWORD *)&this[-1]._fIgnoredLastMove + 160LL))(
      &this[-1]._fIgnoredLastMove,
      &ptInWindowContactOrigin,
      (unsigned int)(detectedGesture - 12) > 1 ? 3 : 0,
      detectedGesture != 13 ? 3 : 0);
}
