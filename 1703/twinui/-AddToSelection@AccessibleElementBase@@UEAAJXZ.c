/*
 * XREFs of ?AddToSelection@AccessibleElementBase@@UEAAJXZ @ 0x180335660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::AddToSelection(AccessibleElementBase *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ((__int64 (__fastcall *)(AccessibleElementBase *))this->get_ProviderOptions)(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x19Au,
      "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      v1);
  return v2;
}
