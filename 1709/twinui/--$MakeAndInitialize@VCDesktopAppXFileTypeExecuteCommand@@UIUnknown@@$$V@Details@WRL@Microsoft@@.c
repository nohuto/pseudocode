/*
 * XREFs of ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180197C58
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180198EF0 (-CreateInstance@-$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801978EC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExec.c)
 *     ??0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ @ 0x180197E10 (--0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180199AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_180199AC0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDesktopAppXFileTypeExecuteCommand,IUnknown,>(
        IUnknown **result)
{
  CDesktopAppXFileTypeExecuteCommand *v2; // rax
  unsigned int v3; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *v5; // rdi

  *result = 0LL;
  v2 = (CDesktopAppXFileTypeExecuteCommand *)operator new(0xF0uLL, &std::nothrow);
  if ( v2 )
  {
    CDesktopAppXFileTypeExecuteCommand::CDesktopAppXFileTypeExecuteCommand(v2);
    v5 = v4;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>>(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *)&v5->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
