/*
 * XREFs of ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18038598C
 * Callers:
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803849A0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180384A50 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

HRESULT __fastcall CResultsFolder::_InterfaceFromRFI(
        CResultsFolder *this,
        void **a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  if ( *a2 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*a2)(*a2, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(a2 + 1), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, a2);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*a2)(*a2, a3, a4);
  return result;
}
