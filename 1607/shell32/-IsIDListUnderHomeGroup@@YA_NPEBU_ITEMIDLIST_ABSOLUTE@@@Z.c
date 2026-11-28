/*
 * XREFs of ?IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A648
 * Callers:
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18007A3B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18013DB4C (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsIDListUnderHomeGroup(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  char v1; // bl
  __int64 v2; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( (int)SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             v6) >= 0 )
      {
        v2 = *(_QWORD *)&GUID_b4fb3f98_c1ea_428d_a78a_d1f5659cba93.Data1 - v6[0];
        if ( *(_QWORD *)&GUID_b4fb3f98_c1ea_428d_a78a_d1f5659cba93.Data1 == v6[0] )
          v2 = *(_QWORD *)GUID_b4fb3f98_c1ea_428d_a78a_d1f5659cba93.Data4 - v6[1];
        if ( !v2 )
          v1 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v1;
}
