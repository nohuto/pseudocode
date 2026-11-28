/*
 * XREFs of ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA270
 * Callers:
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8C90 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA270 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewElementBase::KeyDown(
        CMultitaskingViewElementBase *this,
        __int64 vk,
        __int64 modifiers)
{
  bool (__fastcall *KeyDown)(IMultitaskingViewElement *, unsigned int, ModifierKeys); // rax

  do
  {
    this = (CMultitaskingViewElementBase *)this->_spChildFocus.ptr_;
    if ( !this )
      return 0;
    KeyDown = this->KeyDown;
  }
  while ( (char *)KeyDown == (char *)CMultitaskingViewElementBase::KeyDown );
  if ( (char *)KeyDown == (char *)CSwitchItemGrid::KeyDown )
    return CSwitchItemGrid::KeyDown((CSwitchItemGrid *)this, vk, modifiers);
  else
    return KeyDown(this, vk, (ModifierKeys)modifiers);
}
