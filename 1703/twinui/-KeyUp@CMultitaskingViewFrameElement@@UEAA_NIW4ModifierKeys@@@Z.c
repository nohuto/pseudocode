/*
 * XREFs of ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8BE0
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___ @ 0x1800D9414 (AsyncFrameEvents--_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___.c)
 *     ?KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA230 (-KeyUp@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyUp(
        CMultitaskingViewFrameElement *this,
        unsigned int vkey,
        ModifierKeys modifiers)
{
  char v4; // bl
  IMultitaskingViewDragData *ptr; // rcx
  CMultitaskingViewElementBase *v6; // rcx
  bool (__fastcall *KeyUp)(IMultitaskingViewElement *, unsigned int, ModifierKeys); // rax
  char v8; // al

  v4 = 0;
  ptr = this->_spDragData.ptr_;
  if ( !ptr )
  {
    if ( vkey == 9 )
    {
      if ( !this->_spDesktopElement.ptr_ )
        goto LABEL_4;
    }
    else if ( vkey != 27 )
    {
LABEL_4:
      v6 = (CMultitaskingViewElementBase *)this->_spChildFocus.ptr_;
      if ( v6 )
      {
        KeyUp = v6->KeyUp;
        if ( (char *)KeyUp == (char *)CMultitaskingViewElementBase::KeyUp )
          v8 = CMultitaskingViewElementBase::KeyUp(v6, vkey, modifiers);
        else
          v8 = ((__int64 (__fastcall *)(CMultitaskingViewElementBase *, _QWORD))KeyUp)(v6, vkey);
        v4 = v8;
      }
      goto LABEL_8;
    }
    v4 = 1;
LABEL_8:
    AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___((const AsyncFrameEvents::OnKeyUp::__l2::<lambda_9d6f2e50a9d1c22d8e47d66903bcf204> *)this->_pFrameEvents);
    return v4;
  }
  ((void (__fastcall *)(IMultitaskingViewDragData *))ptr->KeyUp)(ptr);
  return 1;
}
