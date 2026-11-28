/*
 * XREFs of ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800415F8
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18011C180 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x180041750 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 *     ?QueryInterface@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800417A0 (-QueryInterface@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifeti.c)
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x18011CC7C (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateStatusBarPropertyStore(
        struct IShellItem2 *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        const struct _tagpropertykey *a6,
        const struct _GUID *a7,
        void **a8)
{
  CStatusBarPropertyStore *v12; // rax
  CStatusBarPropertyStore *v13; // rbx
  int v14; // edi
  __int64 (__fastcall *v15)(CStatusBarPropertyStore *, GUID *, void **); // rax
  int Interface; // eax
  void (__fastcall *v17)(CStatusBarPropertyStore *); // rax

  v12 = (CStatusBarPropertyStore *)operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v12 )
    v13 = CStatusBarPropertyStore::CStatusBarPropertyStore(v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64))(**((_QWORD **)v13 + 2) + 64LL))(
            *((_QWORD *)v13 + 2),
            96LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            (__int64)v13 + 24);
    if ( v14 >= 0 )
    {
      v15 = **(__int64 (__fastcall ***)(CStatusBarPropertyStore *, GUID *, void **))v13;
      if ( (char *)v15 == (char *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface )
        Interface = CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface(
                      v13,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      a8);
      else
        Interface = v15(v13, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a8);
      v14 = Interface;
    }
    v17 = *(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v17 == (char *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(v13);
    else
      v17(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
