/*
 * XREFs of ?KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18030A930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Close@SwitchItemThumbnailElement@@IEAAXXZ @ 0x18030A30C (-Close@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

char __fastcall SwitchItemThumbnailElement::KeyDown(SwitchItemThumbnailElement *this, __int64 vkey, __int64 modifiers)
{
  char result; // al

  result = 0;
  if ( (_DWORD)vkey == 13 || (_DWORD)vkey == 32 )
    return ((__int64 (__fastcall *)(SwitchItemThumbnailElement *, __int64, __int64))this->InvokeElement)(
             this,
             vkey,
             modifiers);
  if ( (_DWORD)vkey == 46 || ((_DWORD)vkey == 87 || (_DWORD)vkey == 115) && (_DWORD)modifiers == 2 )
  {
    SwitchItemThumbnailElement::Close(this);
    return 1;
  }
  return result;
}
