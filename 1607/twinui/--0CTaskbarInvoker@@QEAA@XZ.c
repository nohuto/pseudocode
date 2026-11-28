/*
 * XREFs of ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000AB4C
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18004188C (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x18000B300 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTaskbarInvoker *__fastcall CTaskbarInvoker::CTaskbarInvoker(CTaskbarInvoker *this)
{
  CEdgeInvoker::CEdgeInvoker(this);
  *((_DWORD *)this + 28) = -1;
  *(_QWORD *)this = &CTaskbarInvoker::`vftable';
  *((_QWORD *)this + 2) = &CTaskbarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_QWORD *)this + 3) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CTaskbarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 5) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
