/*
 * XREFs of ?GetLeftAndRightItems@DragData@@AEAAJPEAPEAUIAppLayoutItem@@0@Z @ 0x18046F7E0
 * Callers:
 *     ?GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z @ 0x18046F888 (-GetReplaceDropTargetRects@DragData@@AEAAJPEAUCRect@Geometry@@0@Z.c)
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x18046FA30 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragData::GetLeftAndRightItems(
        DragData *this,
        IAppLayoutItem **leftItem,
        IAppLayoutItem **rightItem)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  *leftItem = 0LL;
  *rightItem = 0LL;
  v5 = this->m_appLayout.ptr_->GetItemOfType(
         this->m_appLayout.ptr_,
         0,
         ALIT_APP|ALIT_BUFFER,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)leftItem);
  if ( v5 < 0 )
  {
    v6 = 371;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v5);
    return (unsigned int)v5;
  }
  v5 = this->m_appLayout.ptr_->GetItemOfType(
         this->m_appLayout.ptr_,
         1u,
         ALIT_APP|ALIT_BUFFER,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)rightItem);
  if ( v5 < 0 )
  {
    v6 = 373;
    goto LABEL_3;
  }
  return 0LL;
}
