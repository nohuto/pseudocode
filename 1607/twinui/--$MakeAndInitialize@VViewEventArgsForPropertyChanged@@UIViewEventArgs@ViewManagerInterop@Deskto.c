/*
 * XREFs of ??$MakeAndInitialize@VViewEventArgsForPropertyChanged@@UIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAPEBG@Z @ 0x1801566E4
 * Callers:
 *     ?ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z @ 0x18012151C (-ViewPropertyChanged@ViewEventDispatcher@@QEAAXIPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x18003CCD0 (-AddRef@CPlayToTarget@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180156510 (-Release@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceList@UIViewPropertyChan.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForPropertyChanged,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs,unsigned short const * &>(
        void **a1,
        const unsigned __int16 **a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  struct _GUID *v6; // rdx
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  const unsigned __int16 *v10; // rdi
  int CanCastTo; // edi
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  const GUID *v14; // r9
  void (*v15)(void); // rax
  __int64 v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    goto LABEL_16;
  }
  v8 = v5 + 1;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(v5 + 1);
  v7[5] = 0LL;
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *v7 = &Microsoft::WRL::RuntimeClass<ViewEventArgsBase,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs'};
  *v8 = &ViewEventArgsForPropertyChanged::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v7[6] = &ViewEventArgsForPropertyChanged::`vftable'{for `IWeakReferenceSource'};
  v7[7] = &Microsoft::WRL::RuntimeClass<ViewEventArgsBase,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>,1,0>'};
  v7[9] = 1LL;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  *v7 = &ViewEventArgsForPropertyChanged::`vftable'{for `Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs'};
  *v8 = &ViewEventArgsForPropertyChanged::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v4 = v7;
  v7[6] = &ViewEventArgsForPropertyChanged::`vftable'{for `IWeakReferenceSource'};
  v7[7] = &ViewEventArgsForPropertyChanged::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>,1,0>'};
  v7[10] = 0LL;
  v10 = *a2;
  *((_DWORD *)v4 + 8) = 5;
  if ( v4[5] )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
    v17 = v4[5];
    v4[5] = 0LL;
    v19 = v17;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  }
  if ( v10 )
    CanCastTo = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)(v4 + 10), v10);
  else
    CanCastTo = -2147467261;
  if ( CanCastTo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_16;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_2264bb27_5b68_43b7_b279_806033c02882, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    CanCastTo = 0;
    goto LABEL_16;
  }
  if ( InlineIsEqualGUID(v13, v14) )
  {
    *a1 = v4;
    CanCastTo = 0;
    goto LABEL_13;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 1), v6, a1);
  if ( CanCastTo < 0 )
  {
    CanCastTo = -2147467262;
LABEL_13:
    if ( CanCastTo < 0 )
      goto LABEL_16;
  }
  v15 = *(void (**)(void))(*(_QWORD *)*a1 + 8LL);
  if ( (char *)v15 == (char *)CPlayToTarget::AddRef )
    CPlayToTarget::AddRef((CPlayToTarget *)*a1);
  else
    v15();
LABEL_16:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      (ViewEventArgsForPropertyChanged *)v4,
      (volatile int *)v6);
  return (unsigned int)CanCastTo;
}
