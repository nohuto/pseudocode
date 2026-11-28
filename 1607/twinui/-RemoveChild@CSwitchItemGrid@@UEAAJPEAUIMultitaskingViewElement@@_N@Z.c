/*
 * XREFs of ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180143EC0
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A2480 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800A7840 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z @ 0x180436CC8 (-RemoveItem@GridLayout@@QEAAJAEBV-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::RemoveChild(
        CSwitchItemGrid *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, CSwitchItemElement **a3),
        char a3)
{
  __int64 (__fastcall **v3)(__int64, int *, CSwitchItemElement **); // rax
  __int64 (__fastcall *v7)(__int64, int *, CSwitchItemElement **); // rax
  int v8; // eax
  void (__fastcall *v9)(CSwitchItemElement *, struct ISwitchItemController *); // rax
  int v10; // eax
  unsigned int v11; // ebx
  CSwitchItemElement *v12; // rcx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSwitchItemElement *v16; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  v16 = 0LL;
  v7 = *v3;
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v8 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)a2,
           (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
           &v16);
  else
    v8 = v7((__int64)a2, (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v16);
  if ( v8 < 0 )
  {
    v14 = 259LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_7;
  }
  v9 = *(void (__fastcall **)(CSwitchItemElement *, struct ISwitchItemController *))(*(_QWORD *)v16 + 40LL);
  if ( v9 == CSwitchItemElement::SetController )
    CSwitchItemElement::SetController(v16, 0LL);
  else
    v9(v16, 0LL);
  if ( *((_QWORD *)this + 102) )
  {
    v8 = GridLayout::RemoveItem((char *)this + 760, &v16);
    if ( v8 < 0 )
    {
      v14 = 266LL;
      goto LABEL_17;
    }
  }
LABEL_7:
  v10 = CMultitaskingViewElementBase::RemoveChild(this, (struct IMultitaskingViewElement *)a2, a3);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v10);
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
