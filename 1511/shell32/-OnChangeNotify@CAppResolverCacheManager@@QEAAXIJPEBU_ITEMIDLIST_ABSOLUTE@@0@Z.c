/*
 * XREFs of ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800A3400
 * Callers:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18006B208 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3250 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180594A90 (-OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCompareIDs @ 0x1800FBF40 (SHCompareIDs.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     Template_zd @ 0x1801608F0 (Template_zd.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

void __fastcall CAppResolverCacheManager::OnChangeNotify(
        CAppResolverCacheManager *this,
        int a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *a5)
{
  const struct _ITEMIDLIST_ABSOLUTE *v5; // r12
  CAppResolverCacheManager *v8; // r15
  unsigned int v9; // eax
  _DWORD *v10; // rcx
  const bool *v11; // rsi
  __int64 v12; // rax
  bool v13; // al
  __int64 v14; // rdi
  bool v15; // di
  unsigned int v16; // r13d
  __int64 v17; // rax
  HRESULT v18; // eax
  const ITEMIDLIST *v19; // rsi
  HRESULT v20; // r15d
  const struct _ITEMIDLIST_ABSOLUTE *v21; // rdx
  unsigned int v22; // r8d
  unsigned __int16 v23; // ax
  size_t v24; // r15
  _WORD *v25; // r14
  size_t v26; // r12
  unsigned __int16 v27; // ax
  _WORD *v28; // rcx
  _WORD *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  USHORT cb; // ax
  const ITEMIDLIST *v33; // rcx
  IShellFolder *v34; // r14
  _WORD *v35; // rax
  HRESULT v36; // edi
  USHORT v37; // ax
  ITEMIDLIST *i; // rcx
  __int64 v39; // rbx
  int v40; // esi
  void *v41; // rdi
  bool v42; // si
  unsigned int v43; // ebx
  __int64 v44; // rdx
  HRESULT v45; // eax
  bool v46; // zf
  int v47; // eax
  wchar_t *v48; // rax
  __int64 v49; // rcx
  void **ppv; // [rsp+20h] [rbp-E0h]
  bool v51; // [rsp+30h] [rbp-D0h]
  _DWORD v52[3]; // [rsp+34h] [rbp-CCh] BYREF
  CAppResolverCacheManager *v53; // [rsp+40h] [rbp-C0h]
  unsigned int v54; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h]
  LPCITEMIDLIST v58; // [rsp+68h] [rbp-98h]
  _DWORD *v59; // [rsp+70h] [rbp-90h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-88h]
  STRRET pstr; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v62; // [rsp+190h] [rbp+90h] BYREF
  LPMALLOC ppMalloc; // [rsp+198h] [rbp+98h] BYREF
  void *v64[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszBuf[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v5 = a4;
  v58 = a5;
  Src = a4;
  v54 = a3;
  v8 = this;
  v53 = this;
  if ( a3 != 0x8000000 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v9 = 0;
    v10 = (_DWORD *)((char *)v8 + 336);
    while ( *v10 != a2 )
    {
      ++v9;
      ++v10;
      if ( v9 >= 0xA )
        goto LABEL_71;
    }
    v57 = v9;
    v11 = &CAppResolverCacheManager::c_rgrfi + 16 * v9;
    v12 = **(_QWORD **)v11 - *(_QWORD *)&FOLDERID_ApplicationShortcuts.Data1;
    if ( !v12 )
      v12 = *(_QWORD *)(*(_QWORD *)v11 + 8LL) - *(_QWORD *)FOLDERID_ApplicationShortcuts.Data4;
    v13 = v12 == 0;
    v14 = *((_QWORD *)v8 + 4);
    v51 = v13;
    if ( v14 && !v13 )
      (*(void (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(
        v14,
        a3,
        v5,
        a5);
    v15 = 0;
    pszBuf[0] = 0;
    v46 = *((_DWORD *)v8 + v57 + 74) == 3;
    v16 = 0;
    v59 = (_DWORD *)((char *)v8 + 4 * v57 + 296);
    if ( v46 )
      goto LABEL_71;
    v17 = **(_QWORD **)v11 - *(_QWORD *)&FOLDERID_Games.Data1;
    if ( !v17 )
      v17 = *(_QWORD *)(*(_QWORD *)v11 + 8LL) - *(_QWORD *)FOLDERID_Games.Data4;
    if ( !v17 )
    {
      v15 = 1;
      goto LABEL_80;
    }
    if ( a3 != 0x2000 && a3 - 1 > 1 && a3 != 4 && a3 != 4096 )
      goto LABEL_69;
    pszBuf[0] = 0;
    v16 = 1610678272;
    v18 = CoInitializeEx(0LL, 6u);
    v52[0] = v18;
    if ( v18 == 1 )
    {
      v52[0] = 0;
    }
    else if ( v18 == -2147417850 )
    {
      v45 = CoInitializeEx(0LL, 4u);
      if ( v45 == 1 )
      {
        v52[0] = 0;
      }
      else
      {
        if ( v45 == -2147417850 )
          v45 = 1;
        v52[0] = v45;
      }
    }
    *(_QWORD *)&v52[1] = 0LL;
    v19 = 0LL;
    v20 = -2147024809;
    if ( v5 )
    {
      v21 = v5;
      v22 = 2;
      do
      {
        v23 = *(_WORD *)v21;
        if ( !*(_WORD *)v21 )
          break;
        v22 += v23;
        v21 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v21 + v23);
      }
      while ( v21 );
      v24 = v22;
      v25 = CoTaskMemAlloc(v22);
      if ( v25 )
      {
        v26 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v26 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v25);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v25, 0, v26);
        v5 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        memcpy_0(v25, Src, v24);
        if ( *v25 )
        {
          v27 = *v25;
          v28 = v25;
          do
          {
            v29 = v28;
            v28 = (_WORD *)((char *)v28 + v27);
            v27 = *v28;
          }
          while ( *v28 );
          *v29 = 0;
        }
        *(_QWORD *)&v52[1] = 0LL;
        v20 = STORAGE_SHGetDesktopFolderWorker(&v62);
        if ( v20 >= 0 )
        {
          v30 = *v62;
          if ( *v25 )
            v31 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, _DWORD *))(v30 + 40))(
                    v62,
                    v25,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v52[1]);
          else
            v31 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _DWORD *))v30)(
                    v62,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v52[1]);
          v20 = v31;
          if ( v31 >= 0 && !*(_QWORD *)&v52[1] )
            v20 = -2147467259;
          (*(void (__fastcall **)(__int64 *))(*v62 + 16))(v62);
        }
        CoTaskMemFree(v25);
        if ( v20 < 0 )
          goto LABEL_57;
        cb = *(_WORD *)v5;
        v33 = (const ITEMIDLIST *)v5;
        v19 = (const ITEMIDLIST *)v5;
        if ( *(_WORD *)v5 )
        {
          do
          {
            v19 = v33;
            v33 = (const ITEMIDLIST *)((char *)v33 + cb);
            cb = v33->mkid.cb;
          }
          while ( v33->mkid.cb );
        }
      }
      else
      {
        v20 = -2147024882;
      }
    }
    if ( v20 >= 0 )
    {
      pszBuf[0] = 0;
      v20 = (*(__int64 (__fastcall **)(_QWORD, const ITEMIDLIST *, __int64, STRRET *))(**(_QWORD **)&v52[1] + 88LL))(
              *(_QWORD *)&v52[1],
              v19,
              0x8000LL,
              &pstr);
      if ( v20 >= 0 )
        v20 = StrRetToBufW(&pstr, v19, pszBuf, 0x104u);
      v34 = *(IShellFolder **)&v52[1];
      if ( v20 < 0 )
        goto LABEL_56;
      v64[0] = 0LL;
      v16 = 0;
      Src = 0LL;
      if ( !v19 )
        goto LABEL_56;
      if ( !*(_QWORD *)&v52[1]
        || v19->mkid.cb && (v35 = (USHORT *)((char *)&v19->mkid.cb + v19->mkid.cb)) != 0LL && *v35 )
      {
        if ( (int)SHILCloneParent(v19, &pidl) < 0 )
        {
LABEL_55:
          v34 = *(IShellFolder **)&v52[1];
LABEL_56:
          ((void (__fastcall *)(IShellFolder *))v34->lpVtbl->Release)(v34);
          goto LABEL_57;
        }
        v36 = SHBindToObject(v34, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v64);
        CoTaskMemFree((LPVOID)pidl);
      }
      else
      {
        v36 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))&v52[1])(
                *(_QWORD *)&v52[1],
                &GUID_000214e6_0000_0000_c000_000000000046,
                v64);
      }
      if ( v36 >= 0 )
      {
        v37 = v19->mkid.cb;
        for ( i = (ITEMIDLIST *)v19; v19->mkid.cb; v37 = v19->mkid.cb )
        {
          i = (ITEMIDLIST *)v19;
          v19 = (const ITEMIDLIST *)((char *)v19 + v37);
        }
        Src = i;
        LODWORD(pidl) = 1610678272;
        if ( (*(int (__fastcall **)(void *, __int64, void **, LPCITEMIDLIST *))(*(_QWORD *)v64[0] + 72LL))(
               v64[0],
               1LL,
               &Src,
               &pidl) >= 0 )
          v16 = (unsigned int)pidl & 0x60010000;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v64[0] + 16LL))(v64[0]);
      }
      goto LABEL_55;
    }
LABEL_57:
    if ( !v52[0] )
      CoUninitialize();
    if ( v20 < 0 )
      goto LABEL_68;
    switch ( v54 )
    {
      case 0x2000u:
        v8 = v53;
        if ( v16 != 1073807360 )
        {
          v39 = *((_QWORD *)v53 + 3 * v57 + 49);
          if ( !v39 )
            goto LABEL_68;
          v64[0] = 0LL;
          v40 = STORAGE_SHGetDesktopFolderWorker(v64);
          if ( v40 >= 0 )
            v40 = SHCompareIDs(v64[0], 0x10000000LL, v5, v39, 0LL);
          v41 = v64[0];
          if ( v64[0] )
          {
            v64[0] = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
          }
          if ( v40 )
            goto LABEL_68;
        }
        v15 = 1;
LABEL_80:
        *v59 = 0;
        v42 = v51;
        if ( v51 )
          v44 = 128LL;
        else
          v44 = 16LL;
        CAppResolverCacheManager::RefreshCache(v8, v44);
        goto LABEL_70;
      case 1u:
        v15 = v16 == 1073807360;
        if ( v16 != 1073807360 )
        {
          v52[0] = 1610678272;
          v47 = SHGetNameAndFlagsW(v58, (__int64)v52);
          v16 = v52[0];
          if ( v47 < 0 )
            goto LABEL_69;
          v46 = v52[0] == 1073807360;
          goto LABEL_103;
        }
        break;
      case 2u:
      case 4u:
        v15 = v16 == 1073807360;
        if ( v16 != 1073807360 )
          goto LABEL_69;
        break;
      default:
        v46 = v54 == 4096;
LABEL_103:
        if ( !v46 )
        {
LABEL_68:
          v15 = 0;
LABEL_69:
          v42 = v51;
LABEL_70:
          v43 = v54;
          LODWORD(ppv) = v15;
          AppResolverTraceInfo((wchar_t *)L"-ARC: Change notify=%d; Item: (%x) %s; need scan=%x", v54, v16, pszBuf, ppv);
          if ( v42 && v15 )
          {
            v48 = wcsstr(pszBuf, L"Application Shortcuts");
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
              Template_zd(v49, &Shell32_AppResolverCache_OnChangeNotify_Info, v48, v43);
          }
LABEL_71:
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        v15 = 1;
        break;
    }
    v8 = v53;
    goto LABEL_80;
  }
}
