/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E0A80
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIBandWorkArea@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0C50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIBandW.c)
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x1800E553C (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     DSA_Create @ 0x180178E80 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CreateInstance(unsigned int a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  volatile int *v6; // rdx
  HDSA v7; // rax
  __int64 (__fastcall *v8)(__int64, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, volatile int *); // rax

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v4 = CBandWorkArea::CBandWorkArea(v5, a1)) != 0
    && (v7 = g_pfn_DSA_Create(4, 1), (*(_QWORD *)(v4 + 48) = v7) != 0LL) )
  {
    v8 = **(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v4;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                    a2);
    else
      Interface = v8(v4, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92, a2);
    v10 = Interface;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v4 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v6);
    else
      ((void (__fastcall *)(__int64))v11)(v4);
  }
  return v10;
}
