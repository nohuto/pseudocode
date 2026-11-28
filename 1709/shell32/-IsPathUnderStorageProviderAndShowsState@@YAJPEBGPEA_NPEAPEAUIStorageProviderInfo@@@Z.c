/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@@Z @ 0x180031B9C
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180031DF0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        const unsigned __int16 *a1,
        bool *a2,
        struct IStorageProviderInfo **a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  int (*v7)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rax
  int StorageProviderInfoFromPath; // eax
  struct IStorageProviderInfo *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int ppv; // [rsp+20h] [rbp-30h]
  int ppva; // [rsp+20h] [rbp-30h]
  struct IStorageProviderInfo *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  CSyncRootManager *v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v17 = 0LL;
  *a2 = 0;
  Instance = CoCreateInstance(
               &CLSID_SyncRootManager,
               0LL,
               1u,
               &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
               (LPVOID *)&v17);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x65,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
      (const char *)(unsigned int)Instance,
      ppv);
    goto LABEL_7;
  }
  v15 = 0LL;
  v7 = *(int (**)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(*(_QWORD *)v17 + 32LL);
  if ( v7 == CSyncRootManager::GetStorageProviderInfoFromPath )
    StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(v17, a1, &v15, 0LL, 0LL);
  else
    StorageProviderInfoFromPath = ((__int64 (__fastcall *)(CSyncRootManager *, const unsigned __int16 *, struct IStorageProviderInfo **, _QWORD, _QWORD))v7)(
                                    v17,
                                    a1,
                                    &v15,
                                    0LL,
                                    0LL);
  v6 = StorageProviderInfoFromPath;
  if ( StorageProviderInfoFromPath == -2147023728 )
    goto LABEL_5;
  if ( StorageProviderInfoFromPath < 0 )
  {
    v12 = 109LL;
    goto LABEL_17;
  }
  v10 = v15;
  *a2 = 0;
  v11 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(*(_QWORD *)v10 + 200LL))(v10, &v16);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x38,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
      (const char *)(unsigned int)v11,
      ppva);
  }
  else
  {
    *a2 = (v16 & 2) != 0;
    v6 = 0;
  }
  if ( v6 < 0 )
  {
    v12 = 111LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\storageproviderutils.h",
      (const char *)(unsigned int)v6,
      ppva);
    goto LABEL_6;
  }
LABEL_5:
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v15);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)v6;
}
