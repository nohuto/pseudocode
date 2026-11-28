/*
 * XREFs of ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x18013462C
 * Callers:
 *     ?TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1801344EC (-TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@A.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180134740 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Micr.c)
 *     ??0TouchpadSettingsManager@@QEAA@XZ @ 0x180134860 (--0TouchpadSettingsManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadSettingsManager,IServiceProvider * &,IImmersiveSettingsCache * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  TouchpadSettingsManager *v6; // rax
  TouchpadSettingsManager *v7; // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(TouchpadSettingsManager *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  volatile int *v11; // rdx
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v6 = (TouchpadSettingsManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = TouchpadSettingsManager::TouchpadSettingsManager(v6);
    v8 = *a3;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v7 + 2, *a2);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v7 + 3, v8);
    v9 = **(__int64 (__fastcall ***)(TouchpadSettingsManager *, GUID *, _QWORD *))v7;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4,
                    a1);
    else
      Interface = v9(v7, &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4, a1);
    v12 = Interface;
    v13 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v7 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v7,
        v11);
    else
      ((void (__fastcall *)(TouchpadSettingsManager *))v13)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
