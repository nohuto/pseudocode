/*
 * XREFs of ?GetUsersFilesDescriptionForMachineAndSid@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18038AFC0
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7FA0 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A57A0 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18038B158 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x18038E6F4 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18056297C (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetUsersFilesDescriptionForMachineAndSid(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // esi
  LPCWCH v10; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectArray *v11; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  struct IPublicationServicesListener *ppv; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID v15; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = GetPreferredHomeGroupId(&v15);
    if ( Instance >= 0 )
    {
      Instance = _GetCurrentOrLegacyCollection(ppv, &v15, a1, a2, 0, (unsigned __int16 **)&v10, &v11);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v11->lpVtbl->GetAt)(
                     v11,
                     0LL,
                     &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                     &v12);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 56LL))(v12, &pv);
          if ( Instance >= 0 )
          {
            Instance = GetUsersFilesDescriptionFromPayload(a1, v10, (const unsigned __int16 *)pv, a3, a4);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree((LPVOID)v10);
        ((void (__fastcall *)(struct IObjectArray *))v11->lpVtbl->Release)(v11);
      }
    }
    (*(void (__fastcall **)(struct IPublicationServicesListener *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
