/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18037B158
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18037B540 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000525C (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18008E1C0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023DB70 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int v4; // eax
  int FailIf; // ebx
  int v9; // eax
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  v11 = *(_OWORD *)a2;
  pvar.vt = 0;
  v12 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v11, &pvar);
  if ( FailIf < 0 )
    *a4 = 0LL;
  else
    FailIf = QueryInterfacePropVariant(&pvar, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
  PropVariantClear(&pvar);
  if ( FailIf < 0 )
  {
    v9 = *(_DWORD *)(a2 + 16);
    v11 = *(_OWORD *)a2;
    v12 = v9;
    FailIf = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(
               a1,
               &v11,
               (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( FailIf >= 0 )
    {
      FailIf = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)FailIf;
}
