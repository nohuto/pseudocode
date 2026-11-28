/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BCF48 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038900C (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180389168 (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180389EE8 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18038CEB8 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x180041710 (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BE384 (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetRecycleBinUrl@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE650 (-SetRecycleBinUrl@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800BE680 (-SetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE690 (-SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800BE6C0 (-SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x1800BE6E0 (-SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z.c)
 *     ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800BE700 (-SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE710 (-SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800BE720 (-SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE730 (-SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE750 (-SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetStorageProviderInfo(
        const unsigned __int16 **this,
        struct IStorageProviderInfo **a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  __int64 (__fastcall *v11)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rax
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  __int64 (__fastcall *v14)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 (__fastcall *v17)(CStorageProviderInfo *, __int64, __int64); // rax
  int v18; // eax
  const struct _GUID *v19; // rdx
  __int64 (__fastcall *v20)(CStorageProviderInfo *__hidden, const struct _GUID *); // rax
  int v21; // eax
  const struct _GUID *v22; // rdx
  __int64 (__fastcall *v23)(CStorageProviderInfo *__hidden, const struct _GUID *); // rax
  int v24; // eax
  const struct _GUID *v25; // rdx
  __int64 (__fastcall *v26)(CStorageProviderInfo *__hidden, const struct _GUID *); // rax
  int v27; // eax
  const struct _GUID *v28; // rdx
  __int64 (__fastcall *v29)(CStorageProviderInfo *__hidden, const struct _GUID *); // rax
  int v30; // eax
  const unsigned __int16 *v31; // rdx
  int (*v32)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rax
  int v33; // eax
  const unsigned __int16 *v34; // rdx
  int (*v35)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rax
  int v36; // eax
  CStorageProviderInfo *v37; // rcx
  __int64 v39; // rdx
  unsigned __int64 v40; // r9
  CStorageProviderInfo *v41; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  *a2 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v41);
  Instance = CStorageProviderInfo_CreateInstance(v4, (void **)&v41);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v39 = 1241LL;
LABEL_61:
    v40 = (unsigned int)Instance;
    goto LABEL_62;
  }
  v7 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v41 + 32LL);
  v8 = *this;
  if ( v7 == CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier )
    v9 = CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(v41, v8);
  else
    v9 = v7(v41, v8);
  v6 = v9;
  if ( v9 < 0 )
  {
    v40 = (unsigned int)v9;
    v39 = 1242LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v39,
      (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v40,
      (int)v41);
    goto LABEL_37;
  }
  v10 = this[3];
  v11 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v41 + 72LL);
  if ( v11 == CStorageProviderInfo::SetDisplayNameResource )
    v12 = CStorageProviderInfo::SetDisplayNameResource(v41, v10);
  else
    v12 = v11(v41, v10);
  v6 = v12;
  if ( v12 < 0 )
  {
    v40 = (unsigned int)v12;
    v39 = 1243LL;
    goto LABEL_62;
  }
  v13 = this[6];
  v14 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v41 + 96LL);
  if ( v14 == CStorageProviderInfo::SetIconResource )
    v15 = CStorageProviderInfo::SetIconResource(v41, v13);
  else
    v15 = v14(v41, v13);
  v6 = v15;
  if ( v15 < 0 )
  {
    v40 = (unsigned int)v15;
    v39 = 1244LL;
    goto LABEL_62;
  }
  v16 = *((unsigned int *)this + 56);
  v17 = *(__int64 (__fastcall **)(CStorageProviderInfo *, __int64, __int64))(*(_QWORD *)v41 + 208LL);
  if ( (char *)v17 == (char *)CStorageProviderInfo::SetFlags )
    v18 = CStorageProviderInfo::SetFlags(v41, 1023LL, v16);
  else
    v18 = v17(v41, 1023LL, v16);
  v6 = v18;
  if ( v18 < 0 )
  {
    v40 = (unsigned int)v18;
    v39 = 1245LL;
    goto LABEL_62;
  }
  v19 = (const struct _GUID *)(this + 18);
  v20 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v41 + 112LL);
  if ( v20 == CStorageProviderInfo::SetHandlerClsid )
    v21 = CStorageProviderInfo::SetHandlerClsid(v41, v19);
  else
    v21 = v20(v41, v19);
  v6 = v21;
  if ( v21 < 0 )
  {
    v40 = (unsigned int)v21;
    v39 = 1246LL;
    goto LABEL_62;
  }
  v22 = (const struct _GUID *)(this + 20);
  v23 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v41 + 136LL);
  if ( v23 == CStorageProviderInfo::SetBannerHandlerClsid )
    v24 = CStorageProviderInfo::SetBannerHandlerClsid(v41, v22);
  else
    v24 = v23(v41, v22);
  v6 = v24;
  if ( v24 < 0 )
  {
    v40 = (unsigned int)v24;
    v39 = 1247LL;
    goto LABEL_62;
  }
  Instance = (*(__int64 (__fastcall **)(CStorageProviderInfo *, char *))(*(_QWORD *)v41 + 160LL))(
               v41,
               (char *)this + 176);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v39 = 1248LL;
    goto LABEL_61;
  }
  v25 = (const struct _GUID *)(this + 24);
  v26 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v41 + 184LL);
  if ( v26 == CStorageProviderInfo::SetThumbnailProviderClsid )
    v27 = CStorageProviderInfo::SetThumbnailProviderClsid(v41, v25);
  else
    v27 = v26(v41, v25);
  v6 = v27;
  if ( v27 < 0 )
  {
    v40 = (unsigned int)v27;
    v39 = 1249LL;
    goto LABEL_62;
  }
  v28 = (const struct _GUID *)(this + 26);
  v29 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v41 + 272LL);
  if ( v29 == CStorageProviderInfo::SetExtendedPropertiesHandlerClsid )
    v30 = CStorageProviderInfo::SetExtendedPropertiesHandlerClsid(v41, v28);
  else
    v30 = v29(v41, v28);
  v6 = v30;
  if ( v30 < 0 )
  {
    v40 = (unsigned int)v30;
    v39 = 1250LL;
    goto LABEL_62;
  }
  v31 = this[9];
  v32 = *(int (**)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v41 + 240LL);
  if ( v32 == CStorageProviderInfo::SetProtectionMode )
    v33 = CStorageProviderInfo::SetProtectionMode(v41, v31);
  else
    v33 = ((__int64 (__fastcall *)(CStorageProviderInfo *, const unsigned __int16 *))v32)(v41, v31);
  v6 = v33;
  if ( v33 < 0 )
  {
    v40 = (unsigned int)v33;
    v39 = 1251LL;
    goto LABEL_62;
  }
  v34 = this[12];
  v35 = *(int (**)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v41 + 256LL);
  if ( v35 == CStorageProviderInfo::SetRecycleBinUrl )
    v36 = CStorageProviderInfo::SetRecycleBinUrl(v41, v34);
  else
    v36 = ((__int64 (__fastcall *)(CStorageProviderInfo *, const unsigned __int16 *))v35)(v41, v34);
  v6 = v36;
  if ( v36 < 0 )
  {
    v40 = (unsigned int)v36;
    v39 = 1252LL;
    goto LABEL_62;
  }
  Instance = CStorageProviderRootsCache::SetContextMenuVerbsHelper((CStorageProviderRootsCache *)this, v41);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v39 = 1253LL;
    goto LABEL_61;
  }
  v37 = v41;
  if ( v41 )
  {
    (*(void (__fastcall **)(CStorageProviderInfo *))(*(_QWORD *)v41 + 8LL))(v41);
    v37 = v41;
  }
  *a2 = v37;
  v6 = 0;
LABEL_37:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v41);
  return v6;
}
