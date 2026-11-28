/*
 * XREFs of ?GetView@CDropFeedbackItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180496160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItem::GetView(CDropFeedbackItem *this, const _GUID *riid, void **ppv)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  if ( !this->_spView.ptr_ )
    return 2147943568LL;
  v3 = ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))this->_spView.ptr_->QueryInterface)(
         this->_spView.ptr_,
         riid);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD5u,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbackitem.cpp",
    v3);
  return v4;
}
