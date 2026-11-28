/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180095AF0
 * Callers:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18001AA04 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x18001AB18 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800509C0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878E8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180387EFC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180096504 (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180096770 (-SetProtectionMode@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x1800967A0 (-SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z.c)
 *     ?SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800967C0 (-SetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800967D0 (-SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetCustomStateHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800967E0 (-SetCustomStateHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800967F0 (-SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180096800 (-SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180096810 (-SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x180096910 (-SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  CStorageProviderInfo *v34; // rcx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  CStorageProviderInfo *v38; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  *a2 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v38);
  Instance = CStorageProviderInfo_CreateInstance(v4, (void **)&v38);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v36 = (unsigned int)Instance;
    v37 = 882LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v37,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)v36);
    goto LABEL_32;
  }
  v7 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v38 + 32LL);
  v8 = *this;
  if ( v7 == CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier )
    v9 = CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(v38, v8);
  else
    v9 = v7(v38, v8);
  v6 = v9;
  if ( v9 < 0 )
  {
    v37 = 883LL;
LABEL_52:
    v36 = v6;
    goto LABEL_53;
  }
  v10 = this[3];
  v11 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v38 + 72LL);
  if ( v11 == CStorageProviderInfo::SetDisplayNameResource )
    v12 = CStorageProviderInfo::SetDisplayNameResource(v38, v10);
  else
    v12 = v11(v38, v10);
  v6 = v12;
  if ( v12 < 0 )
  {
    v37 = 884LL;
    goto LABEL_52;
  }
  v13 = this[6];
  v14 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v38 + 96LL);
  if ( v14 == CStorageProviderInfo::SetIconResource )
    v15 = CStorageProviderInfo::SetIconResource(v38, v13);
  else
    v15 = v14(v38, v13);
  v6 = v15;
  if ( v15 < 0 )
  {
    v37 = 885LL;
    goto LABEL_52;
  }
  v16 = *((unsigned int *)this + 40);
  v17 = *(__int64 (__fastcall **)(CStorageProviderInfo *, __int64, __int64))(*(_QWORD *)v38 + 208LL);
  if ( (char *)v17 == (char *)CStorageProviderInfo::SetFlags )
    v18 = CStorageProviderInfo::SetFlags(v38, 31LL, v16);
  else
    v18 = v17(v38, 31LL, v16);
  v6 = v18;
  if ( v18 < 0 )
  {
    v37 = 886LL;
    goto LABEL_52;
  }
  v19 = (const struct _GUID *)(this + 12);
  v20 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v38 + 112LL);
  if ( v20 == CStorageProviderInfo::SetHandlerClsid )
    v21 = CStorageProviderInfo::SetHandlerClsid(v38, v19);
  else
    v21 = v20(v38, v19);
  v6 = v21;
  if ( v21 < 0 )
  {
    v37 = 887LL;
    goto LABEL_52;
  }
  v22 = (const struct _GUID *)(this + 14);
  v23 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v38 + 136LL);
  if ( v23 == CStorageProviderInfo::SetBannerHandlerClsid )
    v24 = CStorageProviderInfo::SetBannerHandlerClsid(v38, v22);
  else
    v24 = v23(v38, v22);
  v6 = v24;
  if ( v24 < 0 )
  {
    v37 = 888LL;
    goto LABEL_52;
  }
  v25 = (const struct _GUID *)(this + 16);
  v26 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v38 + 160LL);
  if ( v26 == CStorageProviderInfo::SetCustomStateHandlerClsid )
    v27 = CStorageProviderInfo::SetCustomStateHandlerClsid(v38, v25);
  else
    v27 = v26(v38, v25);
  v6 = v27;
  if ( v27 < 0 )
  {
    v37 = 889LL;
    goto LABEL_52;
  }
  v28 = (const struct _GUID *)(this + 18);
  v29 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v38 + 184LL);
  if ( v29 == CStorageProviderInfo::SetThumbnailProviderClsid )
    v30 = CStorageProviderInfo::SetThumbnailProviderClsid(v38, v28);
  else
    v30 = v29(v38, v28);
  v6 = v30;
  if ( v30 < 0 )
  {
    v37 = 890LL;
    goto LABEL_52;
  }
  v31 = this[9];
  v32 = *(int (**)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v38 + 240LL);
  if ( v32 == CStorageProviderInfo::SetProtectionMode )
    v33 = CStorageProviderInfo::SetProtectionMode(v38, v31);
  else
    v33 = ((__int64 (__fastcall *)(CStorageProviderInfo *, const unsigned __int16 *))v32)(v38, v31);
  v6 = v33;
  if ( v33 < 0 )
  {
    v37 = 891LL;
    goto LABEL_52;
  }
  v34 = v38;
  if ( v38 )
  {
    (*(void (__fastcall **)(CStorageProviderInfo *))(*(_QWORD *)v38 + 8LL))(v38);
    v34 = v38;
  }
  *a2 = v34;
  v6 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v38);
  return v6;
}
