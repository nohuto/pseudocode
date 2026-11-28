/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AB60
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180256380 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18007FB60 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1803868C8 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18038B4A4 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18038B9AC (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBE8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_GetContextMenu(
        LPCITEMIDLIST *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        void **ppv)
{
  const struct _ITEMID_CHILD **v6; // r12
  unsigned __int64 v8; // r15
  unsigned int v10; // ebx
  unsigned __int64 v11; // r13
  CMergedFolder *v12; // rcx
  struct IShellFolder *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  bool v16; // zf
  const struct _ITEMID_CHILD **v17; // r15
  const struct _ITEMID_CHILD **v18; // rbx
  HWND v19; // rbx
  int IsFolder; // eax
  void *v21; // rcx
  unsigned int Instance; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  LPVOID *v24; // rdi
  LPVOID *v25; // rdi
  __int64 v26; // rsi
  struct _GUID *v28; // [rsp+28h] [rbp-D8h]
  struct _ITEMID_CHILD **v29; // [rsp+40h] [rbp-C0h]
  struct _GUID v30; // [rsp+48h] [rbp-B8h] BYREF
  void **v31; // [rsp+58h] [rbp-A8h]
  IID *v32; // [rsp+60h] [rbp-A0h]
  struct IShellFolder *v33; // [rsp+68h] [rbp-98h]
  HWND v34; // [rsp+70h] [rbp-90h]
  struct IShellFolder *v35; // [rsp+78h] [rbp-88h]
  const struct _ITEMID_CHILD **v36; // [rsp+80h] [rbp-80h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  void *lpMem; // [rsp+E0h] [rbp-20h] BYREF
  struct IContextMenu *v39; // [rsp+E8h] [rbp-18h] BYREF

  v6 = a4;
  v36 = a4;
  v8 = a3;
  *ppv = 0LL;
  v34 = a2;
  v32 = riid;
  v31 = ppv;
  if ( a3 != 1 || !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) || !*((_DWORD *)this + 40) )
  {
    v10 = -2147024882;
    v11 = v8;
    v29 = (struct _ITEMID_CHILD **)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v8, 8uLL));
    if ( !v29 )
      return v10;
    lpMem = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v8, 8uLL));
    if ( !lpMem )
    {
LABEL_37:
      CZeroInitNew::operator delete(v29);
      return v10;
    }
    v13 = 0LL;
    v14 = 0LL;
    v35 = 0LL;
    v15 = 0LL;
    v16 = (_DWORD)v8 == 0;
    v33 = 0LL;
    v17 = (const struct _ITEMID_CHILD **)lpMem;
    if ( !v16 )
    {
      v18 = v6;
      do
      {
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v18,
                    4u,
                    4u,
                    (struct IShellFolder **)v30.Data4,
                    (struct _ITEMID_CHILD **)&v30,
                    0LL,
                    1) >= 0 )
        {
          v29[v14] = *(struct _ITEMID_CHILD **)&v30.Data1;
          v14 = (unsigned int)(v14 + 1);
          v33 = *(struct IShellFolder **)v30.Data4;
        }
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v18,
                    4u,
                    0,
                    (struct IShellFolder **)v30.Data4,
                    (struct _ITEMID_CHILD **)&v30,
                    0LL,
                    1) >= 0 )
        {
          v17[v15] = *(const struct _ITEMID_CHILD **)&v30.Data1;
          v15 = (unsigned int)(v15 + 1);
          v35 = *(struct IShellFolder **)v30.Data4;
        }
        ++v18;
        --v11;
      }
      while ( v11 );
      v6 = v36;
      v13 = v33;
    }
    lpMem = 0LL;
    v19 = v34;
    if ( (_DWORD)v14 )
      CMergedFolder::_GetTargetUIObjectOf((CMergedFolder *)&lpMem, v13, v34, v14, v29, v28, &lpMem);
    v39 = 0LL;
    if ( (_DWORD)v15 )
      CMergedFolder::_GetTargetUIObjectOf(v12, v35, v19, v15, v17, v28, (void **)&v39);
    IsFolder = CMergedFolder::_IsFolder((CMergedFolder *)this, *v6);
    v21 = lpMem;
    if ( IsFolder && lpMem )
    {
      if ( v39 )
      {
        Instance = CMergedFldrContextMenu_CreateInstance(v19, (struct IContextMenu *)lpMem, v39, v32, v31);
LABEL_28:
        v10 = Instance;
LABEL_30:
        if ( (_DWORD)v14 )
        {
          v24 = (LPVOID *)v29;
          do
          {
            CoTaskMemFree(*v24++);
            --v14;
          }
          while ( v14 );
        }
        if ( (_DWORD)v15 )
        {
          v25 = (LPVOID *)v17;
          v26 = (unsigned int)v15;
          do
          {
            CoTaskMemFree(*v25++);
            --v26;
          }
          while ( v26 );
        }
        SafeRelease<IShellItemArray>((__int64 *)&lpMem);
        SafeRelease<IShellItemArray>((__int64 *)&v39);
        CZeroInitNew::operator delete(v17);
        goto LABEL_37;
      }
    }
    else if ( v39 )
    {
      lpVtbl = v39->lpVtbl;
      v21 = v39;
LABEL_27:
      Instance = ((__int64 (__fastcall *)(void *, IID *, void **))lpVtbl->QueryInterface)(v21, v32, v31);
      goto LABEL_28;
    }
    if ( !lpMem )
    {
      v10 = -2147467259;
      goto LABEL_30;
    }
    lpVtbl = *(struct IContextMenuVtbl **)lpMem;
    goto LABEL_27;
  }
  pdcm.pidlFolder = this[11];
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = (IShellFolder *)this;
  pdcm.cidl = 1;
  pdcm.apidl = (LPCITEMIDLIST *)v6;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
