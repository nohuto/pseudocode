/*
 * XREFs of IsSavedSearchScope @ 0x180500AEC
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802432A4 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     IsAutoList @ 0x180500980 (IsAutoList.c)
 */

__int64 __fastcall IsSavedSearchScope(const ITEMIDLIST *a1)
{
  unsigned int v1; // esi
  IBindCtx *v2; // rdx
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( a1 && a1->mkid.cb && SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v7) >= 0 )
  {
    v3 = IsAutoList(v7, v2, &v6);
    v4 = v6;
    if ( v3 < 0 )
      v4 = 0;
    v1 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v1;
}
