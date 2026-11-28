/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802EA470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UpdateRecycleBinIcon @ 0x180120F84 (UpdateRecycleBinIcon.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  int v6; // ecx
  int v7; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[12].lpVtbl->QueryInterface + 7))(
         a1[12].lpVtbl,
         a2);
  v6 = 0;
  if ( v5 )
  {
    v7 = 0;
    v6 = 1;
  }
  else
  {
    v7 = 1;
  }
  UpdateRecycleBinIcon(v6);
  *a4 = v7 != 0 ? 2 : 0;
  return 0LL;
}
