/*
 * XREFs of ?VirtualDesktopDestroyed@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1800CEDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::VirtualDesktopDestroyed(
        SwitchItemFilteredCollection *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  --HIDWORD(this->_beginEndEventListeners._spGIT.ptr_);
  return 0LL;
}
