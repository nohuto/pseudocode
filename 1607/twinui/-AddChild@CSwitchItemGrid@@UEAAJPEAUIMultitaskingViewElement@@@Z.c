/*
 * XREFs of ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180143F90
 * Callers:
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x180143090 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A30A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800A7840 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1800A7930 (-SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::AddChild(
        CSwitchItemGrid *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, CSwitchItemElement **a3))
{
  __int64 (__fastcall **v2)(__int64, int *, CSwitchItemElement **); // rax
  __int64 (__fastcall *v5)(__int64, int *, CSwitchItemElement **); // rax
  int v6; // eax
  unsigned int v7; // ebx
  const struct Geometry::CSize *v8; // rdx
  void (__fastcall *v9)(CSwitchItemElement *, const struct Geometry::CSize *); // rax
  struct ISwitchItemController *v10; // rdx
  void (__fastcall *v11)(CSwitchItemElement *, struct ISwitchItemController *); // rax
  int v12; // eax
  CSwitchItemElement *v13; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSwitchItemElement *v18; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v18 = 0LL;
  v5 = *v2;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)a2,
           (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
           &v18);
  else
    v6 = v5((__int64)a2, (int *)&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 244LL;
  }
  else
  {
    v8 = (CSwitchItemGrid *)((char *)this + 840);
    v9 = *(void (__fastcall **)(CSwitchItemElement *, const struct Geometry::CSize *))(*(_QWORD *)v18 + 48LL);
    if ( v9 == CSwitchItemElement::SetHostMonitorSize )
      CSwitchItemElement::SetHostMonitorSize(v18, v8);
    else
      v9(v18, v8);
    v10 = (struct ISwitchItemController *)*((_QWORD *)this + 108);
    v11 = *(void (__fastcall **)(CSwitchItemElement *, struct ISwitchItemController *))(*(_QWORD *)v18 + 40LL);
    if ( v11 == CSwitchItemElement::SetController )
      CSwitchItemElement::SetController(v18, v10);
    else
      v11(v18, v10);
    v12 = CMultitaskingViewElementBase::AddChild(this, (struct IMultitaskingViewElement *)a2);
    v7 = v12;
    if ( v12 >= 0 )
      goto LABEL_9;
    v15 = (unsigned int)v12;
    v16 = 251LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
    (const char *)v15);
LABEL_9:
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v7;
}
