/*
 * XREFs of ?CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@@Z @ 0x1802C65C0
 * Callers:
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802C69E8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18003ACB0 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802C7EF4 (-Init@CShellDriveProps@@QEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CShellDriveProps_CreateInstance(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        struct CDriveProps **a3)
{
  int v6; // edi
  CShellDriveProps *v7; // rax
  CShellDriveProps *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CShellDriveProps *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CShellDriveProps::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CShellDriveProps::Init(v8, a1, a2);
    if ( v6 < 0 )
      CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)v8);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
