/*
 * XREFs of ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18016058C (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHResolveUserNames @ 0x1802C4910 (SHResolveUserNames.c)
 *     ?_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1804246A4 (-_ConvertPermissionsToSidString@CFSFolder@@IEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 *     ?_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@Z @ 0x1804276D0 (-_GetInplaceSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KPEAPEAUISharePermissionList@@@.c)
 *     ?_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z @ 0x1804299B0 (-_GetSMBSharePermissions@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUISharePermissionList@@@Z.c)
 *     ?_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A090 (-_GetSharingStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSharedWith(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT SharingStatus; // esi
  unsigned int v9; // r14d
  struct ISharePermissionList *v11; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  ULONG pulRet; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvarIn; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 Source[264]; // [rsp+80h] [rbp-80h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  SharingStatus = 0;
  pulRet = 0;
  v9 = 1;
  if ( (unsigned int)CFSFolder::_GetStorageProviderInfoFromChildId(
                       (enum _PROGRESS_INVOKE_SETTING *)this,
                       a2,
                       0LL,
                       0LL,
                       (enum STORAGE_PROVIDER_INFO_FLAGS *)&pulRet,
                       0LL,
                       0LL,
                       0LL,
                       0LL)
    || (pulRet & 1) == 0 )
  {
    Source[0] = 0;
    SharingStatus = CFSFolder::_GetSharingStatus(this, a2, a3, &propvarIn);
    if ( SharingStatus >= 0 )
    {
      SharingStatus = PropVariantToUInt32(&propvarIn, &pulRet);
      if ( SharingStatus >= 0 && pulRet == 1 )
      {
        SharingStatus = CFSFolder::_GetSMBSharePermissions(this, a2, &v11);
        if ( SharingStatus < 0 && !(unsigned int)SHWindowsPolicy(&POLID_NoInplaceSharing) )
        {
          SharingStatus = CFSFolder::_GetInplaceSharePermissions(this, a2, 0, &v11);
          v9 = 0;
        }
        if ( !SharingStatus )
        {
          SharingStatus = CFSFolder::_ConvertPermissionsToSidString(this, v11, v9, (unsigned __int16 **)&pv);
          if ( SharingStatus >= 0 )
          {
            SharingStatus = SHResolveUserNames((unsigned __int16 *)pv, Source, 0x104u);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(struct ISharePermissionList *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      PropVariantClear(&propvarIn);
      if ( SharingStatus >= 0 )
        return (unsigned int)InitPropVariantFromStringEx(Source, 4127LL, a4);
    }
  }
  return (unsigned int)SharingStatus;
}
