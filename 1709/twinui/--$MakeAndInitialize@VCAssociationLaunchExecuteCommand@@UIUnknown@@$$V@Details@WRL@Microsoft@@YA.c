/*
 * XREFs of ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18000F72C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18000F6C0 (-CreateInstance@-$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800191D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCom.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180019220 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCo.c)
 *     ??0CAssociationLaunchExecuteCommand@@QEAA@XZ @ 0x180019A7C (--0CAssociationLaunchExecuteCommand@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAssociationLaunchExecuteCommand,IUnknown,>(
        IUnknown **result)
{
  CAssociationLaunchExecuteCommand *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment> *v4; // rdi
  unsigned int v5; // ebx

  *result = 0LL;
  v2 = (CAssociationLaunchExecuteCommand *)operator new(0xC8uLL, &std::nothrow);
  if ( v2 )
  {
    CAssociationLaunchExecuteCommand::CAssociationLaunchExecuteCommand(v2);
    v4 = v3;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>>(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)result);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandApplicationHostEnvironment> *)&v4->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
