/*
 * XREFs of ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x1802928A4
 * Callers:
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18029343C (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CallingAppHandler@@QEAA@XZ @ 0x18029304C (--0CallingAppHandler@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAssocHandler@@U?$InterfaceList@UIObjectWithAppUserModelID@@U?$InterfaceList@UIObjectWithShellItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802937E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIAssocHa.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@U?$InterfaceList@UIObjectWithAppUserModelID@@U?$InterfaceList@UIObjectWithShellItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802966D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@U-$InterfaceList@UIObjectW_ea_1802966D0.c)
 *     ?RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z @ 0x180296824 (-RuntimeClassInitialize@CallingAppHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CallingAppHandler,IAssocHandler,unsigned short *>(
        IAssocHandler **ppvObject,
        const wchar_t **arg1)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::InterfaceList<IObjectWithAppUserModelID,Microsoft::WRL::Details::InterfaceList<IObjectWithShellItem,Microsoft::WRL::Details::Nil> > >,0,0> *v4; // rbx
  CallingAppHandler *v5; // rax
  int CanCastTo; // edi
  CallingAppHandler *v7; // rax
  const _GUID *v8; // rcx
  bool *v9; // r9

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CallingAppHandler *)operator new(0x30uLL, &std::nothrow);
  if ( v5 )
  {
    CallingAppHandler::CallingAppHandler(v5);
    v4 = v7;
    CanCastTo = CallingAppHandler::RuntimeClassInitialize(v7, *arg1);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_f04061ac_1659_4a3f_a954_775aa57fc083, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvObject = v4;
        v4->AddRef(v4);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::InterfaceList<IObjectWithAppUserModelID,Microsoft::WRL::Details::InterfaceList<IObjectWithShellItem,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                      v4,
                      v8,
                      (void **)ppvObject,
                      v9);
        if ( CanCastTo >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::InterfaceList<IObjectWithAppUserModelID,Microsoft::WRL::Details::InterfaceList<IObjectWithShellItem,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  return (unsigned int)CanCastTo;
}
