/*
 * XREFs of ?AddCubic@CDCompositionVariableTransformer@@UEAAJNMMMM@Z @ 0x18022B430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::AddCubic(
        CDCompositionVariableTransformer *this,
        long double beginOffset,
        float constantCoefficient,
        float linearCoefficient)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IDCompositionAnimation *))this->_spInnerAnimation.ptr_->AddCubic)(this->_spInnerAnimation.ptr_);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v4);
  return v5;
}
