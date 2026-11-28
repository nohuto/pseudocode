/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F57FC
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802F2280 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802F09F0 (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F6174 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802F66B8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F6908 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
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
  const struct _ITEMID_CHILD **v12; // rax
  CMergedFolder *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r14
  const struct _ITEMID_CHILD **v16; // rbx
  const struct _ITEMID_CHILD **v17; // r15
  HWND v18; // rbx
  unsigned int Instance; // eax
  LPVOID *v20; // rdi
  LPVOID *v21; // rdi
  __int64 v22; // rsi
  struct _GUID *v24; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem; // [rsp+40h] [rbp-C0h]
  const struct _ITEMID_CHILD **v26; // [rsp+58h] [rbp-A8h]
  struct _GUID v27; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellFolder *v28; // [rsp+70h] [rbp-90h]
  HWND v29; // [rsp+78h] [rbp-88h]
  CMergedFolder *v30; // [rsp+80h] [rbp-80h]
  const struct _ITEMID_CHILD **v31; // [rsp+88h] [rbp-78h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+E0h] [rbp-20h] BYREF
  struct IContextMenu *v34; // [rsp+E8h] [rbp-18h] BYREF

  v6 = a4;
  v31 = a4;
  v8 = a3;
  *ppv = 0LL;
  v29 = a2;
  if ( a3 != 1 || !CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) || !*((_DWORD *)this + 40) )
  {
    v10 = -2147024882;
    v11 = v8;
    lpMem = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v8, 8uLL));
    if ( !lpMem )
      return v10;
    v12 = (const struct _ITEMID_CHILD **)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v8, 8uLL));
    v26 = v12;
    if ( !v12 )
    {
LABEL_36:
      CZeroInitNew::operator delete(lpMem);
      return v10;
    }
    v13 = 0LL;
    v14 = 0LL;
    v28 = 0LL;
    v15 = 0LL;
    v30 = 0LL;
    if ( (_DWORD)v8 )
    {
      v16 = v6;
      v17 = v12;
      do
      {
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v16,
                    4u,
                    4u,
                    (struct IShellFolder **)v27.Data4,
                    (struct _ITEMID_CHILD **)&v27,
                    0LL,
                    1) >= 0 )
        {
          *((_QWORD *)lpMem + v14) = *(_QWORD *)&v27.Data1;
          v14 = (unsigned int)(v14 + 1);
          v30 = *(CMergedFolder **)v27.Data4;
        }
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v16,
                    4u,
                    0,
                    (struct IShellFolder **)v27.Data4,
                    (struct _ITEMID_CHILD **)&v27,
                    0LL,
                    1) >= 0 )
        {
          v17[v15] = *(const struct _ITEMID_CHILD **)&v27.Data1;
          v15 = (unsigned int)(v15 + 1);
          v28 = *(struct IShellFolder **)v27.Data4;
        }
        ++v16;
        --v11;
      }
      while ( v11 );
      v6 = v31;
      v13 = v30;
    }
    v34 = 0LL;
    v18 = v29;
    if ( (_DWORD)v14 )
      CMergedFolder::_GetTargetUIObjectOf(
        v13,
        (struct IShellFolder *)v13,
        v29,
        v14,
        (const struct _ITEMID_CHILD *const *)lpMem,
        v24,
        (void **)&v34);
    pInvokeSetting = 0LL;
    if ( (_DWORD)v15 )
      CMergedFolder::_GetTargetUIObjectOf(v13, v28, v18, v15, v26, v24, (void **)&pInvokeSetting);
    if ( CMergedFolder::_IsFolder((CMergedFolder *)this, *v6) && v34 )
    {
      if ( pInvokeSetting )
      {
        Instance = CMergedFldrContextMenu_CreateInstance(v18, v34, (struct IContextMenu *)pInvokeSetting, riid, ppv);
        goto LABEL_27;
      }
    }
    else if ( pInvokeSetting )
    {
      Instance = (**(__int64 (__fastcall ***)(PPROG_INVOKE_SETTING, struct _GUID *, void **))pInvokeSetting)(
                   pInvokeSetting,
                   riid,
                   ppv);
      goto LABEL_27;
    }
    if ( !v34 )
    {
      v10 = -2147467259;
      goto LABEL_29;
    }
    Instance = ((__int64 (__fastcall *)(struct IContextMenu *, struct _GUID *, void **))v34->lpVtbl->QueryInterface)(
                 v34,
                 riid,
                 ppv);
LABEL_27:
    v10 = Instance;
LABEL_29:
    if ( (_DWORD)v14 )
    {
      v20 = (LPVOID *)lpMem;
      do
      {
        CoTaskMemFree(*v20++);
        --v14;
      }
      while ( v14 );
    }
    if ( (_DWORD)v15 )
    {
      v21 = (LPVOID *)v26;
      v22 = (unsigned int)v15;
      do
      {
        CoTaskMemFree(*v21++);
        --v22;
      }
      while ( v22 );
    }
    SafeRelease<IShellFolder3>((__int64 *)&v34);
    SafeRelease<IShellFolder3>((__int64 *)&pInvokeSetting);
    CZeroInitNew::operator delete(v26);
    goto LABEL_36;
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
