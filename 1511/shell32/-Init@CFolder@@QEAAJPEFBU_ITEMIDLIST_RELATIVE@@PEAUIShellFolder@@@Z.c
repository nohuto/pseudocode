/*
 * XREFs of ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x18013A654
 * Callers:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x18013A4A0 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

__int64 __fastcall CFolder::Init(CFolder *this, const ITEMIDLIST *a2, struct IShellFolder *a3)
{
  IUnknown **v3; // rsi
  HRESULT v5; // ebp

  v3 = (IUnknown **)((char *)this + 104);
  v5 = SHBindToObject(a3, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 13);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(*v3, (LPITEMIDLIST *)this + 16);
    if ( v5 >= 0 )
      ((void (__fastcall *)(IUnknown *, GUID *, char *))(*v3)->lpVtbl->QueryInterface)(
        *v3,
        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
        (char *)this + 112);
  }
  return (unsigned int)v5;
}
