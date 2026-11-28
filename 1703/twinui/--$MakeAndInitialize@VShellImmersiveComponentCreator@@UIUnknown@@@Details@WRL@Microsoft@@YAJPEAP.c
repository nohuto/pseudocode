/*
 * XREFs of ??$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B4EE0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4E60 (-CreateInstance@-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5030 (-Release@-$RuntimeClass@U-$InterfaceList@UIDataProviderHandler@DataTransfer@ApplicationModel@Win.c)
 *     ??0ShellImmersiveComponentCreator@@QEAA@XZ @ 0x1800B5084 (--0ShellImmersiveComponentCreator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellImmersiveComponentCreator,IUnknown>(
        IUnknown **ppvObject)
{
  ShellImmersiveComponentCreator *v2; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  int CanCastTo; // esi

  *ppvObject = 0LL;
  v2 = (ShellImmersiveComponentCreator *)operator new(0x28uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  ShellImmersiveComponentCreator::ShellImmersiveComponentCreator(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_17f0c53d_fae4_44a6_9dc6_ff79f1b092c1)
      || InlineIsEqualGUID(v6, &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8) )
    {
      *ppvObject = v4;
      CanCastTo = 0;
LABEL_6:
      (*ppvObject)->AddRef(*ppvObject);
      goto LABEL_7;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                  v7,
                  (Microsoft::WRL::FtmBase **)ppvObject);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
