/*
 * XREFs of ?AttachThumbnail@CMultitaskingViewElementBase@@UEAAJPEAUIDCompThumbnail@@@Z @ 0x1802FB470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::AttachThumbnail(
        CMultitaskingViewElementBase *this,
        IDCompThumbnail *pParentThumbnail)
{
  IDCompThumbnail *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spThumbnail.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    v4 = 850;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = ptr->SetParent(ptr, pParentThumbnail);
  if ( v3 < 0 )
  {
    v4 = 851;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
