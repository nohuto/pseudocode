/*
 * XREFs of ?KeyUp@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D15F0
 * Callers:
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800C12A0 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSwitchItemGrid::KeyUp(CSwitchItemGrid *this, __int64 vk, __int64 modifiers)
{
  char v3; // r9
  IMultitaskingViewElement *ptr; // rcx

  v3 = 0;
  if ( (_DWORD)vk == 9 || (unsigned int)(vk - 37) <= 3 )
    return 1;
  ptr = this->_spChildFocus.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMultitaskingViewElement *, __int64, __int64, _QWORD))ptr->KeyUp)(
             ptr,
             vk,
             modifiers,
             0LL);
  return v3;
}
