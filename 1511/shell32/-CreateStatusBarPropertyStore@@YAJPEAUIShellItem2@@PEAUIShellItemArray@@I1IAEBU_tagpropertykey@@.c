/*
 * XREFs of ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18003AAEC
 * Callers:
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003CBAC (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x18003D330 (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ?_Initialize@CStatusBarPropertyStore@@AEAAJXZ @ 0x18003D3E0 (-_Initialize@CStatusBarPropertyStore@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  CStatusBarPropertyStore *v13; // rdi
  int v14; // esi

  v12 = (CStatusBarPropertyStore *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v13 = CStatusBarPropertyStore::CStatusBarPropertyStore(v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = CStatusBarPropertyStore::_Initialize(v13);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(CStatusBarPropertyStore *, GUID *, void **))v13)(
              v13,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              a8);
    (*(void (__fastcall **)(CStatusBarPropertyStore *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
