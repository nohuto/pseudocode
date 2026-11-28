/*
 * XREFs of ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x180212E14
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1804632D0 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetItemNamespaceCLSID @ 0x18050AE1C (GetItemNamespaceCLSID.c)
 */

__int64 __fastcall _IsWebfolders(struct IShellItem *a1)
{
  unsigned int v1; // esi
  int v2; // r14d
  __int64 v3; // rax
  _anonymous_namespace_ *v5; // [rsp+20h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v6; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-20h] BYREF

  v1 = 0;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, _anonymous_namespace_ **))a1->lpVtbl->GetParent)(a1, &v5);
  if ( v2 >= 0 )
  {
    if ( (int)SHGetTargetItem(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
    {
      (*(void (__fastcall **)(_anonymous_namespace_ *))(*(_QWORD *)v5 + 16LL))(v5);
      v2 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, _anonymous_namespace_ **))(*(_QWORD *)v6 + 32LL))(
             v6,
             &v5);
      (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 >= 0 )
    {
      if ( (int)GetItemNamespaceCLSID(v5, v7) >= 0 )
      {
        v3 = v7[0] - 0x11D0C265BDEADF00LL;
        if ( v7[0] == 0x11D0C265BDEADF00LL )
          v3 = v7[1] - 0xFB50AC9A000EDBCLL;
        if ( !v3 )
          v1 = 1;
      }
      (*(void (__fastcall **)(_anonymous_namespace_ *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v1;
}
