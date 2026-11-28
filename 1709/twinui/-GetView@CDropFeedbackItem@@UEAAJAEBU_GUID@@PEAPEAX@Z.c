/*
 * XREFs of ?GetView@CDropFeedbackItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItem::GetView(CDropFeedbackItem *this, const _GUID *riid, void **ppv)
{
  IApplicationView *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppv = 0LL;
  ptr = this->_spView.ptr_;
  if ( !ptr )
    return 2147943568LL;
  v4 = ((__int64 (__fastcall *)(IApplicationView *, const _GUID *))ptr->QueryInterface)(ptr, riid);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD5u,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbackitem.cpp",
    v4);
  return v5;
}
