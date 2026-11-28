/*
 * XREFs of ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA230
 * Callers:
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8BE0 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA230 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewElementBase::KeyUp(CMultitaskingViewElementBase *this, __int64 vk, __int64 modifiers)
{
  bool (__fastcall *KeyUp)(IMultitaskingViewElement *, unsigned int, ModifierKeys); // rax

  while ( 1 )
  {
    this = (CMultitaskingViewElementBase *)this->_spChildFocus.ptr_;
    if ( !this )
      return 0;
    KeyUp = this->KeyUp;
    if ( (char *)KeyUp == (char *)CSwitchItemGrid::KeyUp )
      break;
    if ( (char *)KeyUp != (char *)CMultitaskingViewElementBase::KeyUp )
      return KeyUp(this, vk, (ModifierKeys)modifiers);
  }
  return CSwitchItemGrid::KeyUp((CSwitchItemGrid *)this, vk, modifiers);
}
