/*
 * XREFs of ??$MakeAndInitialize@VLaunchSettingsPageHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180383124
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803831F0 (-CreateInstance@-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18037A9F0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeComm.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18037B2F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_18037B2F0.c)
 *     ??0LaunchSettingsPageHandler@@QEAA@XZ @ 0x18038318C (--0LaunchSettingsPageHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LaunchSettingsPageHandler,IUnknown,>(_QWORD *a1)
{
  LaunchSettingsPageHandler *v2; // rax
  unsigned int v3; // ebx
  LaunchSettingsPageHandler *v4; // rdi

  *a1 = 0LL;
  v2 = (LaunchSettingsPageHandler *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = LaunchSettingsPageHandler::LaunchSettingsPageHandler(v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase>::Release((__int64)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
