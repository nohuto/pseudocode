/*
 * XREFs of ??$MakeAndInitialize@VLauncherCorrelationIdServiceProvider@@UIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAPEAUHSTRING__@@AEAPEAUIUnknown@@@Z @ 0x18019DACC
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithCorrelationId@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithCorrelationId@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18019B7F4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_18019B7F4.c)
 *     ??0LauncherCorrelationIdServiceProvider@@QEAA@XZ @ 0x1801A0DD0 (--0LauncherCorrelationIdServiceProvider@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithCorrelationId@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA190 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801AA190.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherCorrelationIdServiceProvider,IServiceProvider,HSTRING__ * &,IUnknown * &>(
        IServiceProvider **result,
        HSTRING__ **<args_0>,
        CPenWorkspaceExperienceManager **<args_1>)
{
  LauncherCorrelationIdServiceProvider *v6; // rax
  int v7; // edi
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v9; // rbx
  CPenWorkspaceExperienceManager *v10; // rdx
  HSTRING__ *str; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (LauncherCorrelationIdServiceProvider *)operator new(0x38uLL, &std::nothrow);
  if ( v6 )
  {
    LauncherCorrelationIdServiceProvider::LauncherCorrelationIdServiceProvider(v6);
    v9 = v8;
    v10 = *<args_1>;
    str = *<args_0>;
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v8 + 2, v10);
    v7 = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&v9[6], &str);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithCorrelationId>>(
             (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithCorrelationId> *)v9,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             (void **)result);
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithCorrelationId>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
