/*
 * XREFs of ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18033275C
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803300A0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHWNetGetResourceInformationAlloc @ 0x1802838F8 (SHWNetGetResourceInformationAlloc.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18032E788 (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x18032FF94 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803305B4 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z @ 0x180331080 (-_GetNameForParsing@CNetFolder@@AEAAPEBGPEBGPEAGH@Z.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x180331650 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x180331800 (-_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x180331888 (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 *     ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x180333604 (-_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z.c)
 */

__int64 __fastcall CNetFolder::_ParseUNCName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        struct _ITEMIDLIST_RELATIVE **a7,
        unsigned int *a8)
{
  unsigned __int64 v8; // rbp
  bool v9; // zf
  int ResourceInformationAlloc; // ebx
  const unsigned __int16 *v14; // rdi
  CNetFolder *v15; // rcx
  int v16; // r15d
  int v17; // eax
  const unsigned __int16 *NameForParsing; // rax
  unsigned __int16 *v19; // rsi
  CNetFolder *v20; // rcx
  struct _NETRESOURCEW *v21; // rdi
  void *v23; // rcx
  HWND v24; // rdi
  HWND v25; // rsi
  int v26; // eax
  signed int v27; // eax
  char v28; // al
  void *v29; // rcx
  __int128 v30; // xmm0
  CNetFolder *v31; // rcx
  CNetFolder *v32; // rcx
  int ResourceParentQuick; // eax
  __int64 v34; // rcx
  int v35; // [rsp+80h] [rbp+0h] BYREF

  v8 = (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL;
  v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
  *(_QWORD *)(v8 + 56) = a8;
  *(_QWORD *)(v8 + 40) = a4;
  *(_QWORD *)(v8 + 48) = a2;
  if ( !v9 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_ParseUNCName_Start);
  ResourceInformationAlloc = 0;
  *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
  *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = 0;
  v14 = 0LL;
  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
  v16 = BindCtx_ContainsObject((__int64)a3, (__int64)L"File System Bind Data");
  *(_DWORD *)v8 = 0;
  if ( *((_DWORD *)this + 46) )
  {
    v17 = -2147467259;
  }
  else
  {
    v17 = CNetParsingCache::LookupInCache(
            *(const unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
            a3,
            0,
            a7,
            (unsigned __int16 **)(v8 + 136),
            (int *)((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL));
    v14 = *(const unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
    ResourceInformationAlloc = *(_DWORD *)v8;
  }
  if ( v17 >= 0 )
  {
    ResourceInformationAlloc = CNetFolder::_ContinueParse(
                                 this,
                                 a2,
                                 a3,
                                 v14,
                                 (ITEMIDLIST **)a7,
                                 *(unsigned int **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    goto LABEL_23;
  }
  if ( v17 != -2144927488 || v16 )
  {
    if ( *((_DWORD *)this + 46) || (*(_DWORD *)v8 = 1, v16) )
      *(_DWORD *)v8 = 0;
    NameForParsing = CNetFolder::_GetNameForParsing(
                       v15,
                       *(char **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
                       (char *)(v8 + 144));
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = NameForParsing;
    v19 = (unsigned __int16 *)NameForParsing;
    StringCchCopyW((char *)(v8 + 672), 260LL, (char *)(v8 + 144));
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    memset_0((void *)(v8 + 84), 0, 0x2CuLL);
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = ((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 144;
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = 0;
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
    ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(
                                 v20,
                                 (struct _NETRESOURCEW *)(v8 + 80),
                                 (struct _NETRESOURCEW **)(v8 + 8),
                                 (unsigned int *)(v8 + 128),
                                 (unsigned __int16 **)(v8 + 64),
                                 v16);
    if ( ResourceInformationAlloc == -2147024829 && SHRestricted(REST_DONTRETRYBADNETNAME) )
    {
      v21 = *(struct _NETRESOURCEW **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      goto LABEL_16;
    }
    if ( v16 )
    {
      v21 = *(struct _NETRESOURCEW **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      goto LABEL_66;
    }
    *(_WORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    if ( v19 )
    {
      v23 = *(void **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      *(_WORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *v19;
      *v19 = 0;
      LocalFree(v23);
      v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
      *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
      if ( !v9 )
        TemplateEventDescriptor(
          Microsoft_Windows_Shell_CoreHandle,
          &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
      ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(
                                   (LPNETRESOURCEW)(v8 + 80),
                                   (_QWORD *)(v8 + 8),
                                   (DWORD *)(v8 + 128),
                                   0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Shell_CoreHandle,
          &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
    }
    if ( ResourceInformationAlloc < 0 )
    {
      v24 = *(HWND *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      v25 = v24;
      if ( !v24 )
      {
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
        if ( (int)GetObjectFromBindCtx(
                    a3,
                    L"ImmersiveHWNDProvider",
                    &GUID_00000114_0000_0000_c000_000000000046,
                    (void **)(v8 + 136)) >= 0 )
        {
          v26 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 0x88)
                                                                    + 24LL))(
                  *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
                  v8 + 72);
          v24 = *(HWND *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          if ( v26 >= 0 )
            v25 = *(HWND *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        }
        ATL::CComPtr<ICondition>::~CComPtr<ICondition>((_QWORD *)(v8 + 136));
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetUseConnection_Start);
      v27 = WNetUseConnectionW(v25, (LPNETRESOURCEW)(v8 + 80), 0LL, 0LL, v25 != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
      ResourceInformationAlloc = v27;
      if ( v27 > 0 )
        ResourceInformationAlloc = (unsigned __int16)v27 | 0x80070000;
      v28 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_WNetUseConnection_Stop);
        v28 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( ResourceInformationAlloc < 0 )
      {
        if ( v24 && (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"Show network diagnostics UI") )
        {
          if ( CNetFolder::_ShowNetDiagnostics(
                 v31,
                 v24,
                 (const unsigned __int16 *)(v8 + 672),
                 ResourceInformationAlloc,
                 (int *)(v8 + 36)) < 0 )
          {
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x24);
          }
          else
          {
            LocalFree(*(HLOCAL *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
            v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
            *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
            if ( !v9 )
              TemplateEventDescriptor(
                Microsoft_Windows_Shell_CoreHandle,
                &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
            ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(
                                         (LPNETRESOURCEW)(v8 + 80),
                                         (_QWORD *)(v8 + 8),
                                         (DWORD *)(v8 + 128),
                                         0LL);
            v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ResourceInformationAlloc < 0;
            if ( !v9 )
              TemplateEventDescriptor(
                Microsoft_Windows_Shell_CoreHandle,
                &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
          }
        }
      }
      else
      {
        if ( (v28 & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
        ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(
                                     (LPNETRESOURCEW)(v8 + 80),
                                     (_QWORD *)(v8 + 8),
                                     (DWORD *)(v8 + 128),
                                     0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Shell_CoreHandle,
            &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
        if ( ResourceInformationAlloc == -2147024829 || ResourceInformationAlloc == -2147023693 )
        {
          ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v29, 64, 0x238uLL, (void **)(v8 + 8));
          if ( ResourceInformationAlloc >= 0 )
          {
            v30 = *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 568;
            v21 = *(struct _NETRESOURCEW **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            *(_DWORD *)v8 = 0;
            *(_OWORD *)&v21->dwScope = v30;
            *(_OWORD *)&v21->lpLocalName = *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
            *(_OWORD *)&v21->lpComment = *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
            v21->dwDisplayType = 3;
            v21->dwUsage = 1;
            v21->lpRemoteName = (LPWSTR)&v21[1];
            StringCchCopyW((char *)&v21[1], 260LL, (char *)(v8 + 144));
            v19 = *(unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            goto LABEL_63;
          }
        }
      }
      v19 = *(unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    }
    v21 = *(struct _NETRESOURCEW **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_63:
    if ( v19 )
      *v19 = *(_WORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
LABEL_66:
    if ( ResourceInformationAlloc < 0 )
    {
LABEL_16:
      if ( *(_DWORD *)v8 && ResourceInformationAlloc == -2147024843
        || ResourceInformationAlloc == -2147024829
        || ResourceInformationAlloc == -2147023693 )
      {
        CNetParsingCache::AddToCache(
          *(const unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
          0LL,
          ResourceInformationAlloc,
          0);
      }
      goto LABEL_21;
    }
    ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(0LL, (__int64)v21, (a6 != 0 ? 8 : 0) | 7u, a7);
    if ( ResourceInformationAlloc < 0 )
      goto LABEL_21;
    if ( *((_DWORD *)this + 46) || v21->dwDisplayType != 3 )
    {
LABEL_78:
      if ( ResourceInformationAlloc >= 0 )
        goto LABEL_79;
LABEL_21:
      LocalFree(v21);
      LocalFree(*(HLOCAL *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
      if ( *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
        ResourceInformationAlloc = -2147023673;
      goto LABEL_23;
    }
    if ( v16 )
      ResourceParentQuick = CNetFolder::_GetResourceParentQuick(
                              v32,
                              v21,
                              v21,
                              *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                              (unsigned __int16 *)(v8 + 1200));
    else
      ResourceParentQuick = CNetFolder::_GetResourceParent(v32, v21, v21, (unsigned int *)(v8 + 128));
    if ( ResourceParentQuick >= 0 )
    {
      ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(
                                   v34,
                                   (__int64)v21,
                                   (a6 != 0 ? 8 : 0) | 7u,
                                   (struct _ITEMID_CHILD **)(v8 + 72));
      if ( ResourceInformationAlloc < 0 )
      {
LABEL_77:
        CoTaskMemFree(*a7);
        *a7 = 0LL;
        goto LABEL_78;
      }
      ResourceInformationAlloc = _ILCombineAndFree(
                                   *(ITEMIDLIST **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
                                   (ITEMIDLIST *)*a7,
                                   (ITEMIDLIST **)a7);
    }
    if ( ResourceInformationAlloc >= 0 )
    {
LABEL_79:
      if ( *(_DWORD *)v8 )
        CNetParsingCache::AddToCache(
          *(const unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
          *a7,
          0,
          0);
      ResourceInformationAlloc = CNetFolder::_ContinueParse(
                                   this,
                                   *(HWND *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
                                   a3,
                                   *(const unsigned __int16 **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                                   (ITEMIDLIST **)a7,
                                   *(unsigned int **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
      goto LABEL_21;
    }
    goto LABEL_77;
  }
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_NetFolder_ParseUNCName_Stop);
  return (unsigned int)ResourceInformationAlloc;
}
