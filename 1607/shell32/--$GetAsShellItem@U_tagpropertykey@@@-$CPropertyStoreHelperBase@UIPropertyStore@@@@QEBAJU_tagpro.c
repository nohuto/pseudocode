/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180409C30
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180409F90 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18025C21C (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180409BAC (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int v4; // r14d
  int Object; // ebx
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  v9 = *(_OWORD *)a2;
  *(_OWORD *)pidl = v9;
  v10 = v4;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
             a1,
             &v9,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  if ( Object < 0 )
  {
    v10 = v4;
    v9 = *(_OWORD *)pidl;
    Object = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(
               a1,
               &v9,
               (struct _ITEMIDLIST_ABSOLUTE **)pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl[0], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
  }
  return (unsigned int)Object;
}
