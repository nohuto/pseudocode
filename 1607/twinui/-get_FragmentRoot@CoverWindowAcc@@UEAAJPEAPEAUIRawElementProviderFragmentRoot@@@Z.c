/*
 * XREFs of ?get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180036360
 * Callers:
 *     ?get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180036360 (-get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 * Callees:
 *     ?get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x180036360 (-get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UICoverWindowAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036750 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceList@UIR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::get_FragmentRoot(CoverWindowAcc *this, struct IRawElementProviderFragmentRoot **a2)
{
  CoverWindowAcc *v3; // rcx
  char *v4; // rcx
  __int64 (__fastcall *v5)(char *, GUID *, struct IRawElementProviderFragmentRoot **); // rax
  int Interface; // eax
  unsigned int v7; // ebx
  __int64 (*v9)(void); // rax
  int FragmentRoot; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (CoverWindowAcc *)*((_QWORD *)this + 4);
  if ( !v3 )
  {
    v4 = (char *)this - 8;
    v5 = (__int64 (__fastcall *)(char *, GUID *, struct IRawElementProviderFragmentRoot **))**((_QWORD **)this - 1);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<ICoverWindowAcc,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
                    a2);
    else
      Interface = v5(v4, &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58, a2);
    v7 = Interface;
    if ( Interface >= 0 )
      return v7;
    v11 = 204LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)v7,
      v12);
    return v7;
  }
  v9 = *(__int64 (**)(void))(*(_QWORD *)v3 + 64LL);
  if ( (char *)v9 == (char *)CoverWindowAcc::get_FragmentRoot )
    FragmentRoot = CoverWindowAcc::get_FragmentRoot(v3, a2);
  else
    FragmentRoot = v9();
  v7 = FragmentRoot;
  if ( FragmentRoot < 0 )
  {
    v11 = 202LL;
    goto LABEL_13;
  }
  return v7;
}
