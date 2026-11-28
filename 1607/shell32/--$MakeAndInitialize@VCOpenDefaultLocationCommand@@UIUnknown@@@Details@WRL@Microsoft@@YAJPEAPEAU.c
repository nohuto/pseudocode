/*
 * XREFs of ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017E810
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18017EA50 (-CreateInstance@-$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithAssociationElement@@U?$InterfaceList@UIObjectWithSelection@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002E11C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCSyncRootCommandStateBase@@U?$InterfaceList@VCWRLExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014EC50 (-Release@-$RuntimeClass@U-$InterfaceList@VCSyncRootCommandStateBase@@U-$InterfaceList@VCWRLExecu.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x18017E380 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenDefaultLocationCommand,IUnknown>(__int64 *a1)
{
  COpenDefaultLocationCommand *v2; // rax
  COpenDefaultLocationCommand *v3; // rax
  __int64 v4; // rdi
  const GUID *v5; // rcx
  const GUID *v6; // rcx
  __int64 v7; // r8
  const GUID *v8; // r9
  volatile int *v9; // rdx
  int CanCastTo; // ebx

  *a1 = 0LL;
  v2 = (COpenDefaultLocationCommand *)operator new(0x98uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = COpenDefaultLocationCommand::COpenDefaultLocationCommand(v2);
  *a1 = 0LL;
  v4 = (__int64)v3;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *a1 = v4;
    }
    else
    {
      if ( !InlineIsEqualGUID(v6, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithAssociationElement,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      v7 + 8,
                      v8);
        if ( CanCastTo < 0 )
          goto LABEL_6;
        goto LABEL_11;
      }
      *a1 = v7;
    }
    CanCastTo = 0;
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_6;
  }
  *a1 = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSyncRootCommandStateBase,Microsoft::WRL::Details::InterfaceList<CWRLExecuteCommandBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v9);
  return (unsigned int)CanCastTo;
}
