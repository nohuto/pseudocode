/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802F207C
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802EEE70 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802F2030 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1802F37C0 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1802F3C34 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F3C50 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F3DB0 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802F4298 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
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
  int v10; // r9d
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  CMergedFolder *v14; // rcx
  ITEMIDLIST *v15; // r12
  struct IShellFolder *v16; // r15
  ITEMIDLIST *v17; // r14
  CMergedFolder *v18; // rcx
  struct IBindCtx *v19; // r8
  int v20; // ebx
  struct IBindCtx *v21; // r8
  int v22; // r8d
  int v23; // eax
  int v24; // r8d
  unsigned __int16 v25; // di
  CMergedFolder *v26; // rcx
  int IsSimple; // eax
  CMergedFolder *v28; // rcx
  __int64 v29; // r8
  unsigned __int16 v30; // di
  int v31; // ebx
  struct IBindCtx *v32; // r8
  struct CMergedFldrNamespace *v33; // r13
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  unsigned __int16 v37; // ax
  int v38; // ebx
  struct _ITEMID_CHILD *Buf1; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v41; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v42; // [rsp+50h] [rbp-B0h] BYREF
  struct CMergedFldrNamespace *v43; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellFolder *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v46 = a2;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v10) < 0
    || ((v11 = StrCmpIW(psz1, psz2), v11 >= 0) ? (v12 = v11 > 0) : (v12 = 0xFFFF), !v12) )
  {
    v12 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &v45, &Buf1, &v43, 0);
    if ( v12 >= 0 )
    {
      v13 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v41, (struct _ITEMID_CHILD **)&pv, &v42, 0);
      v15 = (ITEMIDLIST *)Buf1;
      v12 = v13;
      if ( v13 < 0 )
      {
LABEL_50:
        CoTaskMemFree(v15);
        return (unsigned int)v12;
      }
      v16 = v45;
      v17 = (ITEMIDLIST *)pv;
      if ( v45 == v41 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v14, a3) && !(unsigned int)CMergedFolder::_IsSimple(v18, a4) )
        {
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(v16, v15, v19, 0x20000000, (unsigned int *)&Buf1);
          v20 = (_DWORD)Buf1 != 0;
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(v41, v17, v21, 0x20000000, (unsigned int *)&Buf1);
          v22 = -((_DWORD)Buf1 != 0);
          if ( (*((_DWORD *)v42 + 8) & 8) == 0 )
            v22 = (_DWORD)Buf1 != 0;
          v23 = -v20;
          if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
            v23 = v20;
          v24 = v22 - v23;
          if ( v24 >= 0 )
            v25 = v24 > 0;
          else
            v25 = -1;
          v12 = v25;
        }
        if ( !v12 )
          v12 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v16->lpVtbl->CompareIDs)(
                  v16,
                  v46,
                  v15,
                  v17);
        goto LABEL_49;
      }
      v26 = (CMergedFolder *)*((unsigned int *)v43 + 8);
      if ( ((*((_BYTE *)v42 + 32) ^ *((_BYTE *)v43 + 32)) & 1) != 0 )
      {
        v12 = (unsigned __int16)(2 * ((unsigned __int8)v26 & 1) - 1);
LABEL_49:
        CoTaskMemFree(v17);
        goto LABEL_50;
      }
      IsSimple = CMergedFolder::_IsSimple(v26, a3);
      v30 = -1;
      if ( IsSimple || (unsigned int)CMergedFolder::_IsSimple(v28, a4) )
      {
        v33 = v42;
        v12 = 0;
      }
      else
      {
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(v16, v15, (struct IBindCtx *)v29, 0x20000000, (unsigned int *)&Buf1);
        v31 = (_DWORD)Buf1 != 0;
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(v41, v17, v32, 0x20000000, (unsigned int *)&Buf1);
        v33 = v42;
        v34 = -((_DWORD)Buf1 != 0);
        if ( (*((_DWORD *)v42 + 8) & 8) == 0 )
          v34 = (_DWORD)Buf1 != 0;
        v35 = -v31;
        if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
          v35 = v31;
        v36 = v34 - v35;
        if ( v36 >= 0 )
          v37 = v36 > 0;
        else
          v37 = -1;
        v12 = v37;
        v29 = 1LL;
      }
      if ( v12
        || DisplayNameOfW((CControlPanelCategoryFolder *)v16, (const struct _ITEMID_CHILD *)v15, v29, psz2, 0x104u) < 0
        || DisplayNameOfW((CControlPanelCategoryFolder *)v41, (const struct _ITEMID_CHILD *)v17, 1LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_49;
      }
      v38 = StrCmpW(psz2, psz1);
      if ( !v38 )
      {
        if ( DisplayNameOfW(
               (CControlPanelCategoryFolder *)v16,
               (const struct _ITEMID_CHILD *)v15,
               32769LL,
               psz2,
               0x104u) < 0
          || DisplayNameOfW(
               (CControlPanelCategoryFolder *)v41,
               (const struct _ITEMID_CHILD *)v17,
               32769LL,
               psz1,
               0x104u) < 0 )
        {
          goto LABEL_47;
        }
        v38 = lstrcmpW(psz2, psz1);
        if ( !v38 )
        {
          if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v43, v33) )
            goto LABEL_47;
          v38 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v15,
                  (const struct _ITEMID_CHILD *)v17);
        }
      }
      if ( v38 < 0 )
      {
LABEL_48:
        v12 = v30;
        goto LABEL_49;
      }
LABEL_47:
      v30 = v38 > 0;
      goto LABEL_48;
    }
  }
  return (unsigned int)v12;
}
