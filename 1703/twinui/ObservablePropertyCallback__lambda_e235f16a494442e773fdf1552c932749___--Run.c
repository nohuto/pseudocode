/*
 * XREFs of ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___::Run @ 0x18032E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EAC0 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EC38 (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

void __fastcall ObservablePropertyCallback__lambda_e235f16a494442e773fdf1552c932749___::Run(__int64 a1)
{
  OneCoreDataHelpers::TileDataLayerProvider *v1; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(OneCoreDataHelpers::TileDataLayerProvider **)(*(_QWORD *)(a1 + 16) + 16LL);
  v3.ptr_ = v1;
  if ( v1 )
  {
    v1->AddRef(v1);
    CVirtualDesktopBarElement::_UpdateScrollElementVisibility((CVirtualDesktopBarElement *)v1);
    CVirtualDesktopBarElement::_LayoutBackground((CVirtualDesktopBarElement *)v1);
    v1->Release(v1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x47u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      -2147220991);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v3);
  }
}
