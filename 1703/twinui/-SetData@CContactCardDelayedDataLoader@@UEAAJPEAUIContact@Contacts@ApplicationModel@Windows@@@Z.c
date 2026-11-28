/*
 * XREFs of ?SetData@CContactCardDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18022E800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContactCardDelayedDataLoader::SetData(
        CContactCardDelayedDataLoader *this,
        Windows::ApplicationModel::Contacts::IContact *pContact)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->_internalDataLoader.ptr_->SetData(this->_internalDataLoader.ptr_, pContact);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2Bu,
    "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    v2);
  return v3;
}
