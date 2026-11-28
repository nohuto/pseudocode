/*
 * XREFs of ?GetWindow@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18034C7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::GetWindow(CAppInstanceView *this, CAppInstanceView::PickerItemSelected **phwnd)
{
  IComponentUIHostedActivationManager *ptr; // r8
  CAppInstanceView::PickerItemSelected *parray; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *phwnd = 0LL;
  ptr = this->m_activationManager.ptr_;
  if ( !ptr )
  {
    parray = this->_itemIdsSelected._parray;
    if ( !parray )
      return 2147942421LL;
    *phwnd = parray;
    return 0LL;
  }
  v5 = ((__int64 (__fastcall *)(IComponentUIHostedActivationManager *))ptr->ActivateHostedApplication)(this->m_activationManager.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x48u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v5);
  return v6;
}
