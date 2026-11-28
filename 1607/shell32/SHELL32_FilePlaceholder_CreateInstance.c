/*
 * XREFs of SHELL32_FilePlaceholder_CreateInstance @ 0x18005AF80
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x18005B314 (--0CFilePlaceholder@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4260 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitializeWith.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F42E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitial.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_FilePlaceholder_CreateInstance(__int64 a1, _QWORD *a2)
{
  CFilePlaceholder *v4; // rbx
  CFilePlaceholder *v5; // rax
  CFilePlaceholder *v6; // rax
  __int64 (__fastcall *v7)(CFilePlaceholder *, __int64, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v9; // edi
  void (__fastcall *v10)(CFilePlaceholder *); // rax

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CFilePlaceholder *)operator new(0x310uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 && (v6 = CFilePlaceholder::CFilePlaceholder(v5), (v4 = v6) != 0LL) )
  {
    v7 = **(__int64 (__fastcall ***)(CFilePlaceholder *, __int64, _QWORD *))v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    a1,
                    a2);
    else
      Interface = v7(v4, a1, a2);
    v9 = Interface;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(void (__fastcall **)(CFilePlaceholder *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v10(v4);
  }
  return v9;
}
