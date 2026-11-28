/*
 * XREFs of ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18031B9A4
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9108 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18031BCEC (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800B91EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802F7FC4 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x18031DA8C (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18031DB90 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall FindFirstUsersFilesDescriptionForUser(
        LPCWCH lpString2,
        LPCWCH a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // edi
  HRESULT v9; // ebx
  bool HasSharedItemsForCurrentUser; // si
  struct _DPA *v12; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v20[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           0LL,
           0LL,
           0,
           &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v19);
      if ( v9 >= 0 )
      {
        v12 = 0LL;
        v9 = -2147467259;
        HasSharedItemsForCurrentUser = 0;
        do
        {
          if ( v4 >= v19 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL))(
                 v16,
                 v4,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v15) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 48LL))(v15, v20, 16LL) >= 0
              && (!a2
               || (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v15 + 32LL))(v15, String1, 260LL) >= 0
               && CompareStringOrdinal(String1, -1, a2, -1, 1) != 2)
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 56LL))(v15, &pv) >= 0 )
            {
              if ( (int)GetUsersFilesDescriptionFromPayload(
                          v20,
                          0LL,
                          (const unsigned __int16 *)pv,
                          &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                          (void **)&v14) >= 0 )
              {
                if ( IUnknown_GetOwnerDisplayName(v14, (unsigned __int16 **)&lpString1) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                                     (CDiscretionaryShareHelper *)&v12,
                                                     v14);
                    if ( HasSharedItemsForCurrentUser )
                      v9 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                             v14,
                             a3,
                             a4);
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
                ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v4;
        }
        while ( !HasSharedItemsForCurrentUser );
        if ( v12 )
          CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
