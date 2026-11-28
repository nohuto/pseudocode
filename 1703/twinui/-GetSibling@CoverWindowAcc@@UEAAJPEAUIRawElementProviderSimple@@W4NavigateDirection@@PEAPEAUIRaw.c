/*
 * XREFs of ?GetSibling@CoverWindowAcc@@UEAAJPEAUIRawElementProviderSimple@@W4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180472B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::GetSibling(
        CoverWindowAcc *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *start,
        NavigateDirection direction,
        IRawElementProviderFragment **sibling)
{
  int v8; // ebx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  __int64 (__fastcall ***ptr)(void *, GUID *, IRawElementProviderFragment **); // rcx
  int v12; // eax
  int v13; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *sibling = 0LL;
  if ( (unsigned int)SHIsSameObject_4(
                       start,
                       (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil>,1,0>::ICoverWindowAcc::IUnknown::__vftable) )
  {
    if ( direction == NavigateDirection_NextSibling )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IRawElementProviderFragment **))&this->gap20)(
             *(_QWORD *)&this->gap20,
             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
             sibling);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      v9 = v8;
      v10 = 280;
LABEL_17:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v9);
    }
  }
  else if ( (unsigned int)SHIsSameObject_4(
                            start,
                            *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->gap20) )
  {
    if ( direction == NavigateDirection_NextSibling )
      ptr = (__int64 (__fastcall ***)(void *, GUID *, IRawElementProviderFragment **))this->m_parent.ptr_;
    else
      ptr = (__int64 (__fastcall ***)(void *, GUID *, IRawElementProviderFragment **))this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil>,1,0>::ICoverWindowAcc::IUnknown::__vftable;
    v12 = (**ptr)(ptr, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, sibling);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = v12;
      v10 = 284;
      goto LABEL_17;
    }
  }
  else if ( direction == NavigateDirection_NextSibling )
  {
    return 0;
  }
  else
  {
    v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IRawElementProviderFragment **))&this->gap20)(
            *(_QWORD *)&this->gap20,
            &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
            sibling);
    v8 = v13;
    if ( v13 < 0 )
    {
      v9 = v13;
      v10 = 289;
      goto LABEL_17;
    }
  }
  return (unsigned int)v8;
}
