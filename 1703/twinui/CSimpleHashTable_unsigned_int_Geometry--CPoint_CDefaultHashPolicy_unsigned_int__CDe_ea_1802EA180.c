/*
 * XREFs of CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___ @ 0x1802EA180
 * Callers:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB47C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB8AC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7___(
        const CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::EnumCallback::__l2::<lambda_d6fd41a4333d20f1b24ecdde6b7fa3c7> *plambda,
        unsigned int *key,
        Geometry::CPoint *value)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // esi
  const CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers::__l2::<lambda_983ee716d25d18be0bfcf5d669886c98> *callback; // rdi
  CCrossSlideGestureProvider *this; // rcx

  v3 = 0LL;
  v4 = *key;
  callback = plambda->enumClass->_callback;
  this = callback->__this;
  if ( callback->__this->_rgpTouchScrollViewers._celem )
  {
    do
    {
      DirectUI::TouchScrollViewer::SetContact(this->_rgpTouchScrollViewers._parray[v3], v4, 1);
      this = callback->__this;
      ++v3;
    }
    while ( v3 < callback->__this->_rgpTouchScrollViewers._celem );
  }
  return 1LL;
}
