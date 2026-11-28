/*
 * XREFs of ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18019D53C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801A37C0 (-ActivateInstance@-$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18019B5A4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherO.c)
 *     ??0CFolderLauncherOptions@@QEAA@XZ @ 0x1801A0648 (--0CFolderLauncherOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFolderLauncherOptions@System@Windows@@UILauncherViewOptions@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA0D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFol_ea_1801AA0D0.c)
 *     ?RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ @ 0x1801AB194 (-RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable,>(
        IInspectable **result)
{
  CFolderLauncherOptions *v2; // rax
  int v3; // ebx
  CFolderLauncherOptions *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase> *v5; // rdi

  *result = 0LL;
  v2 = (CFolderLauncherOptions *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    CFolderLauncherOptions::CFolderLauncherOptions(v2);
    v5 = v4;
    v3 = CFolderLauncherOptions::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>>(
             v5,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
