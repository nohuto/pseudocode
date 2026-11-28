/*
 * XREFs of ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398
 * Callers:
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180173E38 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018B030 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_GetStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180194C60 (-_GetStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_GetFullStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F240 (-_GetFullStorageProviderId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 *     ?_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F3C4 (-_GetIndexerCalculatedProperty@CFSFolder@@IEAAJAEBU_tagpropertykey@@PEFBU_ITEMID_CHILD@@PEFBUIDF.c)
 *     ?_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F6F0 (-_GetIsShared@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440E40 (-_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007FD0C (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderInfoFromChildId(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_INFO_FLAGS *a5,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a6,
        unsigned __int16 **a7,
        unsigned __int16 **a8,
        struct IStorageProviderHandlerPriv **a9)
{
  CFSFolder *v12; // rcx
  char v13; // di
  __int64 (__fastcall *v14)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  int PathForItem; // eax
  int Instance; // ebx
  CSyncRootManager *v17; // rbx
  __int64 (__fastcall *v18)(CSyncRootManager *, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rax
  int StorageProviderInfoFromPath; // eax
  int IsNetFolder; // eax
  const wchar_t *v21; // rdx
  unsigned __int64 v22; // r8
  unsigned __int16 *v23; // rdi
  struct IStorageProviderInfo *v25; // rbx
  struct IStorageProviderInfo *v26; // rbx
  struct IStorageProviderInfo *v27; // rbx
  int v28; // eax
  LPWSTR v29; // rcx
  struct IStorageProviderInfo *v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  LPWSTR pszPath; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h] BYREF
  struct IStorageProviderHandlerPriv *v40; // [rsp+90h] [rbp-70h] BYREF
  CSyncRootManager *ppv; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v42; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h]
  __int64 v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v46[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  if ( a7 )
    *a7 = 0LL;
  if ( a8 )
    *a8 = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v12 = (CFSFolder *)((char *)this + 312);
  v13 = 0;
  v14 = *(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*((_QWORD *)this + 39) + 72LL);
  if ( v14 == CFSFolder::GetPathForItem )
    PathForItem = CFSFolder::GetPathForItem(v12, a2, v46, 0x104u);
  else
    PathForItem = v14(v12, a2, v46, 260u);
  Instance = PathForItem;
  if ( PathForItem >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_SyncRootManager,
                 0LL,
                 &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      v17 = ppv;
      v31 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      v43 = -1LL;
      v44 = -1LL;
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v31);
      v18 = *(__int64 (__fastcall **)(CSyncRootManager *, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(*(_QWORD *)v17 + 32LL);
      if ( v18 == CSyncRootManager::GetStorageProviderInfoFromPath )
        StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(
                                        v17,
                                        v46,
                                        &v31,
                                        &v42,
                                        (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v39);
      else
        StorageProviderInfoFromPath = v18(v17, v46, &v31, &v42, (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v39);
      Instance = StorageProviderInfoFromPath;
      if ( StorageProviderInfoFromPath >= 0 )
      {
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        v25 = v31;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     &v32);
        if ( Instance >= 0 )
        {
          v26 = v31;
          v35 = 0LL;
          v36 = 0LL;
          v37 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          v36 = -1LL;
          v37 = -1LL;
          Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, unsigned __int16 **))(*(_QWORD *)v26 + 40LL))(
                       v26,
                       &v35);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)v31 + 152LL))(
                         v31,
                         &v45);
            if ( Instance >= 0 )
            {
              v40 = 0LL;
              if ( a9 )
              {
                v27 = v31;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
                Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *, struct IStorageProviderHandlerPriv **))(*(_QWORD *)v27 + 120LL))(
                             v27,
                             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                             &v40);
              }
              if ( Instance >= 0 )
              {
                pszPath = 0LL;
                v28 = (*(__int64 (__fastcall **)(CSyncRootManager *, unsigned __int16 *, unsigned __int16 *, LPWSTR *))(*(_QWORD *)ppv + 88LL))(
                        ppv,
                        v32,
                        v42,
                        &pszPath);
                v29 = pszPath;
                Instance = v28;
                if ( v28 >= 0 )
                {
                  PathRemoveBackslashW(pszPath);
                  if ( a3 )
                  {
                    *a3 = v35;
                    v35 = 0LL;
                    v37 = 0LL;
                    v36 = 0LL;
                  }
                  if ( a4 )
                  {
                    *a4 = v32;
                    v32 = 0LL;
                    v34 = 0LL;
                    v33 = 0LL;
                  }
                  if ( a5 )
                    *(_DWORD *)a5 = v45;
                  if ( a6 )
                    *(_DWORD *)a6 = v39;
                  if ( a7 )
                  {
                    v29 = 0LL;
                    *a7 = pszPath;
                  }
                  else
                  {
                    v29 = pszPath;
                  }
                  if ( a8 )
                  {
                    *a8 = v42;
                    v42 = 0LL;
                    v44 = 0LL;
                    v43 = 0LL;
                  }
                  if ( a9 )
                  {
                    *a9 = v40;
                    v40 = 0LL;
                  }
                }
                pszPath = 0LL;
                CoTaskMemFree(v29);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      else if ( StorageProviderInfoFromPath == -2147023728 )
      {
        v13 = 1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v31);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    if ( v13 )
    {
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      IsNetFolder = CFSFolder::_IsNetFolder(this);
      v21 = L"network";
      if ( !IsNetFolder )
        v21 = L"computer";
      Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (LPVOID *)&v35,
                   (__int64)v21,
                   0xFFFFFFFFFFFFFFFFuLL);
      if ( Instance >= 0 )
      {
        v22 = v36;
        v23 = v35;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        if ( v36 == -1 )
        {
          if ( v35 )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( v35[v22] );
          }
          else
          {
            v22 = 0LL;
          }
        }
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (LPVOID *)&v32,
                     (__int64)v35,
                     v22);
        if ( Instance >= 0 )
        {
          if ( a3 )
          {
            v35 = 0LL;
            v37 = 0LL;
            v36 = 0LL;
            *a3 = v23;
          }
          if ( a4 )
          {
            *a4 = v32;
            v32 = 0LL;
            v34 = 0LL;
            v33 = 0LL;
          }
          Instance = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    }
  }
  return (unsigned int)Instance;
}
