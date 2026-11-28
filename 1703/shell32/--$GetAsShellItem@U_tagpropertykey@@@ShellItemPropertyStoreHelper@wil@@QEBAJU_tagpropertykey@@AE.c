/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18023DBEC
 * Callers:
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x18023E100 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18008E1C0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18023DB70 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18023E3F8 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall wil::ShellItemPropertyStoreHelper::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int v4; // eax
  const struct _GUID *v8; // rdx
  int FailIf; // ebx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+30h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  v12 = *(_OWORD *)a2;
  pvar.vt = 0;
  v13 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v12, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 13 )
    {
      FailIf = wil::PropVariant::GetObjectW((wil::PropVariant *)&pvar, v8, a4);
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 16);
      v12 = *(_OWORD *)a2;
      v13 = v10;
      FailIf = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(
                 a1,
                 &v12,
                 (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( FailIf >= 0 )
      {
        FailIf = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
