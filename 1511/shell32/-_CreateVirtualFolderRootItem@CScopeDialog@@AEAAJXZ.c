/*
 * XREFs of ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x1803AAEF8
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1803AC4B8 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AC07C (-_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateSingleKindList @ 0x180500D04 (SHCreateSingleKindList.c)
 */

__int64 __fastcall CScopeDialog::_CreateVirtualFolderRootItem(void **this)
{
  int Instance; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int16 v5; // r8
  const struct _GUID *v6; // rdx
  CScopeDialog *v7; // rcx
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  BOOL v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-B0h] BYREF
  void *v13; // [rsp+60h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-78h] BYREF
  GUID v19; // [rsp+98h] [rbp-70h]
  int v20; // [rsp+B4h] [rbp-54h]
  _QWORD v21[3]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v22[4]; // [rsp+118h] [rbp+10h] BYREF
  PROPVARIANT pvar; // [rsp+138h] [rbp+30h] BYREF

  Instance = SHGetKnownFolderIDList(&FOLDERID_Profile, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_ScopeFactory,
                 0LL,
                 1u,
                 &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *))(**(_QWORD **)SecuritySet + 40LL))(
                   *(_QWORD *)SecuritySet,
                   1LL,
                   &ppidl);
      if ( Instance >= 0 )
      {
        v17 = 0LL;
        memset_0(&hMem, 0, 0xA8uLL);
        v21[1] = v11;
        v19 = FOLDERTYPEID_GenericSearchResults;
        v20 = 3;
        Instance = SHCreateSingleKindList(v4, v3, v21);
        if ( Instance >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          Instance = InitPropVariantFromString(L".search-ms", &pvar);
          if ( Instance >= 0 )
          {
            Instance = SHCreateLeafCondition(
                         (int)&PKEY_ItemType,
                         9,
                         (int)&pvar,
                         (__int64)&pvParam,
                         (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         v22);
            if ( Instance >= 0 )
            {
              Instance = TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           9029LL,
                           v5,
                           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_180018D70,
                           ppv,
                           &hMem);
              if ( Instance >= 0 )
              {
                Instance = CoCreateInstance(
                             &CLSID_SearchIDListFactory,
                             0LL,
                             1u,
                             &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                             (LPVOID *)v10);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64 *, GUID *, __int64 *))(**(_QWORD **)v10 + 24LL))(
                               *(_QWORD *)v10,
                               &v17,
                               &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                               &v16);
                  if ( Instance >= 0 )
                  {
                    Instance = CScopeDialog::_GetSearchIDListPropStore(v7, v6, &v13);
                    if ( Instance >= 0 )
                    {
                      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, LPCITEMIDLIST *))(**(_QWORD **)v10 + 40LL))(
                                   *(_QWORD *)v10,
                                   v16,
                                   v13,
                                   &pidl);
                      if ( Instance >= 0 )
                      {
                        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 23);
                        CoTaskMemFree((LPVOID)pidl);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                  }
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
                }
                LocalFree(hMem);
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
            }
            PropVariantClear(&pvar);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Instance;
}
