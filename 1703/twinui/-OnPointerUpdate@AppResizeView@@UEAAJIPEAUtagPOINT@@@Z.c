/*
 * XREFs of ?OnPointerUpdate@AppResizeView@@UEAAJIPEAUtagPOINT@@@Z @ 0x18046C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x18046CFC0 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 */

__int64 __fastcall AppResizeView::OnPointerUpdate(AppResizeView *this, unsigned int __formal, Geometry::CPoint *point)
{
  HRESULT updated; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Geometry::CPoint v7; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_appLayout.ptr_) )
    return 0LL;
  v7 = *point;
  updated = AppResizeView::UpdateAppResizeData((AppResizeView *)((char *)this - 24), &v7, None);
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xD4u, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", updated);
  return v4;
}
