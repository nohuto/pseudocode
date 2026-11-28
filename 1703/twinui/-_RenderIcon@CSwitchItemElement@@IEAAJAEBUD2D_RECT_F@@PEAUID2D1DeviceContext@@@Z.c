/*
 * XREFs of ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800E052C
 * Callers:
 *     _lambda_a818a4d1196700db3f726f95e02b7ab7_::operator() @ 0x1800DE630 (_lambda_a818a4d1196700db3f726f95e02b7ab7_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElement::_RenderIcon(
        CSwitchItemElement *this,
        const D2D_RECT_F *rc,
        ID2D1DeviceContext *pContext)
{
  ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap> > *v5; // rax
  IWICBitmap *ptr; // rbx
  ID2D1DeviceContext_vtbl *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edi
  ID2D1Bitmap *v10; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ID2D1Bitmap> iconBitmap; // [rsp+50h] [rbp+8h] BYREF

  v5 = this->_spSwitchItem.ptr_->GetIcon(this->_spSwitchItem.ptr_);
  ptr = v5->_pProp.ptr_;
  if ( v5->_pProp.ptr_ )
  {
    ptr->AddRef(v5->_pProp.ptr_);
    v7 = pContext->__vftable;
    iconBitmap.ptr_ = 0LL;
    v8 = v7->CreateBitmapFromWicBitmap(pContext, ptr, 0LL, &iconBitmap.ptr_);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F2u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        v8);
    }
    else
    {
      ((void (__fastcall *)(ID2D1DeviceContext *, ID2D1Bitmap *, const D2D_RECT_F *))pContext->DrawBitmap)(
        pContext,
        iconBitmap.ptr_,
        rc);
      v9 = 0;
    }
    v10 = iconBitmap.ptr_;
    if ( iconBitmap.ptr_ )
    {
      iconBitmap.ptr_ = 0LL;
      v10->Release(v10);
    }
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v9;
}
