/*
 * XREFs of ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800CAC4C
 * Callers:
 *     HostExperienceManager_CreateInstance @ 0x1800CABE0 (HostExperienceManager_CreateInstance.c)
 * Callees:
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180044A50 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180044D88 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x180044EC0 (-AddRef@CPlayToTarget@@UEAAKXZ.c)
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180044F10 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180183DBC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180183DBC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **ppvObject,
        IServiceProvider **arg1)
{
  CHostExperienceManager *v4; // rbx
  CHostExperienceManager *v5; // rax
  CHostExperienceManager *v6; // rax
  int CanCastTo; // edi
  const _GUID *v8; // rcx
  const _GUID *v9; // r9
  const _GUID *v10; // rcx
  __int64 (__fastcall *AddRef)(CReadOnlyRandomAccessStream *); // rax
  _GUID *v13; // r9

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CHostExperienceManager *)operator new(0x160uLL, &std::nothrow);
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    goto LABEL_8;
  }
  CHostExperienceManager::CHostExperienceManager(v5);
  v4 = v6;
  CanCastTo = CHostExperienceManager::RuntimeClassInitialize(v6, *arg1);
  if ( CanCastTo < 0 )
    goto LABEL_8;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v8, v9) )
  {
    *ppvObject = v4;
    AddRef = (__int64 (__fastcall *)(CReadOnlyRandomAccessStream *))v4->AddRef;
    if ( AddRef == CPlayToTarget::AddRef )
      CPlayToTarget::AddRef((CReadOnlyRandomAccessStream *)v4);
    else
      AddRef((CReadOnlyRandomAccessStream *)v4);
    CanCastTo = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v10, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef) )
  {
    *ppvObject = v4;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                  &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>,
                  v13,
                  (void **)ppvObject,
                  (bool *)v13);
    if ( CanCastTo < 0 )
      goto LABEL_8;
  }
  (*ppvObject)->AddRef(*ppvObject);
LABEL_8:
  if ( v4 )
    CHostExperienceManager::Release(v4);
  return (unsigned int)CanCastTo;
}
