/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801151C0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18019A800 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1D60 (-QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1D70 (-QueryInterface@CShellExperienceManagerFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1D80 (-QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1D90 (-QueryInterface@CShellExperienceManagerFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E1DA0 (-QueryInterface@CShellExperienceManagerFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E1750 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$InterfaceList@UILau.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016A6D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18016A6D0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rdx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  _DWORD *v12; // r11
  int CanCastTo; // ebx
  __int64 v14; // rdi
  __int64 (__fastcall *v16)(__int64); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(v5);
    else
      v16(v5);
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v6) )
    {
      *v9 = v10;
LABEL_23:
      CanCastTo = 0;
LABEL_14:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
      return (unsigned int)CanCastTo;
    }
    v11 = v10 + 8;
    if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v11;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    v11 + 32,
                    v12);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_14;
    v14 = v11 + 80;
    if ( *v12 == 56
      && v12[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v12[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v12[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v9 = v14;
      goto LABEL_23;
    }
    if ( *v12 == 781175576
      && v12[1] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
      && v12[2] == *(_DWORD *)GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
      && v12[3] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
    {
      CanCastTo = 0;
      *v9 = v14 + 8;
    }
    else
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_14;
  }
  return (unsigned int)CanCastTo;
}
