/*
 * XREFs of SHELL32_FilePlaceholder_CreateInstance @ 0x1801055D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x180010748 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180104F10 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitializeWith.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104FA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitial.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1801053D8 (--0CFilePlaceholder@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHELL32_FilePlaceholder_CreateInstance(const GUID *a1, _QWORD *a2)
{
  char *v4; // rbx
  CFilePlaceholder *v5; // rax
  CFilePlaceholder *v6; // rax
  __int64 (__fastcall *v7)(char *, const GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  v5 = (CFilePlaceholder *)operator new(0x310uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = CFilePlaceholder::CFilePlaceholder(v5),
        Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(SecuritySet, (__int64)v6),
        (v4 = *(char **)SecuritySet) != 0LL) )
  {
    v7 = ***(__int64 (__fastcall ****)(char *, const GUID *, _QWORD *))SecuritySet;
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    *(char **)SecuritySet,
                    a1,
                    a2);
    else
      Interface = v7(*(char **)SecuritySet, a1, a2);
    v9 = Interface;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v4 )
  {
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInitializeWithFile,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<IFilePlaceholder,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderStateInternal,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v4);
    else
      v10((volatile signed __int32 *)v4);
  }
  return v9;
}
