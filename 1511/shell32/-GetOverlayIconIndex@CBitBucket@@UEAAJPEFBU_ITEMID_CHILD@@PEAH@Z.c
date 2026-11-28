/*
 * XREFs of ?GetOverlayIconIndex@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1802E81F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E9E90 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::GetOverlayIconIndex(CBitBucket *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  void *v8; // [rsp+28h] [rbp-40h] BYREF

  v5 = CBitBucket::_FolderFromIDList(
         (CBitBucket *)((char *)this - 16),
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v8)(v8, &GUID_7d688a70_c613_11d0_999b_00c04fd655e1, &v7) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, int *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
