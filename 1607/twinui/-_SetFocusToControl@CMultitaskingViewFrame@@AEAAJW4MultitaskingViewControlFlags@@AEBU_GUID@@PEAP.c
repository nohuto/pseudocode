/*
 * XREFs of ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18013DE1C
 * Callers:
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x180015B70 (-NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x18013E250 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 * Callees:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5B90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_1800A5B90.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18013CDDC (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::_SetFocusToControl(_QWORD *a1, int a2, const GUID *a3, _QWORD *a4)
{
  _QWORD *v4; // rdi
  CMultitaskingViewElementBase *v5; // r10
  _QWORD **v9; // rcx
  int v10; // edx
  struct IMultitaskingViewElement *v11; // rdx
  void (__fastcall *v12)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  int v18; // edx
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD **v23; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = a1 + 313;
  v5 = (CMultitaskingViewElementBase *)a1[313];
  if ( !v5 )
  {
    v14 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FA,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL);
    return v14;
  }
  v9 = 0LL;
  v23 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v23, v4);
    LOBYTE(v21) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 296LL))(*v4, v21);
    goto LABEL_7;
  }
  v10 = a2 - 1;
  if ( v10 )
  {
    v18 = v10 - 1;
    if ( !v18 || v18 == 2 )
    {
      v14 = -2147467263;
      v19 = 785LL;
LABEL_22:
      v20 = v14;
      goto LABEL_23;
    }
LABEL_8:
    v15 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v9;
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v9,
                    a3,
                    a4);
    else
      Interface = v15((__int64)v9, a3, a4);
    v14 = Interface;
    if ( Interface >= 0 )
      goto LABEL_11;
    v19 = 789LL;
    goto LABEL_22;
  }
  v11 = (struct IMultitaskingViewElement *)a1[314];
  v12 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)v5 + 288LL);
  if ( v12 == CMultitaskingViewElementBase::SetChildFocus )
    CMultitaskingViewElementBase::SetChildFocus(v5, v11);
  else
    v12(v5, v11);
  v13 = Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(a1 + 315, (__int64)&v23);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_7:
    v9 = v23;
    goto LABEL_8;
  }
  v20 = (unsigned int)v13;
  v19 = 779LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
    (const char *)v20);
LABEL_11:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23);
  return v14;
}
