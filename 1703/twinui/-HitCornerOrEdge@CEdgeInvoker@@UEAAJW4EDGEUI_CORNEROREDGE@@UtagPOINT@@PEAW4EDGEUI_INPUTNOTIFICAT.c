/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x1800265F0
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000A420 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x1800267D4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(
        CEdgeInvoker *this,
        EDGEUI_CORNEROREDGE __formal,
        tagPOINT pt,
        EDGEUI_INPUTNOTIFICATION *pInputNotification,
        int fSimulate)
{
  CTaskbarInvoker *p_top; // rdi
  IImmersiveMonitor *v8; // rdx
  HRESULT updated; // esi
  _BOOL8 v10; // r8
  bool v11; // zf
  CTaskbarInvoker_vtbl *v12; // rax
  __int64 (__fastcall *v_Invoke)(CTaskbarInvoker *, IImmersiveMonitor *, tagPOINT, RAW_INPUT_TYPE); // rax
  int v14; // eax
  __int64 (__fastcall *v_HitCornerOrEdge)(CTaskbarInvoker *, tagPOINT, bool); // rax
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_top = (CTaskbarInvoker *)&this[-1]._rcWorkArea.top;
  *pInputNotification = (fSimulate != 0) + 2;
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)((char *)this - 24));
  if ( updated < 0 )
  {
    v17 = 74;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", updated);
    return (unsigned int)updated;
  }
  v11 = fSimulate == 0;
  if ( !fSimulate )
    goto LABEL_8;
  if ( !BYTE1(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>,1,0>::IEdgeUiSecondaryTouchInvocation::IUnknown::__vftable) )
  {
    v12 = p_top->CEdgeInvoker::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,0,1>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable;
    BYTE1(this->_rcMonitor.right) = 1;
    LOBYTE(v8) = 1;
    v_Invoke = (__int64 (__fastcall *)(CTaskbarInvoker *, IImmersiveMonitor *, tagPOINT, RAW_INPUT_TYPE))v12->v_Invoke;
    v14 = v_Invoke == CTaskbarInvoker::v_Invoke
        ? CTaskbarInvoker::v_Invoke(p_top, v8, pt, RIT_SIMULATE)
        : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v_Invoke)(p_top, v8, pt, RIT_SIMULATE);
    updated = v14;
    if ( v14 < 0 )
    {
      v17 = 81;
      goto LABEL_14;
    }
  }
  v11 = fSimulate == 0;
LABEL_8:
  LOBYTE(v10) = !v11;
  v_HitCornerOrEdge = (__int64 (__fastcall *)(CTaskbarInvoker *, tagPOINT, bool))p_top->v_HitCornerOrEdge;
  if ( v_HitCornerOrEdge == CTaskbarInvoker::v_HitCornerOrEdge )
    return CTaskbarInvoker::v_HitCornerOrEdge(p_top, pt, v10);
  else
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v_HitCornerOrEdge)(p_top, pt, v10);
}
