/*
 * XREFs of ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8C90
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800BBAC0 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___ @ 0x1800D95F4 (AsyncFrameEvents--_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800EA270 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_4c1352802533852b573d4ad647ba047a___ @ 0x18032CCDC (AsyncFrameEvents--_NotifyFrameEvent__lambda_4c1352802533852b573d4ad647ba047a___.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyDown(
        CMultitaskingViewFrameElement *this,
        unsigned int vkey,
        ModifierKeys modifiers)
{
  IMultitaskingViewDragData *ptr; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil> > > > >,1,0> *v7; // rcx
  void (__fastcall *UpdateElementState)(IMultitaskingViewElementRoot *, ElementStateFlags, ElementStateFlags); // rax
  bool v9; // r14
  CMultitaskingViewElementBase *v10; // rcx
  bool (__fastcall *KeyDown)(IMultitaskingViewElement *, unsigned int, ModifierKeys); // rax
  bool v12; // al
  IMultitaskingViewElement *v14; // r8
  __int32 v15; // ebx
  __int64 v16; // r9
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNewFocus; // [rsp+68h] [rbp+20h] BYREF

  ptr = this->_spDragData.ptr_;
  if ( !ptr )
  {
    if ( vkey == 9 || vkey - 37 <= 3 )
    {
      v7 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil> > > > >,1,0>;
      UpdateElementState = this->UpdateElementState;
      if ( (char *)UpdateElementState == (char *)CMultitaskingViewFrameElement::UpdateElementState )
        CMultitaskingViewFrameElement::UpdateElementState((CMultitaskingViewFrameElement *)v7, Telemetry, Telemetry);
      else
        UpdateElementState(v7, Telemetry, Telemetry);
    }
    v9 = 0;
    if ( vkey == 9 )
    {
      if ( !this->_spDesktopElement.ptr_ )
        goto LABEL_7;
      v14 = this->_spChildFocus.ptr_;
      v15 = modifiers & 4;
      if ( v14 )
        v16 = (unsigned int)(v15 != 0) + 5;
      else
        v16 = (unsigned int)(v15 != 0) + 7;
      this->Navigate(this, &spNewFocus, v14, v16, Mouse);
      this->SetChildFocus(this, spNewFocus.ptr_);
      if ( !spNewFocus.ptr_ )
        AsyncFrameEvents::_NotifyFrameEvent__lambda_4c1352802533852b573d4ad647ba047a___((const AsyncFrameEvents::OnContainerNavigate::__l2::<lambda_4c1352802533852b573d4ad647ba047a> *)this->_pFrameEvents);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNewFocus);
    }
    else
    {
      if ( vkey != 27 )
      {
LABEL_7:
        v10 = (CMultitaskingViewElementBase *)this->_spChildFocus.ptr_;
        if ( v10 )
        {
          KeyDown = v10->KeyDown;
          if ( (char *)KeyDown == (char *)CMultitaskingViewElementBase::KeyDown )
            v12 = CMultitaskingViewElementBase::KeyDown(v10, vkey, modifiers);
          else
            v12 = KeyDown(v10, vkey, modifiers);
          v9 = v12;
          if ( !v12 && vkey == 13 && modifiers == None )
            AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___((const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *)this->_pFrameEvents);
        }
        return v9;
      }
      AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___((const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *)this->_pFrameEvents);
    }
    return 1;
  }
  ((void (__fastcall *)(IMultitaskingViewDragData *))ptr->KeyDown)(ptr);
  return 1;
}
