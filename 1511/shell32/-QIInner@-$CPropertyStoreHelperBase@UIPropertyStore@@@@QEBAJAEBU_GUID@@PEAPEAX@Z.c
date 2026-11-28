/*
 * XREFs of ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6F98
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C610 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802D74CC (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?GetOldPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803FA5A0 (-GetOldPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GetPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803FA7A0 (-GetPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     GetDefaultSaveLocation @ 0x1804FDEA8 (GetDefaultSaveLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::QIInner(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  return (**(__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))*a1)(*a1, a2, a3);
}
