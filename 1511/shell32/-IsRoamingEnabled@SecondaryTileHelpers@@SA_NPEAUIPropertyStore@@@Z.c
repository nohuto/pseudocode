/*
 * XREFs of ?IsRoamingEnabled@SecondaryTileHelpers@@SA_NPEAUIPropertyStore@@@Z @ 0x18058DE48
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x18058D57C (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802407F0 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

bool __fastcall SecondaryTileHelpers::IsRoamingEnabled(struct IPropertyStore *a1)
{
  bool v1; // di
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+30h] [rbp-18h]
  ULONG v5; // [rsp+50h] [rbp+8h] BYREF
  struct IPropertyStore *v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v6 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v4 = 14;
  v3 = PKEY_Tile_Flags;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v6, &v3, &v5) >= 0 )
    v1 = (v5 & 0x40) != 0;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v6);
  return v1;
}
