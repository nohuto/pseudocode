/*
 * XREFs of ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x18030E3FC
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18030E244 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030ED40 (-StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1803007AC (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     ??$As@UIMultitaskingViewDragSource@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDragSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030D448 (--$As@UIMultitaskingViewDragSource@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-.c)
 */

__int64 __fastcall ElementDragData::GetDragSourceLocation(ElementDragData *this, Geometry::CRect *location)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IMultitaskingViewElement *ptr; // r8
  IMultitaskingViewElement *v7; // rdx
  Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> dragSource; // [rsp+20h] [rbp-68h] BYREF
  Geometry::CRect v10; // [rsp+30h] [rbp-58h] BYREF
  Geometry::CRect v11; // [rsp+40h] [rbp-48h] BYREF
  Geometry::CRect sourceLocation; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  dragSource.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewDragSource>(
         &this->m_sourceElement,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewDragSource> >)&dragSource);
  v5 = v4;
  if ( v4 >= 0 )
  {
    dragSource.ptr_->GetSourcePosition(dragSource.ptr_, &sourceLocation);
    ptr = this->m_rootElement.ptr_;
    v7 = this->m_sourceElement.ptr_;
    v10 = sourceLocation;
    v5 = 0;
    *location = *ElementHelpers::MapElementRectToAncestor(&v11, v7, ptr, &v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1D1u,
      "shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragSource);
  return v5;
}
