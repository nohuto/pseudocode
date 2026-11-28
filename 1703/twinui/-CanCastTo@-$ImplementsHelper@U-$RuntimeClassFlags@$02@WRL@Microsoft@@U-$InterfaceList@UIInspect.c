/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180042184
 * Callers:
 *     ?QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800420A0 (-QueryInterface@CStartExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800CA32C (--$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183E30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180183E30.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>>>,0,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > >,1,1> *v5; // rdx
  int v6; // ecx
  __int64 result; // rax
  const _GUID *v8; // rcx
  void **v9; // r8
  __int64 v10; // r10
  _GUID *v11; // r9

  if ( riid->Data1 == -1350114592
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    goto LABEL_10;
  }
  v5 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > >,1,1>;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(
                                    *(unsigned int *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2,
                                    -62389853)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    v6 = 1;
    *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0> *)v5;
  }
  else
  {
    v6 = 0;
  }
  result = v6 == 0 ? 0x80004002 : 0;
  if ( !v6 )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0> *)&v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > >,1,0>;
    if ( riid->Data1 != 56
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0> *)&v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
      if ( riid->Data1 != -1026420319
        || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee.Data2
        || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee.Data4
        || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee.Data4[4] )
      {
        if ( !InlineIsEqualGUID(riid, &GUID_3b2662f7_1b67_4e05_86f3_b54212f87754)
          && !InlineIsEqualGUID(v8, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
        {
          return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                   (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > >,1,0> *)(v10 + 8),
                   v11,
                   v9,
                   (bool *)v11);
        }
        *v9 = (void *)v10;
        return 0LL;
      }
    }
LABEL_10:
    *ppv = this;
    return 0LL;
  }
  return result;
}
