/*
 * XREFs of ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::ClassFlags(CFileSysItemString *this)
{
  return CFileExtension::_EnsureClassFlags(
           this,
           1,
           (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0);
}
