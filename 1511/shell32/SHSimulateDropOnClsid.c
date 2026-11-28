/*
 * XREFs of SHSimulateDropOnClsid @ 0x180247BB0
 * Callers:
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18027311C (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E5F60 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHSimulateDropWithSite @ 0x1804F3B24 (SHSimulateDropWithSite.c)
 */

__int64 __fastcall SHSimulateDropOnClsid(__int64 a1, int a2, IUnknown *a3)
{
  int Instance; // esi
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF

  Instance = SHExtCoCreateInstance(
               a1,
               0LL,
               23LL,
               a2,
               (__int64)&GUID_00000122_0000_0000_c000_000000000046,
               (__int64)&punk);
  if ( Instance >= 0 )
  {
    Instance = SHSimulateDropWithSite(punk, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
