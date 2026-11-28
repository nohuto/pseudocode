/*
 * XREFs of ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18016B4F0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     ?_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z @ 0x18016BEC8 (-_GetResourceParent@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0PEAK@Z.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x18016C5F4 (-_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z.c)
 *     ?AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18018527C (-AddToCache@CNetParsingCache@@SAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1801853A4 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 *     SHWNetGetResourceInformationAlloc @ 0x1801932A0 (SHWNetGetResourceInformationAlloc.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z @ 0x1803D53DC (-_GetResourceParentQuick@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@0KPEAGI@Z.c)
 *     ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x1803D6684 (-_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z.c)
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
  const unsigned __int16 *v12; // rsi
  int v13; // r12d
  CFileSysBindData *v14; // rcx
  void (*v15)(void); // rax
  int ResourceInformationAlloc; // ebx
  int v17; // edi
  CNetParsingCache *v18; // rcx
  int v19; // eax
  int v20; // esi
  const wchar_t *v21; // r9
  size_t *v22; // r8
  unsigned __int16 *v23; // r14
  int v24; // ebx
  PWSTR v25; // rax
  CNetFolder *v26; // rcx
  CNetFolder *v27; // rcx
  struct _NETRESOURCEW *v28; // rdi
  HWND v30; // rdi
  HWND v31; // rbx
  signed int v32; // eax
  char v33; // al
  int ResourceParentQuick; // eax
  struct _NETRESOURCEW *v35; // rcx
  __int64 v36; // rcx
  __int128 v37; // xmm0
  __int64 v39; // rcx
  size_t cchToCopy; // [rsp+20h] [rbp-60h]
  size_t cchToCopya; // [rsp+20h] [rbp-60h]
  unsigned int lpAccessName; // [rsp+28h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+0h] BYREF

  v8 = (unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL;
  v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
  *(_QWORD *)(v8 + 40) = a8;
  *(_QWORD *)(v8 + 24) = a4;
  *(_QWORD *)(v8 + 32) = a2;
  *(_QWORD *)(v8 + 48) = this;
  if ( !v9 )
    TemplateEventDescriptor((__int64)this, &Shell32_NetFolder_ParseUNCName_Start);
  v12 = 0LL;
  *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
  v13 = 0;
  *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = 0;
  if ( a3
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, unsigned __int64))a3->lpVtbl->GetObjectParam)(
         a3,
         L"File System Bind Data",
         v8 + 64) >= 0 )
  {
    v14 = *(CFileSysBindData **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    v13 = 1;
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)CFileSysBindData::Release )
      CFileSysBindData::Release(v14);
    else
      v15();
  }
  ResourceInformationAlloc = 0;
  if ( *((_DWORD *)this + 46) )
  {
    v17 = -2147467259;
  }
  else
  {
    *a7 = 0LL;
    *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    v17 = -2147467259;
    *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    AcquireSRWLockExclusive(&g_srwParsingCacheLock);
    if ( g_npc )
    {
      v19 = CNetParsingCache::_LookupInCache(
              v18,
              *(const unsigned __int16 **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              a3,
              0,
              a7,
              (const unsigned __int16 **)(v8 + 64),
              (int *)(v8 + 8));
      v12 = *(const unsigned __int16 **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      v17 = v19;
      ResourceInformationAlloc = *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    }
    ReleaseSRWLockExclusive(&g_srwParsingCacheLock);
  }
  if ( v17 >= 0 )
  {
    ResourceInformationAlloc = CNetFolder::_ContinueParse(
                                 this,
                                 *(HWND *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                                 a3,
                                 v12,
                                 a7,
                                 *(unsigned int **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
    goto LABEL_31;
  }
  if ( v17 != -2144927488 || v13 )
  {
    if ( *((_DWORD *)this + 46) || (v20 = 1, v13) )
      v20 = 0;
    v21 = *(const wchar_t **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v20;
    StringCopyWorkerW_1((STRSAFE_LPWSTR)(v8 + 144), 0x104uLL, (size_t *)a3, v21, cchToCopy);
    PathRemoveBackslashW((LPWSTR)(v8 + 144));
    *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    PathIsUNCEx((PCWSTR)(v8 + 144), (PCWSTR *)(v8 + 64));
    v23 = *(unsigned __int16 **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    v24 = 0;
    if ( v23 )
    {
      do
      {
        if ( v24 >= 2 )
          break;
        if ( !*v23 )
          break;
        v25 = StrChrW(v23 + 1, 0x5Cu);
        ++v24;
        *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v25;
        v23 = v25;
      }
      while ( v25 );
    }
    StringCopyWorkerW_1((STRSAFE_LPWSTR)(v8 + 672), 0x104uLL, v22, (STRSAFE_PCNZWCH)(v8 + 144), cchToCopya);
    memset_0((void *)(v8 + 80), 0, 0x30uLL);
    *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = ((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 144;
    *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x54) = 0;
    *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
    ResourceInformationAlloc = CNetFolder::_GetResourceInformationAlloc(
                                 v26,
                                 (const struct _NETRESOURCEW *)(v8 + 80),
                                 (struct _NETRESOURCEW **)((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL),
                                 (unsigned int *)(v8 + 128),
                                 (unsigned __int16 **)(v8 + 56),
                                 v13);
    if ( ResourceInformationAlloc == -2147024829 && SHRestricted(REST_DONTRETRYBADNETNAME) )
    {
      v28 = *(struct _NETRESOURCEW **)v8;
LABEL_73:
      if ( v20 && ResourceInformationAlloc == -2147024843
        || ResourceInformationAlloc == -2147024829
        || ResourceInformationAlloc == -2147023693 )
      {
        CNetParsingCache::AddToCache(
          *(const unsigned __int16 **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
          0LL,
          ResourceInformationAlloc,
          0);
      }
      goto LABEL_29;
    }
    if ( v13 )
    {
      v28 = *(struct _NETRESOURCEW **)v8;
      goto LABEL_22;
    }
    *(_WORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
    if ( v23 )
    {
      v35 = *(struct _NETRESOURCEW **)v8;
      *(_WORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = *v23;
      *v23 = 0;
      LocalFree(v35);
      v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
      *(_QWORD *)v8 = 0LL;
      if ( !v9 )
        TemplateEventDescriptor(v36, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
      ResourceInformationAlloc = SHWNetGetResourceInformationAlloc((LPNETRESOURCEW)(v8 + 80));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
    }
    if ( ResourceInformationAlloc < 0 )
    {
      v30 = *(HWND *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v31 = v30;
      if ( !v30 )
      {
        *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
        if ( (int)GetObjectFromBindCtx(
                    a3,
                    L"ImmersiveHWNDProvider",
                    &GUID_00000114_0000_0000_c000_000000000046,
                    (void **)(v8 + 64)) >= 0
          && (*(int (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 0x40)
                                                             + 24LL))(
               *(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
               v8 + 72) >= 0 )
        {
          v31 = *(HWND *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        }
        v27 = *(CNetFolder **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
        if ( v27 )
          (*(void (__fastcall **)(CNetFolder *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_WNetUseConnection_Start);
      v32 = WNetUseConnectionW(v31, (LPNETRESOURCEW)(v8 + 80), 0LL, 0LL, v31 != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
      ResourceInformationAlloc = v32;
      if ( v32 > 0 )
        ResourceInformationAlloc = (unsigned __int16)v32 | 0x80070000;
      v33 = Microsoft_Windows_Shell_CoreEnableBits;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_WNetUseConnection_Stop);
        v33 = Microsoft_Windows_Shell_CoreEnableBits;
      }
      if ( ResourceInformationAlloc < 0 )
      {
        if ( v30 )
        {
          if ( (unsigned int)BindCtx_ContainsObject(a3, L"Show network diagnostics UI") )
          {
            if ( CNetFolder::_ShowNetDiagnostics(
                   v27,
                   v30,
                   (const unsigned __int16 *)(v8 + 672),
                   ResourceInformationAlloc,
                   (int *)(v8 + 20)) < 0 )
            {
              *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                + 0x14);
            }
            else
            {
              LocalFree(*(HLOCAL *)v8);
              v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
              *(_QWORD *)v8 = 0LL;
              if ( !v9 )
                TemplateEventDescriptor(v39, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
              ResourceInformationAlloc = SHWNetGetResourceInformationAlloc((LPNETRESOURCEW)(v8 + 80));
              v9 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
              *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ResourceInformationAlloc < 0;
              if ( !v9 )
                TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
            }
          }
        }
      }
      else
      {
        if ( (v33 & 1) != 0 )
          TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
        ResourceInformationAlloc = SHWNetGetResourceInformationAlloc((LPNETRESOURCEW)(v8 + 80));
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor((__int64)v27, &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
        if ( ResourceInformationAlloc == -2147024829 || ResourceInformationAlloc == -2147023693 )
        {
          ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(
                                       v27,
                                       64,
                                       0x238uLL,
                                       (void **)((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL));
          if ( ResourceInformationAlloc >= 0 )
          {
            v37 = *(_OWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
            *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 568;
            v28 = *(struct _NETRESOURCEW **)v8;
            v20 = 0;
            *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
            *(_OWORD *)&v28->dwScope = v37;
            *(_OWORD *)&v28->lpLocalName = *(_OWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
            *(_OWORD *)&v28->lpComment = *(_OWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
            v28->dwDisplayType = 3;
            v28->dwUsage = 1;
            v28->lpRemoteName = (LPWSTR)&v28[1];
            StringCchCopyW((char *)&v28[1], 260LL, (char *)(v8 + 144));
LABEL_57:
            if ( v23 )
              *v23 = *(_WORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
LABEL_22:
            if ( ResourceInformationAlloc < 0 )
              goto LABEL_73;
            ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(
                                         (__int64)v27,
                                         (__int64)v28,
                                         (a6 != 0 ? 8 : 0) | 7u,
                                         a7);
            if ( ResourceInformationAlloc < 0 )
              goto LABEL_29;
            if ( *(_DWORD *)(*(_QWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 184LL)
              || v28->dwDisplayType != 3 )
            {
LABEL_25:
              if ( ResourceInformationAlloc >= 0 )
              {
LABEL_26:
                if ( *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
                  CNetParsingCache::AddToCache(
                    *(const unsigned __int16 **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
                    *a7,
                    0,
                    0);
                ResourceInformationAlloc = CNetFolder::_ContinueParse(
                                             *(CNetFolder **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
                                             *(HWND *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                                             a3,
                                             v23,
                                             a7,
                                             *(unsigned int **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
              }
LABEL_29:
              LocalFree(v28);
              LocalFree(*(HLOCAL *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
              if ( *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) )
                ResourceInformationAlloc = -2147023673;
              goto LABEL_31;
            }
            if ( v13 )
              ResourceParentQuick = CNetFolder::_GetResourceParentQuick(
                                      0LL,
                                      v28,
                                      v28,
                                      *(_DWORD *)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                                      (unsigned __int16 *)(v8 + 1200),
                                      lpAccessName);
            else
              ResourceParentQuick = CNetFolder::_GetResourceParent(0LL, v28, v28, (unsigned int *)(v8 + 128));
            if ( ResourceParentQuick >= 0 )
            {
              ResourceInformationAlloc = CNetFolder::CreateItemIDFromNetRes(
                                           0LL,
                                           (__int64)v28,
                                           (a6 != 0 ? 8 : 0) | 7u,
                                           (struct _ITEMID_CHILD **)(v8 + 72));
              if ( ResourceInformationAlloc < 0 )
              {
LABEL_97:
                CoTaskMemFree(*a7);
                *a7 = 0LL;
                goto LABEL_25;
              }
              ResourceInformationAlloc = _ILCombineAndFree(
                                           *(ITEMIDLIST **)(((unsigned __int64)&hMem & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
                                           (ITEMIDLIST *)*a7,
                                           a7);
            }
            if ( ResourceInformationAlloc >= 0 )
              goto LABEL_26;
            goto LABEL_97;
          }
        }
      }
    }
    v28 = *(struct _NETRESOURCEW **)v8;
    goto LABEL_57;
  }
LABEL_31:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_NetFolder_ParseUNCName_Stop);
  return (unsigned int)ResourceInformationAlloc;
}
