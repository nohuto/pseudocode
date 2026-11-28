/*
 * XREFs of ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800C1260
 * Callers:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800C1260 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D5D50 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMultitaskingViewElementBase::KeyDown(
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
    return CSwitchItemGrid::KeyDown((CSwitchItemGrid *)this, vk, (ModifierKeys)modifiers);
  else
    return KeyDown(this, vk, (ModifierKeys)modifiers);
}
