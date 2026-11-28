/*
 * XREFs of ?_GetSyncStatusProperties@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18042A948
 * Callers:
 *     ?_GetSyncActivityStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A8D0 (-_GetSyncActivityStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 *     ?_GetSyncLastSynced@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A8F0 (-_GetSyncLastSynced@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_GetSyncStatusActionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A910 (-_GetSyncStatusActionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 *     ?_GetSyncStatusDescriptionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042A930 (-_GetSyncStatusDescriptionValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPR.c)
 *     ?_GetSyncStatusTextValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AAD0 (-_GetSyncStatusTextValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 *     ?_GetSyncStatusValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AAF0 (-_GetSyncStatusValue@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetSyncStatusProperties(
        CFSFolder *this,
        const struct _tagpropertykey *a2,
        const struct _ITEMID_CHILD *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SyncStatusHandler,
               0LL,
               &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, __int64 *))(*((_QWORD *)this + 31)
                                                                                                  + 24LL))(
                 (char *)this + 248,
                 a3,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v12);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   v12,
                   0LL);
      if ( Instance >= 0 )
      {
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                     *(_QWORD *)SecuritySet,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v11);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
                       v11,
                       a2,
                       a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
