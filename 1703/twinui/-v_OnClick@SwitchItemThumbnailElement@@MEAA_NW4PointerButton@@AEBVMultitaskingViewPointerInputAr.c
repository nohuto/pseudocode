/*
 * XREFs of ?v_OnClick@SwitchItemThumbnailElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180337480
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@SwitchItemThumbnailElement@@IEAAXXZ @ 0x18033699C (-Close@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

char __fastcall SwitchItemThumbnailElement::v_OnClick(
        SwitchItemThumbnailElement *this,
        __int64 button,
        const MultitaskingViewPointerInputArgs *__formal)
{
  if ( (_DWORD)button == 1 )
    return ((__int64 (__fastcall *)(SwitchItemThumbnailElement *, __int64, const MultitaskingViewPointerInputArgs *))this->InvokeElement)(
             this,
             button,
             __formal);
  if ( (_DWORD)button != 3 )
    return 0;
  SwitchItemThumbnailElement::Close(this);
  return 1;
}
