/*
 * XREFs of ?v_OnClick@CVirtualDesktopItemElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180331450
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803307A0 (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

char __fastcall CVirtualDesktopItemElement::v_OnClick(
        CVirtualDesktopItemElement *this,
        __int64 button,
        const MultitaskingViewPointerInputArgs *__formal)
{
  if ( (_DWORD)button == 1 )
    return ((__int64 (__fastcall *)(CVirtualDesktopItemElement *, __int64, const MultitaskingViewPointerInputArgs *))this->InvokeElement)(
             this,
             button,
             __formal);
  if ( (_DWORD)button != 3 )
    return 0;
  CVirtualDesktopItemElement::_Close(this);
  return 1;
}
