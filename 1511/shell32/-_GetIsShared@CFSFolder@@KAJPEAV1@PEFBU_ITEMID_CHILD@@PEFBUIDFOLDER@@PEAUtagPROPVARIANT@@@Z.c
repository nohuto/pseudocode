/*
 * XREFs of ?_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427840
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18016058C (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804273E4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 *     ?_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@Z @ 0x1804276D0 (-_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@.c)
 *     ?_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z @ 0x1804299B0 (-_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetIsShared(
        struct CFSFolder *this,
        const ITEMIDLIST *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v8; // r14d
  int IndexerCalculatedProperty; // esi
  unsigned int v10; // r15d
  SHORT v11; // ax
  struct ISharePermissionList *v13; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  BOOL v15; // [rsp+60h] [rbp-9h] BYREF
  int v16; // [rsp+64h] [rbp-5h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-1h] BYREF

  v8 = 0;
  if ( !(unsigned int)CFSFolder::_GetStorageProviderInfoFromChildId(
                        (enum _PROGRESS_INVOKE_SETTING *)this,
                        (const struct _ITEMID_CHILD *)a2,
                        0LL,
                        0LL,
                        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v15,
                        0LL,
                        0LL,
                        0LL,
                        0LL)
    && v15 )
  {
    pvar.vt = 0;
    IndexerCalculatedProperty = CFSFolder::_GetIndexerCalculatedProperty(
                                  this,
                                  &PKEY_StorageProviderSharingStatus,
                                  a2,
                                  a3,
                                  &pvar);
    if ( IndexerCalculatedProperty >= 0 && (pvar.lVal == 1 || (unsigned int)(pvar.lVal - 3) <= 4) )
      v8 = 1;
    PropVariantClear(&pvar);
    goto LABEL_22;
  }
  IndexerCalculatedProperty = CFSFolder::_GetSMBSharePermissions(this, (const struct _ITEMID_CHILD *)a2, &v13);
  if ( IndexerCalculatedProperty >= 0 )
  {
    v8 = 1;
LABEL_21:
    (*(void (__fastcall **)(struct ISharePermissionList *))(*(_QWORD *)v13 + 16LL))(v13);
    goto LABEL_22;
  }
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoInplaceSharing) )
  {
    IndexerCalculatedProperty = CFSFolder::_GetInplaceSharePermissions(this, (const struct _ITEMID_CHILD *)a2, 1u, &v13);
    if ( IndexerCalculatedProperty < 0 )
      return (unsigned int)IndexerCalculatedProperty;
    if ( v13 )
    {
      IndexerCalculatedProperty = (*(__int64 (__fastcall **)(struct ISharePermissionList *, BOOL *))(*(_QWORD *)v13 + 32LL))(
                                    v13,
                                    &v15);
      v10 = 0;
      do
      {
        if ( IndexerCalculatedProperty < 0 || v10 >= v15 )
          break;
        IndexerCalculatedProperty = (*(__int64 (__fastcall **)(struct ISharePermissionList *, _QWORD, LPVOID *, int *))(*(_QWORD *)v13 + 40LL))(
                                      v13,
                                      v10,
                                      &pv,
                                      &v16);
        if ( IndexerCalculatedProperty >= 0 )
        {
          if ( v16 != 3 )
            v8 = 1;
          CoTaskMemFree(pv);
        }
        ++v10;
      }
      while ( !v8 );
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( IndexerCalculatedProperty >= 0 )
  {
    a4->vt = 11;
    if ( v8 )
      v11 = -1;
    else
      v11 = 0;
    a4->iVal = v11;
    return 0;
  }
  return (unsigned int)IndexerCalculatedProperty;
}
