/*
 * XREFs of ?BeginDragFromPlaceMode@WindowArrangementView@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x1804671C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x18046AFB8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::BeginDragFromPlaceMode(
        WindowArrangementView *this,
        const Geometry::CPoint *point)
{
  HRESULT updated; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dragView);
  SmartCookie::Unregister((SmartCookie *)&this->m_lastPoint);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap38 + 40LL))(*(_QWORD *)&this->gap38, *point);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap38 + 80LL))(*(_QWORD *)&this->gap38, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)&this->gap38 + 56LL))(
    *(_QWORD *)&this->gap38,
    *point,
    0LL);
  updated = WindowArrangementView::UpdateView((WindowArrangementView *)((char *)this - 16), point, None);
  v5 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x132u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      updated);
  return v5;
}
