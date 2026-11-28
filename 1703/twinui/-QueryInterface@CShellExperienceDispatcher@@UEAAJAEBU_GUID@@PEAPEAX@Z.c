/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053C20
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9820 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128500 (-QueryInterface@CShellExperienceDispatcher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128510 (-QueryInterface@CShellExperienceDispatcher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128520 (-QueryInterface@CShellExperienceDispatcher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128530 (-QueryInterface@CShellExperienceDispatcher@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128540 (-QueryInterface@CShellExperienceDispatcher@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128550 (-QueryInterface@CShellExperienceDispatcher@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128560 (-QueryInterface@CShellExperienceDispatcher@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128570 (-QueryInterface@CShellExperienceDispatcher@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128580 (-QueryInterface@CShellExperienceDispatcher@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128590 (-QueryInterface@CShellExperienceDispatcher@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801285A0 (-QueryInterface@CShellExperienceDispatcher@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CShellExperienceDispatcher@@UEAAKXZ @ 0x180056100 (-AddRef@CShellExperienceDispatcher@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UITimerCallback@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057C40 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180057C40.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceDispatcher::QueryInterface(
        CShellExperienceDispatcher *this,
        const _GUID *riid,
        void **ppvObject)
{
  int v3; // ebx
  const _GUID *v5; // rcx
  CShellExperienceDispatcher **v6; // r8
  CShellExperienceDispatcher *v7; // r10
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  void **v10; // r8
  __int64 v11; // r10
  __int64 v12; // r9
  int v13; // eax
  int CanCastTo; // eax
  void (*AddRef)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
      || InlineIsEqualGUID(v9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v10 = (void *)v11;
    }
    else
    {
      if ( *(_DWORD *)v12 == 3
        && *(_DWORD *)(v12 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)(v12 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)(v12 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v13 = 1;
        *v10 = (void *)v11;
      }
      else
      {
        v13 = 0;
      }
      if ( !v13 )
        v3 = -2147467262;
      CanCastTo = v3;
      if ( v3 < 0 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> *)(v11 + 24),
                      (const _GUID *)v12,
                      v10,
                      (bool *)v12);
      v3 = CanCastTo;
      if ( CanCastTo < 0 )
        return (unsigned int)v3;
    }
    AddRef = *(void (**)(void))(*(_QWORD *)*ppvObject + 8LL);
LABEL_13:
    AddRef();
    return (unsigned int)v3;
  }
  *v6 = v7;
  AddRef = (void (*)(void))v7->AddRef;
  if ( (char *)AddRef != (char *)CShellExperienceDispatcher::AddRef )
    goto LABEL_13;
  CShellExperienceDispatcher::AddRef(v7);
  return 0LL;
}
