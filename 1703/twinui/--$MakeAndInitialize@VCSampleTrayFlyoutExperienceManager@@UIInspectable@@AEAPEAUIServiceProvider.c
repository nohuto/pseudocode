/*
 * XREFs of ??$MakeAndInitialize@VCSampleTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180262000
 * Callers:
 *     SampleTrayFlyoutExperienceManager_CreateInstance @ 0x1802622B0 (SampleTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSampleTrayFlyoutExperienceManager@@QEAA@XZ @ 0x1802620F4 (--0CSampleTrayFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UITrayFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180262158 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UITrayFly.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18027D2A0 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391890 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSampleTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **ppvObject,
        IServiceProvider **arg1)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rbx
  CSampleTrayFlyoutExperienceManager *v5; // rax
  int Instance; // edi
  IServiceProvider *v7; // rsi
  Microsoft::WRL::ComPtr<ITaskService> *v8; // rax
  const _GUID *v9; // rcx
  const _GUID *v10; // rdx
  bool *v11; // r9

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CSampleTrayFlyoutExperienceManager *)operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    CSampleTrayFlyoutExperienceManager::CSampleTrayFlyoutExperienceManager(v5);
    v7 = *arg1;
    v4 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8 + 4);
    Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
                 v7,
                 L"Windows.Internal.ShellExperience.SampleTrayFlyout",
                 (IInspectable **)&v4[4]);
    if ( Instance >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v9, v9) )
      {
        *ppvObject = (IInspectable *)v4;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<ITaskService> *))v4->ptr_[1].__vftable)(v4);
        Instance = 0;
      }
      else
      {
        Instance = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                     (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0> *)v4,
                     v10,
                     (void **)ppvObject,
                     v11);
        if ( Instance >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    Instance = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v4);
  return (unsigned int)Instance;
}
