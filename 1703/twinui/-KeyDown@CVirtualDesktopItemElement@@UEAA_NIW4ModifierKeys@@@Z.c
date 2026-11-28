/*
 * XREFs of ?KeyDown@CVirtualDesktopItemElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180330190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Close@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803307A0 (-_Close@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

char __fastcall CVirtualDesktopItemElement::KeyDown(CVirtualDesktopItemElement *this, __int64 vkey, __int64 modifiers)
{
  char v3; // bl

  v3 = 0;
  if ( (_DWORD)vkey == 13 )
    return ((__int64 (__fastcall *)(CVirtualDesktopItemElement *, __int64, __int64))this->InvokeElement)(
             this,
             vkey,
             modifiers);
  if ( (_DWORD)vkey == 32 )
    return ((int (__fastcall *)(CVirtualDesktopItemElement *, __int64, __int64))this->Select)(this, vkey, modifiers) >= 0;
  if ( (_DWORD)vkey == 46 || ((_DWORD)vkey == 87 || (_DWORD)vkey == 115) && (_DWORD)modifiers == 2 )
  {
    CVirtualDesktopItemElement::_Close(this);
    return 1;
  }
  return v3;
}
