/*
 * XREFs of ?End@CDCompositionVariableTransformer@@UEAAJNM@Z @ 0x1800E2840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::End(
        CDCompositionVariableTransformer *this,
        long double endOffset,
        float endValue)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(IDCompositionAnimation *))this->_spInnerAnimation.ptr_->End)(this->_spInnerAnimation.ptr_);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v3);
  return v4;
}
