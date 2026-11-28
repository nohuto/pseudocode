/*
 * XREFs of ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x1803BA2DC
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803B9DE0 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x1803BA378 (-ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall ShouldShowBasedOnCapabilities(struct ICapabilities *a1, struct IPublishedItemDescription *a2)
{
  int v2; // esi
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v2 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 40LL))(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = ShouldShowItemBasedOnCapabilities(a1, v5);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)v2;
}
