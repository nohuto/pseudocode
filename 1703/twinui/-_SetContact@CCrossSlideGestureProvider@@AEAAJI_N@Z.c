/*
 * XREFs of ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180127784
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_6fcf97f1e0460320fb7731fc94758f68___ @ 0x1802EA138 (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802EA138.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802EA710 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802EB400 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802EB170 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

HRESULT __fastcall CCrossSlideGestureProvider::_SetContact(
        CCrossSlideGestureProvider *this,
        unsigned int uiPointerID,
        bool fRelease)
{
  HRESULT result; // eax
  IDirectManipulationViewport *pManipulationViewport; // rcx
  IDirectManipulationViewport_vtbl *v8; // rax

  result = CCrossSlideGestureProvider::_InitializeRegion(this);
  if ( result >= 0 )
  {
    pManipulationViewport = this->_pManipulationViewport;
    v8 = pManipulationViewport->__vftable;
    if ( fRelease )
      return v8->ReleaseContact(pManipulationViewport, uiPointerID);
    else
      return v8->SetContact(pManipulationViewport, uiPointerID);
  }
  return result;
}
