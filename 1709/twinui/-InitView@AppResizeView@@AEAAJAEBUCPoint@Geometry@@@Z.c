/*
 * XREFs of ?InitView@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804327A8
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x180432D60 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitAppLayout@AppResizeView@@AEAAJXZ @ 0x180432358 (-InitAppLayout@AppResizeView@@AEAAJXZ.c)
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18043241C (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18043254C (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 */

__int64 __fastcall AppResizeView::InitView(AppResizeView *this, const Geometry::CPoint *point)
{
  HRESULT inited; // ebx
  unsigned int v5; // edx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  inited = AppResizeView::InitAppLayout(this);
  if ( inited < 0 )
  {
    v5 = 290;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      inited);
    return (unsigned int)inited;
  }
  inited = AppResizeView::InitDropFeedback(this, point);
  if ( inited < 0 )
  {
    v5 = 291;
    goto LABEL_3;
  }
  v6 = AppResizeView::InitAppResizeData(this, point);
  inited = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x124u, "shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v6);
  return (unsigned int)inited;
}
