/*
 * XREFs of ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180388CC8
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7FA0 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803890A0 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802D6AE8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18038B158 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18038B1F8 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall FindFirstUsersFilesDescriptionForUser(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r14d
  HRESULT Instance; // esi
  bool HasSharedItemsForCurrentUser; // r15
  struct _DPA *v9; // rbx
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C0h]
  const struct _GUID *v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v20; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v21[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  v14 = a3;
  lpString2 = a1;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_PublicationServices,
               0LL,
               1u,
               &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 L"ShellPublishing",
                 0LL,
                 0LL,
                 0,
                 &v17);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v20);
      if ( Instance >= 0 )
      {
        hdpa = 0LL;
        Instance = -2147467259;
        HasSharedItemsForCurrentUser = 0;
        do
        {
          if ( v4 >= v20 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
                 v17,
                 v4,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v15) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 48LL))(v15, v21, 16LL) >= 0
              && (!a2
               || (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v15 + 32LL))(v15, String1, 260LL) >= 0
               && CompareStringOrdinal(String1, -1, a2, -1, 1) != 2)
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 56LL))(v15, &pv) >= 0 )
            {
              if ( (int)GetUsersFilesDescriptionFromPayload(
                          v21,
                          0LL,
                          (const unsigned __int16 *)pv,
                          &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                          (void **)&v16) >= 0 )
              {
                if ( IUnknown_GetOwnerDisplayName(v16, (unsigned __int16 **)&lpString1) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                                     (CDiscretionaryShareHelper *)&hdpa,
                                                     v16);
                    if ( HasSharedItemsForCurrentUser )
                      Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                                   v16,
                                   v14,
                                   a4);
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
                ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v4;
        }
        while ( !HasSharedItemsForCurrentUser );
        v9 = hdpa;
        if ( hdpa && !IsProcessShutdownInProgress() )
        {
          g_pfn_DPA_DestroyCallback(
            v9,
            (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB,
            0LL);
          DPA_Destroy(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
