/*
 * XREFs of ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18021BA2C (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z @ 0x18021FE54 (-SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z.c)
 *     IsNetworkAuthorizationError @ 0x18024589C (IsNetworkAuthorizationError.c)
 *     ?GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180420414 (-GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180425130 (-_CreateIDListFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180427010 (-_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C2D8 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHSkipJunctionBinding @ 0x1804F7C00 (SHSkipJunctionBinding.c)
 *     CreateFileSystemBindData @ 0x1804F9DA4 (CreateFileSystemBindData.c)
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
  struct IBindCtx *v8; // r14
  CFSFolder *v10; // r12
  int v11; // eax
  int Segment; // esi
  IBindCtx *ID; // rax
  IUnknown *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  int v17; // edi
  int v18; // r9d
  unsigned int v19; // r8d
  IUnknown **v20; // rbx
  signed int v21; // eax
  signed int v22; // eax
  int v23; // edi
  _BYTE *v24; // rbx
  struct _ITEMIDLIST_RELATIVE *v25; // rdi
  PCWSTR pszMore; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h]
  HWND hwndOwner; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMIDLIST_RELATIVE *v33; // [rsp+70h] [rbp-90h] BYREF
  LPBC v34; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE *v35; // [rsp+80h] [rbp-80h] BYREF
  struct IUnknown *v36; // [rsp+88h] [rbp-78h] BYREF
  _NETRESOURCEW NetResource; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  hwndOwner = a2;
  v8 = a3;
  v35 = (struct _ITEMIDLIST_RELATIVE *)a7;
  if ( a6 )
  {
    *a6 = 0LL;
    v29 = a4;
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
              ID = (IBindCtx *)ILFindLastID((LPCITEMIDLIST)*a6);
              v14 = *this;
              v34 = ID;
              ((void (__fastcall *)(IUnknown **, _QWORD, LPBC *, unsigned int *))v14[9].lpVtbl)(
                this,
                (unsigned int)(Segment + 1),
                &v34,
                a7);
            }
          }
          CFSFolder::_SetParseAndCreateItem((CFSFolder *)(this - 6), v8, *a6);
          return (unsigned int)Segment;
        }
        if ( v11 != 1 )
          goto LABEL_69;
        v15 = -1LL;
        do
          ++v15;
        while ( a4[v15] );
        v16 = (unsigned int)(v15 + 1);
        Segment = _AllocArray<unsigned short,CTLocalAllocPolicy>(0LL, 64, v16, &pszMore);
        if ( Segment < 0 )
          goto LABEL_70;
        Segment = NextSegment((const unsigned __int16 **)&v29, (unsigned __int16 *)pszMore, (unsigned int)v16, 1);
        if ( Segment < 0 )
        {
LABEL_68:
          LocalFree((HLOCAL)pszMore);
LABEL_69:
          if ( Segment >= 0 )
            return (unsigned int)Segment;
LABEL_70:
          if ( *a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          return (unsigned int)Segment;
        }
        v33 = 0LL;
        v34 = 0LL;
        if ( v29 )
        {
          v17 = 0;
          v30 = 0;
          if ( ((_BYTE)this[61] & 0x20) != 0 )
          {
            Segment = CFSFolder::_CreateIDListFromName(v10, pszMore, 0x10u, 0, v8, &v33);
LABEL_19:
            if ( (unsigned int)(Segment + 2147024894) <= 1 )
            {
              if ( (unsigned int)BindCtx_ContainsObject((__int64)v8, (__int64)L"FindDataFullPath") )
              {
                Segment = -2147024891;
              }
              else if ( (int)CFSFolder::_GetFindDataByHandleFromName(v10, a4, (struct tagWIN32_FIND_DATA_EX **)&pv) >= 0 )
              {
                Segment = CreateFileSystemBindData(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &v36);
                if ( Segment >= 0 )
                {
                  Segment = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID))v36->lpVtbl[1].QueryInterface)(v36, pv);
                  if ( Segment >= 0 )
                  {
                    Segment = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))v36->lpVtbl[1].Release)(
                                v36,
                                *((_QWORD *)pv + 74));
                    if ( Segment >= 0 )
                    {
                      Segment = BindCtx_RegisterObjectParam(v8, L"FindDataFullPath", v36, &v34);
                      if ( Segment >= 0 )
                      {
                        v8 = v34;
                        Segment = -2147024891;
                      }
                    }
                  }
                  ((void (__fastcall *)(struct IUnknown *))v36->lpVtbl->Release)(v36);
                  v17 = v30;
                }
                CoTaskMemFree(pv);
              }
            }
LABEL_30:
            if ( IsNetworkAuthorizationError(Segment) )
            {
              if ( v17 )
              {
                v20 = this;
                if ( ((_BYTE)this[61] & 0x20) != 0 )
                {
                  if ( (int)CFSFolder::_GetPath(v10, pszPath) >= 0
                    && PathIsUNCW(pszPath)
                    && PathCchAppend(pszPath, 0x104uLL, pszMore) >= 0 )
                  {
                    NetResource.dwScope = 0;
                    memset_0(&NetResource.dwType, 0, 0x2CuLL);
                    NetResource.lpRemoteName = pszPath;
                    NetResource.dwType = 0;
                    v21 = WNetUseConnectionW(hwndOwner, &NetResource, 0LL, 0LL, hwndOwner != 0LL ? 8 : 0, 0LL, 0LL, 0LL);
                    Segment = v21;
                    if ( v21 > 0 )
                      Segment = (unsigned __int16)v21 | 0x80070000;
                    if ( (Segment == -2147024629 || Segment == -2147024843)
                      && (int)CFSFolder::_GetPath(v10, pszPath) >= 0 )
                    {
                      memset_0(&NetResource, 0, sizeof(NetResource));
                      NetResource.lpRemoteName = pszPath;
                      NetResource.dwType = 0;
                      v22 = WNetUseConnectionW(
                              hwndOwner,
                              &NetResource,
                              0LL,
                              0LL,
                              hwndOwner != 0LL ? 8 : 0,
                              0LL,
                              0LL,
                              0LL);
                      Segment = v22;
                      if ( v22 > 0 )
                        Segment = (unsigned __int16)v22 | 0x80070000;
                    }
                    if ( Segment >= 0 )
                      Segment = CFSFolder::_CreateIDListFromName(v10, pszMore, 0xFFFFFFFF, v17, v8, &v33);
                  }
                  goto LABEL_56;
                }
                v23 = (unsigned int)SHSkipJunctionBinding(v8, 0LL) != 0 ? 1 : 7;
                if ( (int)GetFindDataFromBindCtx(v8, (struct tagWIN32_FIND_DATA_EX **)&pv) < 0
                  && (int)CFSFolder::_GetFindDataByHandleFromName(v10, pszMore, (struct tagWIN32_FIND_DATA_EX **)&pv) < 0 )
                {
LABEL_56:
                  v25 = v33;
                  *a6 = v33;
                  if ( Segment >= 0 )
                  {
                    if ( v29 )
                    {
                      Segment = ((__int64 (__fastcall *)(IUnknown **, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, LPVOID *))(*v20)[5].lpVtbl)(
                                  this,
                                  v25,
                                  v8,
                                  &GUID_000214e6_0000_0000_c000_000000000046,
                                  &pv);
                      if ( Segment >= 0 )
                      {
                        Segment = (*(__int64 (__fastcall **)(LPVOID, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)pv + 24LL))(
                                    pv,
                                    hwndOwner,
                                    v8,
                                    v29,
                                    0LL,
                                    &v35,
                                    v35);
                        if ( Segment >= 0 )
                          Segment = _ILCombineAndFree((ITEMIDLIST *)*a6, (ITEMIDLIST *)v35, (ITEMIDLIST **)a6);
                        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                      }
                    }
                    else
                    {
                      if ( v35 && *(_DWORD *)v35 )
                      {
                        ((void (__fastcall *)(IUnknown **, __int64, struct _ITEMIDLIST_RELATIVE **, struct _ITEMIDLIST_RELATIVE *))(*v20)[9].lpVtbl)(
                          this,
                          1LL,
                          &v33,
                          v35);
                        v25 = v33;
                      }
                      CFSFolder::_SetParseAndCreateItem(v10, v8, v25);
                    }
                  }
                  if ( v34 )
                    ((void (__fastcall *)(LPBC))v34->lpVtbl->Release)(v34);
                  goto LABEL_68;
                }
                v24 = pv;
                StringCchCopyW((char *)pv + 44, 260LL, (char *)pszMore);
                Segment = CFSFolder::_CreateIDListWithBindCtx((__int64)v10, v24, 0LL, 0LL, v8, v23, (LPVOID *)&v33);
                CoTaskMemFree(v24);
LABEL_55:
                v20 = this;
                goto LABEL_56;
              }
              v18 = 0;
              v19 = 16;
            }
            else
            {
              if ( (unsigned int)(Segment + 2147024894) > 1
                || v29
                || (BindCtx_GetMode((__int64)v8, 0) & 0x1000) == 0
                || (unsigned int)BindCtx_ContainsObject((__int64)v8, (__int64)L"Don't Force Create") )
              {
                goto LABEL_55;
              }
              v18 = v17;
              v19 = 128;
            }
            Segment = CFSFolder::_CreateIDListFromName(v10, pszMore, v19, v18, v8, &v33);
            goto LABEL_55;
          }
        }
        else
        {
          v17 = 1;
          v30 = 1;
        }
        Segment = CFSFolder::_CreateIDListFromName(v10, pszMore, 0xFFFFFFFF, v17, v8, &v33);
        if ( v17 )
          goto LABEL_30;
        goto LABEL_19;
      }
    }
  }
  return 2147942487LL;
}
