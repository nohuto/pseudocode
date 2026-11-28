/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802F428C
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F1070 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802F4240 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1802F5980 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1802F5E04 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F5E20 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F5F80 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802F6458 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  CMergedFolder *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  unsigned __int16 v10; // di
  int v11; // r9d
  int v12; // ecx
  unsigned __int16 v13; // ax
  int v14; // ebx
  int v15; // eax
  CMergedFolder *v16; // rcx
  ITEMIDLIST *v17; // r12
  struct IShellFolder *v18; // r15
  ITEMIDLIST *v19; // r14
  CMergedFolder *v20; // rcx
  struct IBindCtx *v21; // r8
  int v22; // ebx
  struct IBindCtx *v23; // r8
  int v24; // edx
  int v25; // r8d
  int v26; // eax
  int v27; // r8d
  CMergedFolder *v28; // rcx
  CMergedFolder *v29; // rcx
  struct IBindCtx *v30; // r8
  int v31; // ebx
  struct IBindCtx *v32; // r8
  int v33; // eax
  struct CMergedFldrNamespace *v34; // r13
  int v35; // edx
  int v36; // ecx
  int v37; // edx
  unsigned __int16 v38; // ax
  int v39; // eax
  bool v40; // sf
  struct IShellFolder *v42; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v43; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v44; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_RELATIVE *v45; // [rsp+58h] [rbp-A8h]
  struct _ITEMID_CHILD *Buf1; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v49 = a2;
  v45 = a4;
  v10 = -1;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v11) < 0
    || ((v12 = StrCmpIW(psz1, psz2), v12 >= 0) ? (v13 = v12 > 0) : (v13 = -1), (v14 = v13) == 0) )
  {
    v14 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &v48, &Buf1, &v44, 0);
    if ( v14 >= 0 )
    {
      v15 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v42, (struct _ITEMID_CHILD **)&pv, &v43, 0);
      v17 = (ITEMIDLIST *)Buf1;
      v14 = v15;
      if ( v15 < 0 )
      {
LABEL_51:
        CoTaskMemFree(v17);
        return (unsigned int)v14;
      }
      v18 = v48;
      v19 = (ITEMIDLIST *)pv;
      if ( v48 == v42 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v16, a3) && !(unsigned int)CMergedFolder::_IsSimple(v20, v45) )
        {
          v22 = SHGetAttributesWithBindCtx(v18, v17, v21, 0x20000000) != 0;
          v24 = SHGetAttributesWithBindCtx(v42, v19, v23, 0x20000000) != 0;
          v25 = -v24;
          if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
            v25 = v24;
          v26 = -v22;
          if ( (*((_DWORD *)v44 + 8) & 8) == 0 )
            v26 = v22;
          v27 = v25 - v26;
          if ( v27 >= 0 )
            v10 = v27 > 0;
          v14 = v10;
        }
        if ( !v14 )
          v14 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v18->lpVtbl->CompareIDs)(
                  v18,
                  v49,
                  v17,
                  v19);
        goto LABEL_50;
      }
      v28 = (CMergedFolder *)*((unsigned int *)v44 + 8);
      if ( ((*((_BYTE *)v43 + 32) ^ *((_BYTE *)v44 + 32)) & 1) != 0 )
      {
        v14 = (unsigned __int16)(((unsigned __int8)v28 & 1) != 0 ? 1 : -1);
LABEL_50:
        CoTaskMemFree(v19);
        goto LABEL_51;
      }
      if ( (unsigned int)CMergedFolder::_IsSimple(v28, a3) || (unsigned int)CMergedFolder::_IsSimple(v29, v45) )
      {
        v34 = v43;
        v14 = 0;
      }
      else
      {
        v31 = SHGetAttributesWithBindCtx(v18, v17, v30, 0x20000000) != 0;
        v33 = SHGetAttributesWithBindCtx(v42, v19, v32, 0x20000000);
        v34 = v43;
        v35 = -(v33 != 0);
        if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
          v35 = v33 != 0;
        v36 = -v31;
        if ( (*((_DWORD *)v44 + 8) & 8) == 0 )
          v36 = v31;
        v37 = v35 - v36;
        if ( v37 >= 0 )
          v38 = v37 > 0;
        else
          v38 = -1;
        v14 = v38;
      }
      if ( v14
        || DisplayNameOfW((CControlPanelCategoryFolder *)v18, (const struct _ITEMID_CHILD *)v17, 1LL, psz2, 0x104u) < 0
        || DisplayNameOfW((CControlPanelCategoryFolder *)v42, (const struct _ITEMID_CHILD *)v19, 1LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_50;
      }
      v39 = StrCmpW(psz2, psz1);
      v40 = v39 < 0;
      if ( !v39 )
      {
        if ( DisplayNameOfW(
               (CControlPanelCategoryFolder *)v18,
               (const struct _ITEMID_CHILD *)v17,
               32769LL,
               psz2,
               0x104u) < 0
          || DisplayNameOfW(
               (CControlPanelCategoryFolder *)v42,
               (const struct _ITEMID_CHILD *)v19,
               32769LL,
               psz1,
               0x104u) < 0 )
        {
          goto LABEL_48;
        }
        v39 = lstrcmpW(psz2, psz1);
        v40 = v39 < 0;
        if ( !v39 )
        {
          if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v44, v34) )
            goto LABEL_48;
          v39 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v17,
                  (const struct _ITEMID_CHILD *)v19);
          v40 = v39 < 0;
        }
      }
      if ( v40 )
      {
LABEL_49:
        v14 = v10;
        goto LABEL_50;
      }
      if ( v39 > 0 )
      {
        v10 = 1;
        goto LABEL_49;
      }
LABEL_48:
      v10 = 0;
      goto LABEL_49;
    }
  }
  return (unsigned int)v14;
}
