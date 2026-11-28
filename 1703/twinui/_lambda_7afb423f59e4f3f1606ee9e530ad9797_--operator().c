/*
 * XREFs of _lambda_7afb423f59e4f3f1606ee9e530ad9797_::operator() @ 0x18023FB40
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x18023DDF8 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023DDF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_7afb423f59e4f3f1606ee9e530ad9797_::operator()(
        Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *pServiceAccount,
        bool *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString strServiceName; // [rsp+40h] [rbp+18h] BYREF

  strServiceName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)a2;
  strServiceName.hstr_ = 0LL;
  v5 = (*(__int64 (__fastcall **)(bool *, Microsoft::WRL::Wrappers::HString *))(v4 + 64))(a2, &strServiceName);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(strServiceName.hstr_, 0LL);
    if ( !_wcsicmp((const wchar_t *)pServiceAccount->__vftable, StringRawBuffer) )
      v5 = (*((__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount_vtbl *, bool *))pServiceAccount[1].QueryInterface
            + 13))(
             pServiceAccount[1].__vftable,
             a2);
  }
  WindowsDeleteString(strServiceName.hstr_);
  return (unsigned int)v5;
}
