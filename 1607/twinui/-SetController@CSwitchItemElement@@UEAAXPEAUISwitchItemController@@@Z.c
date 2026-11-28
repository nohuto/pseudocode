/*
 * XREFs of ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800A7840
 * Callers:
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180143EC0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143F90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800AE770 (-SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013C890 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170620 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::SetController(CSwitchItemElement *this, struct ISwitchItemController *a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax
  void (__fastcall ***v6)(_QWORD, GUID *, SwitchItemThumbnailElement **); // rcx
  void (__fastcall *v7)(_QWORD, GUID *, SwitchItemThumbnailElement **); // rax
  struct ISwitchItemController *v8; // rdx
  void (__fastcall *v9)(SwitchItemThumbnailElement *__hidden, struct ISwitchItemController *); // rax
  SwitchItemThumbnailElement *v10; // rcx
  SwitchItemThumbnailElement *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ISwitchItemController **)this + 47) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItemController *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = a2;
    if ( v4 )
    {
      v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
      else
        v5();
    }
  }
  v11 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, GUID *, SwitchItemThumbnailElement **))*((_QWORD *)this + 49);
  v7 = **v6;
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
      v6,
      &GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63,
      &v11);
  else
    v7(v6, &GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63, &v11);
  v8 = (struct ISwitchItemController *)*((_QWORD *)this + 47);
  v9 = *(void (__fastcall **)(SwitchItemThumbnailElement *__hidden, struct ISwitchItemController *))(*(_QWORD *)v11 + 24LL);
  if ( v9 == SwitchItemThumbnailElement::SetController )
    SwitchItemThumbnailElement::SetController(v11, v8);
  else
    v9(v11, v8);
  v10 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
