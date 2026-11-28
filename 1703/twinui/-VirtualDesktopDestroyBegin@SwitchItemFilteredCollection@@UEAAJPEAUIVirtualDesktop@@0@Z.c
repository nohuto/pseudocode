/*
 * XREFs of ?VirtualDesktopDestroyBegin@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1800CEDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::VirtualDesktopDestroyBegin(
        SwitchItemFilteredCollection *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  ++HIDWORD(this->_beginEndEventListeners._spGIT.ptr_);
  return 0LL;
}
