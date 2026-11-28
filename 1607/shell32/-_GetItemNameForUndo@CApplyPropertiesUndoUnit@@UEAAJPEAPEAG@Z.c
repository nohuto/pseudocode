/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802EE710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18005BE54 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802E53F8 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@w.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409BAC (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

__int64 __fastcall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int As; // ebx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  void **p_pv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  char v9; // [rsp+38h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 7);
  v6 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  pv = 0LL;
  v8 = 0LL;
  v11 = 3;
  v10 = PKEY_PropApply_ItemIDList;
  p_pv = &pv;
  v9 = 1;
  As = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(&v6, &v10, &v8);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>(&p_pv);
  if ( As >= 0 )
    As = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)pv, 1u, a2);
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return (unsigned int)As;
}
