/*
 * XREFs of ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C2924
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3890 (-CreateInstance@-$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802C014C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Micro.c)
 *     ??0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ @ 0x1802C2AF4 (--0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802C4450 (-Release@-$RuntimeClass@U-$InterfaceList@VDesktopAppXExecuteCommandBase@@VNil@Detai_ea_1802C4450.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDesktopAppXFileTypeExecuteCommand,IUnknown>(_QWORD *a1)
{
  CDesktopAppXFileTypeExecuteCommand *v2; // rbx
  void *v3; // rax
  CDesktopAppXFileTypeExecuteCommand *v4; // rax
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CDesktopAppXFileTypeExecuteCommand::CDesktopAppXFileTypeExecuteCommand((CDesktopAppXFileTypeExecuteCommand *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<DesktopAppXExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<DesktopAppXExecuteCommandBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((char *)v2 + 16);
  return v5;
}
