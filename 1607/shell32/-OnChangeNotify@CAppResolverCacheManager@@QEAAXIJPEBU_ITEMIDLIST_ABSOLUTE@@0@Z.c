/*
 * XREFs of ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18005839C (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 *     ?OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1805689B0 (-OnChangeNotify@CAppResolver@@UEAAJIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheManager::OnChangeNotify(
        CAppResolverCacheManager *this,
        int a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *a5)
{
  _DWORD *v9; // rax
  unsigned int i; // ebx
  __int64 v11; // rcx
  unsigned int v12; // esi
  bool v13; // di
  _QWORD *v14; // rcx
  __int64 v15; // rax
  IShellFolder *v16; // rcx
  const ITEMIDLIST *v17; // r14
  HRESULT v18; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rcx
  unsigned int v20; // edx
  size_t v21; // r12
  size_t v22; // rbx
  _WORD *v23; // r15
  unsigned __int16 v24; // ax
  _WORD *v25; // rcx
  _WORD *v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  unsigned __int16 v29; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v30; // rcx
  IShellFolder *v31; // r15
  _WORD *v32; // rax
  HRESULT v33; // r12d
  const ITEMIDLIST *v34; // rcx
  __int64 v35; // r14
  const struct _ITEMIDLIST_RELATIVE *v36; // rdi
  int v37; // ebx
  struct IShellFolder *v38; // rcx
  int v39; // eax
  int v40; // eax
  void **ppv; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  int v43; // [rsp+38h] [rbp-C8h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+58h] [rbp-A8h]
  IShellFolder *psf; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v48; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-90h] BYREF
  const ITEMIDLIST *v50; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp-80h] BYREF
  struct IShellFolder *v52; // [rsp+88h] [rbp-78h] BYREF
  STRRET pstr; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszBuf[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( a3 != 0x8000000 )
  {
    lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v9 = (_DWORD *)((char *)this + 284);
    for ( i = 0; i < 9; ++i )
    {
      if ( *v9 == a2 )
        break;
      ++v9;
    }
    if ( i >= 9 )
      goto LABEL_72;
    v11 = *((_QWORD *)this + 4);
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *))(*(_QWORD *)v11 + 24LL))(
        v11,
        a3,
        a4,
        a5);
    v12 = 0;
    v13 = 0;
    pszBuf[0] = 0;
    v42 = i;
    if ( *((_DWORD *)this + i + 62) == 3 )
      goto LABEL_72;
    v14 = (_QWORD *)*((_QWORD *)&CAppResolverCacheManager::c_rgrfi + 2 * i);
    v15 = *v14 - *(_QWORD *)&FOLDERID_Games.Data1;
    if ( *v14 == *(_QWORD *)&FOLDERID_Games.Data1 )
      v15 = v14[1] - *(_QWORD *)FOLDERID_Games.Data4;
    if ( !v15 )
    {
      v13 = 1;
      goto LABEL_80;
    }
    if ( a3 != 0x2000 )
    {
      if ( a3 > 0x10 || (v39 = 65558, !_bittest(&v39, a3)) )
      {
        if ( a3 != 4096 )
          goto LABEL_71;
      }
    }
    v12 = 1610678272;
    pszBuf[0] = 0;
    v43 = SHCoInitialize();
    v16 = 0LL;
    psf = 0LL;
    v17 = 0LL;
    v18 = -2147024809;
    if ( a4 )
    {
      v19 = a4;
      v20 = 2;
      v21 = 0LL;
      do
      {
        if ( !*(_WORD *)v19 )
          break;
        v20 += *(unsigned __int16 *)v19;
        v19 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v19 + *(unsigned __int16 *)v19);
      }
      while ( v19 );
      v22 = v20;
      v23 = CoTaskMemAlloc(v20);
      if ( !v23 )
      {
        v18 = -2147024882;
LABEL_54:
        if ( !v43 )
          CoUninitialize();
        if ( v18 < 0 )
          goto LABEL_71;
        switch ( a3 )
        {
          case 1u:
            v13 = v12 == 1073807360;
            if ( v12 == 1073807360 )
              goto LABEL_80;
            LODWORD(pidl) = 1610678272;
            v40 = SHGetNameAndFlagsW(a5, 0x8000u, pszBuf, 0x104u, (unsigned int *)&pidl);
            v12 = (unsigned int)pidl;
            if ( v40 >= 0 )
            {
              if ( (_DWORD)pidl == 1073807360 )
              {
LABEL_83:
                v13 = 1;
LABEL_80:
                v35 = v42;
                goto LABEL_81;
              }
              v13 = 0;
            }
            break;
          case 2u:
          case 4u:
            v13 = v12 == 1073807360;
            break;
          case 0x10u:
          case 0x1000u:
            goto LABEL_83;
          case 0x2000u:
            v35 = v42;
            if ( v12 != 1073807360 )
            {
              v36 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 3 * v42 + 42);
              if ( !v36 )
                goto LABEL_70;
              v52 = 0LL;
              v37 = STORAGE_SHGetDesktopFolderWorker(&v52);
              if ( v37 >= 0 )
                v37 = SHCompareIDs(v52, 0x10000000LL, a4, v36, 0LL);
              v38 = v52;
              if ( v52 )
              {
                v52 = 0LL;
                ((void (__fastcall *)(struct IShellFolder *))v38->lpVtbl->Release)(v38);
              }
              if ( v37 )
              {
LABEL_70:
                v13 = 0;
                goto LABEL_71;
              }
            }
            v13 = 1;
LABEL_81:
            *((_DWORD *)this + v35 + 62) = 0;
            CAppResolverCacheManager::RefreshCache(this, 16LL);
            goto LABEL_71;
          default:
LABEL_71:
            LODWORD(ppv) = v13;
            AppResolverTraceInfo(
              (wchar_t *)L"-ARC: Change notify=%d; Item: (%x) %s; need scan=%x",
              a3,
              v12,
              pszBuf,
              ppv);
LABEL_72:
            LeaveCriticalSection(lpCriticalSection);
            return;
        }
        if ( !v13 )
          goto LABEL_71;
        goto LABEL_80;
      }
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v21 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v23);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v23, 0, v21);
      memcpy_0(v23, a4, v22);
      if ( *v23 )
      {
        v24 = *v23;
        v25 = v23;
        do
        {
          v26 = v25;
          v25 = (_WORD *)((char *)v25 + v24);
          v24 = *v25;
        }
        while ( *v25 );
        *v26 = 0;
      }
      psf = 0LL;
      v18 = STORAGE_SHGetDesktopFolderWorker(&v48);
      if ( v18 >= 0 )
      {
        v27 = *v48;
        if ( *v23 )
          v28 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, IShellFolder **))(v27 + 40))(
                  v48,
                  v23,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psf);
        else
          v28 = (*(__int64 (__fastcall **)(__int64 *, GUID *, IShellFolder **))v27)(
                  v48,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psf);
        v18 = v28;
        if ( v28 >= 0 && !psf )
          v18 = -2147467259;
        (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
      }
      CoTaskMemFree(v23);
      if ( v18 < 0 )
      {
        v16 = psf;
      }
      else
      {
        v29 = *(_WORD *)a4;
        v30 = a4;
        v17 = (const ITEMIDLIST *)a4;
        while ( v29 )
        {
          v17 = (const ITEMIDLIST *)v30;
          v30 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v30 + v29);
          v29 = *(_WORD *)v30;
        }
        v16 = psf;
      }
    }
    if ( v18 < 0 )
      goto LABEL_54;
    pszBuf[0] = 0;
    v18 = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))v16->lpVtbl->GetDisplayNameOf)(
            v16,
            v17,
            0x8000LL,
            &pstr);
    if ( v18 >= 0 )
      v18 = StrRetToBufW(&pstr, v17, pszBuf, 0x104u);
    v31 = psf;
    if ( v18 < 0 || (v52 = 0LL, v12 = 0, v50 = 0LL, !v17) )
    {
LABEL_53:
      ((void (__fastcall *)(IShellFolder *))v31->lpVtbl->Release)(v31);
      goto LABEL_54;
    }
    if ( !psf || v17->mkid.cb && (v32 = (USHORT *)((char *)&v17->mkid.cb + v17->mkid.cb)) != 0LL && *v32 )
    {
      if ( (int)SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v17, (struct _ITEMIDLIST_RELATIVE **)&pidl) < 0 )
      {
LABEL_52:
        v31 = psf;
        goto LABEL_53;
      }
      v33 = SHBindToObject(v31, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v52);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v33 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, struct IShellFolder **))psf->lpVtbl->QueryInterface)(
              psf,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v52);
    }
    if ( v33 >= 0 )
    {
      v34 = v17;
      while ( v17->mkid.cb )
      {
        v34 = v17;
        v17 = (const ITEMIDLIST *)((char *)v17 + v17->mkid.cb);
      }
      v50 = v34;
      LODWORD(pidl) = 1610678272;
      if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const ITEMIDLIST **, LPCITEMIDLIST *))v52->lpVtbl->GetAttributesOf)(
             v52,
             1LL,
             &v50,
             &pidl) >= 0 )
        v12 = (unsigned int)pidl & 0x60010000;
      ((void (__fastcall *)(struct IShellFolder *))v52->lpVtbl->Release)(v52);
    }
    goto LABEL_52;
  }
}
