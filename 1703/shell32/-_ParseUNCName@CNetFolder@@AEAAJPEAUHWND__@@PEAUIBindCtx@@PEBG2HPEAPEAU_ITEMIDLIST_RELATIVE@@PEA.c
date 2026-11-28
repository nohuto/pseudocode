/*
 * XREFs of ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180346300
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180343B80 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B8E44 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHWNetGetResourceInformationAlloc @ 0x180235060 (SHWNetGetResourceInformationAlloc.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180342330 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803428DC (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180343A74 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180344248 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180344CB0 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180345254 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x1803453F0 (-_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x180345464 (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 *     ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x180347290 (-_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z.c)
 */

__int64 __fastcall CNetFolder::_ParseUNCName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct _ITEMIDLIST_RELATIVE **a7,
        unsigned int *a8)
{
  int ResourceInformationAlloc; // ebx
  unsigned __int16 *v12; // rdi
  CNetFolder *v13; // rcx
  int v14; // r15d
  int v15; // eax
  unsigned __int16 *v16; // rsi
  CNetFolder *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdi
  HLOCAL v21; // rcx
  __int64 v22; // rcx
  HWND v23; // rdi
  HWND v24; // rbx
  signed int v25; // eax
  __int64 v26; // rcx
  char v27; // al
  void *v28; // rcx
  CNetFolder *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  CNetFolder *v32; // rcx
  int ResourceParentQuick; // eax
  __int64 v34; // rcx
  int v35; // [rsp+40h] [rbp-708h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-700h] BYREF
  unsigned __int16 v37; // [rsp+50h] [rbp-6F8h]
  int v38; // [rsp+54h] [rbp-6F4h]
  int v39; // [rsp+58h] [rbp-6F0h] BYREF
  unsigned __int16 *v40; // [rsp+60h] [rbp-6E8h]
  unsigned int *v41; // [rsp+68h] [rbp-6E0h]
  HWND hwndOwner; // [rsp+70h] [rbp-6D8h]
  unsigned __int16 *NameForParsing; // [rsp+78h] [rbp-6D0h]
  HLOCAL v44; // [rsp+80h] [rbp-6C8h] BYREF
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+88h] [rbp-6C0h] BYREF
  _NETRESOURCEW NetResource; // [rsp+90h] [rbp-6B8h] BYREF
  unsigned int v47; // [rsp+C0h] [rbp-688h] BYREF
  unsigned __int16 *v48; // [rsp+C8h] [rbp-680h] BYREF
  char v49[528]; // [rsp+D0h] [rbp-678h] BYREF
  unsigned __int16 v50[264]; // [rsp+2E0h] [rbp-468h] BYREF
  unsigned __int16 v51[264]; // [rsp+4F0h] [rbp-258h] BYREF

  v41 = a8;
  v40 = a4;
  hwndOwner = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_NetFolder_ParseUNCName_Start);
  ResourceInformationAlloc = 0;
  v38 = 0;
  v39 = 0;
  v12 = 0LL;
  v48 = 0LL;
  v14 = BindCtx_ContainsObject(a3, L"File System Bind Data");
  v35 = 0;
  if ( *((_DWORD *)this + 46) )
  {
    v15 = -2147467259;
  }
  else
  {
    v15 = CNetParsingCache::LookupInCache(v40, a3, 0, a7, &v48, &v35);
    v12 = v48;
    ResourceInformationAlloc = v35;
  }
  if ( v15 >= 0 )
  {
    ResourceInformationAlloc = CNetFolder::_ContinueParse(this, a2, a3, v12, a7, v41);
    goto LABEL_23;
  }
  if ( v15 != -2144927488 || v14 )
  {
    if ( *((_DWORD *)this + 46) || (v35 = 1, v14) )
      v35 = 0;
    NameForParsing = (unsigned __int16 *)CNetFolder::_GetNameForParsing(v13, (char *)v40, v49);
    v16 = NameForParsing;
    StringCchCopyW((char *)v50, 260LL, v49);
    memset_0(&NetResource, 0, sizeof(NetResource));
    NetResource.lpRemoteName = (LPWSTR)v49;
    NetResource.dwType = 0;
    NetResource.lpProvider = 0LL;
    ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(
                                 v17,
                                 &NetResource,
                                 (struct _NETRESOURCEW **)&hMem,
                                 &v47,
                                 (unsigned __int16 **)&v44,
                                 v14);
    if ( ResourceInformationAlloc == -2147024829 && SHRestricted(REST_DONTRETRYBADNETNAME) )
    {
      v19 = (char *)hMem;
      goto LABEL_16;
    }
    if ( v14 )
    {
      v19 = (char *)hMem;
      goto LABEL_65;
    }
    v37 = 0;
    if ( v16 )
    {
      v21 = hMem;
      v37 = *v16;
      *v16 = 0;
      LocalFree(v21);
      hMem = 0LL;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v22, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
      ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v47, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v18, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
    }
    if ( ResourceInformationAlloc < 0 )
    {
      v23 = hwndOwner;
      v24 = hwndOwner;
      if ( !hwndOwner )
      {
        v48 = 0LL;
        if ( (int)GetObjectFromBindCtx(
                    a3,
                    L"ImmersiveHWNDProvider",
                    &GUID_00000114_0000_0000_c000_000000000046,
                    (void **)&v48) >= 0
          && (*(int (__fastcall **)(unsigned __int16 *, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v48 + 24LL))(
               v48,
               &pv) >= 0 )
        {
          v24 = (HWND)pv;
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v48);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v18, &Shell32_NetFolder_WNetUseConnection_Start);
      v25 = WNetUseConnectionW(v24, &NetResource, 0LL, 0LL, v24 != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
      ResourceInformationAlloc = v25;
      if ( v25 > 0 )
        ResourceInformationAlloc = (unsigned __int16)v25 | 0x80070000;
      v27 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(v26, &Shell32_NetFolder_WNetUseConnection_Stop);
        v27 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( ResourceInformationAlloc < 0 )
      {
        if ( v23 && (unsigned int)BindCtx_ContainsObject(a3, L"Show network diagnostics UI") )
        {
          if ( CNetFolder::_ShowNetDiagnostics(v29, v23, v50, ResourceInformationAlloc, &v39) < 0 )
          {
            v38 = v39;
          }
          else
          {
            LocalFree(hMem);
            hMem = 0LL;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              TemplateEventDescriptor(v30, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
            ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v47, 0LL);
            v38 = ResourceInformationAlloc < 0;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              TemplateEventDescriptor(v31, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
          }
        }
      }
      else
      {
        if ( (v27 & 1) != 0 )
          TemplateEventDescriptor(v26, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
        ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v47, 0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor((__int64)v28, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
        if ( ResourceInformationAlloc == -2147024829 || ResourceInformationAlloc == -2147023693 )
        {
          ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v28, 64, 0x238uLL, &hMem);
          if ( ResourceInformationAlloc >= 0 )
          {
            v47 = 568;
            v19 = (char *)hMem;
            v35 = 0;
            *(_NETRESOURCEW *)hMem = NetResource;
            *((_DWORD *)v19 + 2) = 3;
            *((_DWORD *)v19 + 3) = 1;
            *((_QWORD *)v19 + 3) = v19 + 48;
            StringCchCopyW(v19 + 48, 260LL, v49);
            goto LABEL_62;
          }
        }
      }
    }
    v19 = (char *)hMem;
LABEL_62:
    if ( v16 )
      *v16 = v37;
LABEL_65:
    if ( ResourceInformationAlloc < 0 )
    {
LABEL_16:
      if ( v35 && ResourceInformationAlloc == -2147024843
        || ResourceInformationAlloc == -2147024829
        || ResourceInformationAlloc == -2147023693 )
      {
        CNetParsingCache::AddToCache(v40, 0LL, ResourceInformationAlloc, 0);
      }
      goto LABEL_21;
    }
    ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(0LL, (__int64)v19, a6 != 0 ? 15 : 7, a7);
    if ( ResourceInformationAlloc < 0 )
      goto LABEL_21;
    if ( *((_DWORD *)this + 46) || *((_DWORD *)v19 + 2) != 3 )
    {
LABEL_77:
      if ( ResourceInformationAlloc >= 0 )
        goto LABEL_78;
LABEL_21:
      LocalFree(v19);
      LocalFree(v44);
      v13 = 0LL;
      if ( v38 )
        ResourceInformationAlloc = -2147023673;
      goto LABEL_23;
    }
    if ( v14 )
      ResourceParentQuick = CNetFolder::_GetResourceParentQuick(
                              v32,
                              (struct _NETRESOURCEW *)v19,
                              (struct _NETRESOURCEW *)v19,
                              v47,
                              v51);
    else
      ResourceParentQuick = CNetFolder::_GetResourceParent(
                              v32,
                              (struct _NETRESOURCEW *)v19,
                              (struct _NETRESOURCEW *)v19,
                              &v47);
    if ( ResourceParentQuick >= 0 )
    {
      ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(v34, (__int64)v19, a6 != 0 ? 15 : 7, &pv);
      if ( ResourceInformationAlloc < 0 )
      {
LABEL_76:
        CoTaskMemFree(*a7);
        *a7 = 0LL;
        goto LABEL_77;
      }
      ResourceInformationAlloc = _ILCombineAndFree((ITEMIDLIST *)pv, (ITEMIDLIST *)*a7, a7);
    }
    if ( ResourceInformationAlloc >= 0 )
    {
LABEL_78:
      if ( v35 )
        CNetParsingCache::AddToCache(v40, *a7, 0, 0);
      ResourceInformationAlloc = CNetFolder::_ContinueParse(this, hwndOwner, a3, NameForParsing, a7, v41);
      goto LABEL_21;
    }
    goto LABEL_76;
  }
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v13, &Shell32_NetFolder_ParseUNCName_Stop);
  return (unsigned int)ResourceInformationAlloc;
}
