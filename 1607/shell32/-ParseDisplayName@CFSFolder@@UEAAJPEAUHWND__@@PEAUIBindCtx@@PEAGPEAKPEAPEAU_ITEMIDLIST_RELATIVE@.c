/*
 * XREFs of ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870
 * Callers:
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016C454 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007859C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A150 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z @ 0x18016A238 (-SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D9E0 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180174504 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z @ 0x18019109C (-SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z.c)
 *     IsNetworkAuthorizationError @ 0x1801927AC (IsNetworkAuthorizationError.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x1801969A0 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterObjectParam_8 @ 0x180439898 (BindCtx_RegisterObjectParam_8.c)
 *     ?GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043B7B0 (-GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043F0F8 (-_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 */

__int64 __fastcall CFSFolder::ParseDisplayName(
        IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct IBindCtx *v8; // rsi
  CFSFolder *v10; // r15
  int v11; // eax
  int Segment; // edi
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // r8
  HLOCAL v17; // r12
  unsigned int v18; // ecx
  IUnknown **v19; // rbx
  const ITEMIDLIST *v20; // rcx
  LPITEMIDLIST ID; // rax
  IUnknown *v22; // rdx
  int v23; // eax
  _QWORD *v24; // rbx
  unsigned int v25; // r9d
  int v26; // r8d
  signed int v27; // eax
  signed int v28; // eax
  int v29; // r12d
  struct tagWIN32_FIND_DATA_EX *v30; // rbx
  struct tagWIN32_FIND_DATA_EX *v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v34; // [rsp+50h] [rbp-B0h] BYREF
  HWND hwndOwner; // [rsp+58h] [rbp-A8h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  void *v38; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *p_cb; // [rsp+78h] [rbp-88h] BYREF
  struct IBindCtx *v40; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  _NETRESOURCEW NetResource; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  hwndOwner = a2;
  v8 = a3;
  p_cb = a7;
  if ( a6 )
  {
    *a6 = 0LL;
    v34 = a4;
    if ( a4 )
    {
      if ( *a4 )
      {
        CFSFolder::CItemCacheCtx::SetItemCacheCtxFromBindCtx(this + 35, a3);
        v10 = (CFSFolder *)(this - 6);
        v11 = CFSFolder::_TrySimpleParse((CFSFolder *)(this - 6), a4, v8, a6);
        Segment = v11;
        if ( !v11 )
        {
          if ( a7 )
          {
            if ( *a7 )
            {
              ID = ILFindLastID((LPCITEMIDLIST)*a6);
              v22 = *this;
              p_cb = (unsigned int *)&ID->mkid.cb;
              ((void (__fastcall *)(IUnknown **, __int64, unsigned int **, unsigned int *))v22[9].lpVtbl)(
                this,
                1LL,
                &p_cb,
                a7);
            }
          }
          CFSFolder::_SetParseAndCreateItem((CFSFolder *)(this - 6), v8, (LPCITEMIDLIST)*a6);
          return (unsigned int)Segment;
        }
        if ( v11 != 1 )
          goto LABEL_26;
        v14 = -1LL;
        do
          ++v14;
        while ( a4[v14] );
        v15 = (unsigned int)(v14 + 1);
        Segment = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, v15, &hMem);
        if ( Segment < 0 )
          goto LABEL_27;
        v16 = (unsigned int)v15;
        v17 = hMem;
        Segment = NextSegment((const unsigned __int16 **)&v34, (unsigned __int16 *)hMem, v16, 1);
        if ( Segment < 0 )
        {
LABEL_25:
          LocalFree(v17);
LABEL_26:
          if ( Segment >= 0 )
            return (unsigned int)Segment;
LABEL_27:
          if ( *a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          return (unsigned int)Segment;
        }
        pidl = 0LL;
        v40 = 0LL;
        if ( v34 )
        {
          v18 = 0;
          LODWORD(v33) = 0;
          if ( ((_BYTE)this[61] & 0x20) != 0 )
          {
            Segment = CFSFolder::_CreateIDListFromName(
                        v10,
                        (unsigned __int16 *)v17,
                        16,
                        0,
                        v8,
                        (struct _ITEMID_CHILD **)&pidl);
LABEL_38:
            if ( (unsigned int)(Segment + 2147024894) <= 1 )
            {
              if ( (unsigned int)BindCtx_ContainsObject(v8, L"FindDataFullPath") )
              {
                Segment = -2147024891;
              }
              else if ( (int)CFSFolder::_GetFindDataByHandleFromName(v10, a4, (struct tagWIN32_FIND_DATA_EX **)&pv) >= 0 )
              {
                v23 = CreateFileSystemBindData(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &v38);
                v24 = pv;
                Segment = v23;
                if ( v23 >= 0 )
                {
                  Segment = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v38 + 24LL))(v38, pv);
                  if ( Segment >= 0 )
                  {
                    Segment = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v38 + 40LL))(v38, v24[74]);
                    if ( Segment >= 0 )
                    {
                      Segment = BindCtx_RegisterObjectParam_8(v8, L"FindDataFullPath", v38, &v40);
                      if ( Segment >= 0 )
                      {
                        v8 = v40;
                        Segment = -2147024891;
                      }
                    }
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
                }
                CoTaskMemFree(v24);
              }
            }
LABEL_16:
            if ( (unsigned int)IsNetworkAuthorizationError((unsigned int)Segment) )
            {
              if ( (_DWORD)v33 )
              {
                v19 = this;
                if ( ((_BYTE)this[61] & 0x20) != 0 )
                {
                  if ( (int)CFSFolder::_GetPath(v10, pszPath) >= 0
                    && PathIsUNCW(pszPath)
                    && PathCchAppend(pszPath, 0x104uLL, (PCWSTR)v17) >= 0 )
                  {
                    memset_0(&NetResource, 0, sizeof(NetResource));
                    NetResource.lpRemoteName = pszPath;
                    NetResource.dwType = 0;
                    v27 = WNetUseConnectionW(hwndOwner, &NetResource, 0LL, 0LL, hwndOwner != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
                    Segment = v27;
                    if ( v27 > 0 )
                      Segment = (unsigned __int16)v27 | 0x80070000;
                    if ( (Segment == -2147024629 || Segment == -2147024843)
                      && (int)CFSFolder::_GetPath(v10, pszPath) >= 0 )
                    {
                      memset_0(&NetResource, 0, sizeof(NetResource));
                      NetResource.lpRemoteName = pszPath;
                      NetResource.dwType = 0;
                      v28 = WNetUseConnectionW(
                              hwndOwner,
                              &NetResource,
                              0LL,
                              0LL,
                              hwndOwner != 0LL ? 8 : 0,
                              0LL,
                              0LL,
                              0LL);
                      Segment = v28;
                      if ( v28 > 0 )
                        Segment = (unsigned __int16)v28 | 0x80070000;
                    }
                    if ( Segment >= 0 )
                      Segment = CFSFolder::_CreateIDListFromName(
                                  v10,
                                  (unsigned __int16 *)v17,
                                  -1,
                                  (unsigned int)v33,
                                  v8,
                                  (struct _ITEMID_CHILD **)&pidl);
                  }
                  goto LABEL_19;
                }
                v29 = (unsigned int)SHSkipJunctionBinding(v8, 0LL) != 0 ? 1 : 7;
                if ( (int)GetFindDataFromBindCtx(v8, &v33) < 0
                  && (int)CFSFolder::_GetFindDataByHandleFromName(v10, (PCWSTR)hMem, &v33) < 0 )
                {
                  v17 = hMem;
                  goto LABEL_19;
                }
                v30 = v33;
                StringCchCopyW((char *)v33 + 44, 260LL, (char *)hMem);
                Segment = CFSFolder::_CreateIDListWithBindCtx(
                            (__int64)v10,
                            v30,
                            0LL,
                            0LL,
                            (__int64 *)v8,
                            v29,
                            (LPVOID *)&pidl);
                CoTaskMemFree(v30);
                v17 = hMem;
LABEL_18:
                v19 = this;
LABEL_19:
                v20 = pidl;
                *a6 = (struct _ITEMIDLIST_RELATIVE *)pidl;
                if ( Segment >= 0 )
                {
                  if ( v34 )
                  {
                    Segment = ((__int64 (__fastcall *)(IUnknown **, const ITEMIDLIST *, struct IBindCtx *, GUID *, HLOCAL *))(*v19)[5].lpVtbl)(
                                v19,
                                v20,
                                v8,
                                &GUID_000214e6_0000_0000_c000_000000000046,
                                &hMem);
                    if ( Segment >= 0 )
                    {
                      Segment = (*(__int64 (__fastcall **)(HLOCAL, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                                  hMem,
                                  hwndOwner,
                                  v8,
                                  v34,
                                  0LL,
                                  &pv,
                                  p_cb);
                      if ( Segment >= 0 )
                        Segment = _ILCombineAndFree((ITEMIDLIST *)*a6, (ITEMIDLIST *)pv, a6);
                      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
                    }
                  }
                  else
                  {
                    if ( p_cb && *p_cb )
                    {
                      ((void (__fastcall *)(IUnknown **, __int64, LPCITEMIDLIST *))(*v19)[9].lpVtbl)(v19, 1LL, &pidl);
                      v20 = pidl;
                    }
                    CFSFolder::_SetParseAndCreateItem(v10, v8, v20);
                  }
                }
                if ( v40 )
                  ((void (__fastcall *)(struct IBindCtx *))v40->lpVtbl->Release)(v40);
                goto LABEL_25;
              }
              v25 = 0;
              v26 = 16;
            }
            else
            {
              if ( (unsigned int)(Segment + 2147024894) > 1 )
                goto LABEL_18;
              if ( v34 )
                goto LABEL_18;
              if ( (BindCtx_GetMode(v8, 0LL) & 0x1000) == 0 )
                goto LABEL_18;
              if ( (unsigned int)BindCtx_ContainsObject(v8, L"Don't Force Create") )
                goto LABEL_18;
              v25 = (unsigned int)v33;
              v26 = 128;
            }
            Segment = CFSFolder::_CreateIDListFromName(
                        v10,
                        (unsigned __int16 *)v17,
                        v26,
                        v25,
                        v8,
                        (struct _ITEMID_CHILD **)&pidl);
            goto LABEL_18;
          }
        }
        else
        {
          v18 = 1;
          LODWORD(v33) = 1;
        }
        Segment = CFSFolder::_CreateIDListFromName(
                    v10,
                    (unsigned __int16 *)v17,
                    -1,
                    v18,
                    v8,
                    (struct _ITEMID_CHILD **)&pidl);
        if ( (_DWORD)v33 )
          goto LABEL_16;
        goto LABEL_38;
      }
    }
  }
  return 2147942487LL;
}
