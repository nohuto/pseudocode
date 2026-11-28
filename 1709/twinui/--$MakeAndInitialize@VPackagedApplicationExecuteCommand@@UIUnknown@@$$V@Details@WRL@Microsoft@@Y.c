/*
 * XREFs of ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801DC488
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPackagedApplicationExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC810 (-CreateInstance@-$SimpleClassFactory@VPackagedApplicationExecuteCommand@@$0A@@WRL@Microsoft@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC208 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteComm.c)
 *     ??0PackagedApplicationExecuteCommand@@QEAA@XZ @ 0x1801DC570 (--0PackagedApplicationExecuteCommand@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801DCD90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801DCD90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PackagedApplicationExecuteCommand,IUnknown,>(
        IUnknown **result)
{
  PackagedApplicationExecuteCommand *v2; // rax
  unsigned int v3; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand> *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand> *v5; // rdi

  *result = 0LL;
  v2 = (PackagedApplicationExecuteCommand *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    PackagedApplicationExecuteCommand::PackagedApplicationExecuteCommand(v2);
    v5 = v4;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand>>(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase,IInitializeCommand>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
