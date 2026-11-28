/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0
 * Callers:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x180062A20 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180062AB0 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062B30 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180064670 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180067740 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008E080 (GetParentAndChildIDListFromItem.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     BindCtx_RegisterObjectParam @ 0x180097B74 (BindCtx_RegisterObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x180098F24 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1E4C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800ABE70 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC364 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     SHCloneSpecialIDList @ 0x1800C2590 (SHCloneSpecialIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800E1F4C (BindCtx_AddObjectParam_2.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x180233B7C (BindCtx_CreateWithObjectParam_4.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  void *v4; // rdi
  int v5; // ebx
  signed __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // rdx
  int v9; // r9d
  WCHAR v10; // cx
  LPCWSTR v11; // r12
  int v12; // r15d
  int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // r13
  __int64 v16; // rcx
  HRESULT ParentAndChildIDListFromItem; // edi
  struct IBindCtx *v18; // rbx
  const WCHAR *v19; // rsi
  struct IBindCtx *v20; // r15
  struct _ITEMIDLIST_RELATIVE *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rsi
  __int64 v25; // rdi
  HWND UIWindow; // rax
  __int64 (__fastcall *v27)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rax
  HRESULT Item; // eax
  void (*v29)(void); // rax
  void (*v30)(void); // rax
  int ItemFromObjectWorker; // edi
  struct IUnknown *v32; // rbx
  int IDList; // eax
  struct IDataObject *v34; // rcx
  bool v35; // zf
  int v36; // edi
  CFileSysBindData *v37; // rbx
  HRESULT (__fastcall *v38)(CFileSysBindData *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v40)(CFileSysBindData *); // rax
  __int64 (__fastcall *v41)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *); // rax
  HRESULT v42; // ebx
  void (*v43)(void); // rax
  LPBC v44; // rsi
  HRESULT v45; // edi
  __int64 v46; // rdx
  __int64 v47; // rcx
  IBindCtx *v48; // rbx
  struct _ITEMIDLIST_RELATIVE *v49; // rdi
  unsigned __int16 *v50; // r14
  unsigned __int16 *v51; // rsi
  int v52; // eax
  IBindCtx *v53; // rbx
  int v54; // edi
  unsigned __int16 *v55; // rcx
  int v56; // r11d
  unsigned int v57; // r9d
  unsigned __int16 v58; // dx
  unsigned __int16 *v59; // rcx
  int v60; // r10d
  int v61; // r8d
  unsigned __int16 v62; // dx
  int v63; // eax
  int v65; // edi
  HRESULT v66; // eax
  HRESULT v67; // eax
  void *Buf2; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v70; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPBC ppbc; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v73; // [rsp+68h] [rbp-98h] BYREF
  LPVOID Buf1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+78h] [rbp-88h] BYREF
  CFileSysBindData *v76; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h] BYREF
  __int64 v79; // [rsp+98h] [rbp-68h] BYREF
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp-60h] BYREF
  struct IBindCtx *v81; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  struct IShellFolder2 *v83; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+C8h] [rbp-38h] BYREF
  CParseAndCreateItem *v86; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v87; // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR psz; // [rsp+E0h] [rbp-20h] BYREF
  struct IDataObject *v89; // [rsp+E8h] [rbp-18h] BYREF
  struct IDataObject *v90; // [rsp+F0h] [rbp-10h] BYREF
  struct IDataObject *v91; // [rsp+F8h] [rbp-8h] BYREF
  void *v92; // [rsp+100h] [rbp+0h] BYREF
  IUnknown *punk; // [rsp+108h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+110h] [rbp+10h] BYREF
  LPWSTR v95; // [rsp+118h] [rbp+18h] BYREF
  __int64 v96; // [rsp+120h] [rbp+20h] BYREF
  __int64 v97; // [rsp+128h] [rbp+28h] BYREF
  __int64 v98; // [rsp+130h] [rbp+30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v99; // [rsp+138h] [rbp+38h] BYREF
  IBindCtx *v100; // [rsp+140h] [rbp+40h] BYREF
  __int64 *v101; // [rsp+148h] [rbp+48h] BYREF
  int v102; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v103[2]; // [rsp+158h] [rbp+58h] BYREF
  int v104; // [rsp+168h] [rbp+68h]
  int v105; // [rsp+16Ch] [rbp+6Ch]
  char v106[16]; // [rsp+170h] [rbp+70h] BYREF
  struct _WIN32_FIND_DATAW v107; // [rsp+180h] [rbp+80h] BYREF
  WCHAR pszPath[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v99 = 0LL;
  v4 = 0LL;
  if ( Src )
  {
    if ( a3 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v75);
    }
    else
    {
      v75 = 0LL;
      v5 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v70);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v70 + 32LL))(v70, Src);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, __int64 *))v70)(
                 v70,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v75);
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)v70 + 16LL))(v70);
      }
    }
    if ( v5 < 0 )
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v75 + 24LL))(
           v75,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v97) >= 0 )
    {
      SHILClone(Src, &v99);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
      v4 = v99;
      goto LABEL_124;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v75 + 48LL))(v75, 1077936128LL, &v102) < 0
      || v102 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v75 + 40LL))(v75, 2147844096LL, &v70) < 0 )
    {
      goto LABEL_124;
    }
    v6 = (char *)v70 - (char *)pszPath;
    v7 = pszPath;
    v8 = 260LL;
    v9 = 0;
    while ( v8 != -2147483386 )
    {
      v10 = *(WCHAR *)((char *)v7 + v6);
      if ( !v10 )
        break;
      *v7++ = v10;
      if ( !--v8 )
      {
        --v7;
        v9 = -2147024774;
        break;
      }
    }
    *v7 = 0;
    if ( v9 < 0
      || (PathStripToRootW(pszPath),
          (unsigned int)SHRestrictionLookup(
                          1073741969LL,
                          0LL,
                          &unk_1804F7AD0,
                          &g_rgRestrictionItemValues,
                          156,
                          &g_lRestrictionsVersionNumber))
      && (PathIsUNCW(v70) || GetDriveTypeW(pszPath) == 4) )
    {
LABEL_123:
      CoTaskMemFree((LPVOID)v70);
LABEL_124:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    }
    v11 = v70;
    Buf1 = 0LL;
    memset_0(&v107, 0, sizeof(v107));
    v107.dwFileAttributes = 16;
    Buf2 = 0LL;
    v79 = 0LL;
    v12 = 1;
    if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v78) < 0 )
      goto LABEL_120;
    v13 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v78 + 32LL))(v78, Src);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v78)(
              v78,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v79);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    if ( v13 < 0 )
      goto LABEL_120;
    v14 = v79;
    v73 = 0LL;
    v15 = 0x10000000LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v79 + 24LL))(
           v79,
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &v84) < 0 )
      goto LABEL_174;
    v65 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v84 + 32LL))(v84, &v96);
    if ( v65 >= 0 )
    {
      v65 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v96)(
              v96,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v73);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    if ( v65 < 0 )
    {
LABEL_174:
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v14 + 40LL))(v14, 2147844096LL, &psz) < 0 )
        goto LABEL_175;
      v81 = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       v14,
                                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                       &v83,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = GetParsingBindCtx(v83, (const struct _ITEMID_CHILD *)pv, 1, &v81);
        ((void (__fastcall *)(struct IShellFolder2 *))v83->lpVtbl->Release)(v83);
        CoTaskMemFree(pv);
      }
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v18 = v81;
        v19 = psz;
        ppv = 0LL;
        ParentAndChildIDListFromItem = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
                                         v16,
                                         &v87);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = BindCtx_RegisterObjectParam(v18, L"ParseAndCreateItem", v87, &v77);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            if ( !v18 )
              ParentAndChildIDListFromItem = BindCtx_AddObjectParam_2(v77, L"Parse Translate Aliases", 0LL);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v20 = v77;
              v21 = 0LL;
              pidl = 0LL;
              ParentAndChildIDListFromItem = SHStrDupW(v19, &ppwsz);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                v101 = 0LL;
                ParentAndChildIDListFromItem = STORAGE_SHGetDesktopFolderWorker(&v101);
                if ( ParentAndChildIDListFromItem >= 0 )
                {
                  v99 = 0LL;
                  if ( !v20 )
                  {
                    v66 = BindCtx_CreateWithObjectParam_4(v23, v22, &v99);
                    v21 = v99;
                    ParentAndChildIDListFromItem = v66;
                    v20 = (struct IBindCtx *)v99;
                  }
                  if ( ParentAndChildIDListFromItem >= 0 )
                  {
                    v24 = v101;
                    v104 = 0;
                    v25 = *v101;
                    UIWindow = BindCtx_GetUIWindow(v20);
                    ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(v25 + 24))(
                                                     v24,
                                                     UIWindow,
                                                     v20,
                                                     ppwsz,
                                                     0LL,
                                                     &pidl,
                                                     0LL);
                  }
                  if ( v21 )
                    (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v21 + 16LL))(v21);
                }
                CoTaskMemFree(ppwsz);
                if ( v101 )
                  (*(void (__fastcall **)(__int64 *))(*v101 + 16))(v101);
              }
              if ( ParentAndChildIDListFromItem < 0 )
              {
                v12 = 1;
              }
              else
              {
                ppv = 0LL;
                ParentAndChildIDListFromItem = GetObjectFromBindCtx(
                                                 v77,
                                                 L"ParseAndCreateItem",
                                                 &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                                 (void **)&v86);
                if ( ParentAndChildIDListFromItem >= 0 )
                {
                  v27 = *(__int64 (__fastcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v86 + 32LL);
                  if ( v27 == CParseAndCreateItem::GetItem )
                    Item = CParseAndCreateItem::GetItem(v86, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                  else
                    Item = v27(v86, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                  ParentAndChildIDListFromItem = Item;
                  v29 = *(void (**)(void))(*(_QWORD *)v86 + 16LL);
                  if ( (char *)v29 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                    CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release((volatile signed __int32 *)v86);
                  else
                    v29();
                }
                if ( ParentAndChildIDListFromItem < 0 )
                  ParentAndChildIDListFromItem = SHCreateItemFromIDList(
                                                   pidl,
                                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                   &ppv);
                CoTaskMemFree((LPVOID)pidl);
                v12 = 1;
              }
            }
            ((void (__fastcall *)(struct IBindCtx *))v77->lpVtbl->Release)(v77);
          }
          v30 = *(void (**)(void))(*(_QWORD *)v87 + 16LL);
          if ( (char *)v30 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v87);
          else
            v30();
        }
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(void *, __int64, __int64, char *))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 v14,
                 0x10000000LL,
                 v106) )
          {
            ParentAndChildIDListFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))ppv)(
                                             ppv,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             &v73);
          }
          else
          {
            ParentAndChildIDListFromItem = -2147467259;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(struct IBindCtx *))v81->lpVtbl->Release)(v81);
      }
      CoTaskMemFree((LPVOID)psz);
      if ( ParentAndChildIDListFromItem < 0 )
      {
LABEL_175:
        ItemFromObjectWorker = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v14)(
                                 v14,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v73);
        if ( ItemFromObjectWorker < 0 )
        {
LABEL_70:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          if ( ItemFromObjectWorker >= 0 )
          {
            v35 = *v11 == 0;
            Buf1 = 0LL;
            if ( v35 )
              goto LABEL_165;
            ppbc = 0LL;
            v76 = 0LL;
            v36 = -2147024882;
            v37 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            if ( v37 )
            {
              *((_DWORD *)v37 + 2) = 1;
              *(_QWORD *)v37 = &CFileSysBindData::`vftable';
              memset_0((char *)v37 + 40, 0, 0x250uLL);
              *((_QWORD *)v37 + 2) = 0LL;
              *(_OWORD *)((char *)v37 + 24) = xmmword_1805463A0;
              v38 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v37;
              if ( v38 == CFileSysBindData::QueryInterface )
                Interface = CFileSysBindData::QueryInterface(
                              v37,
                              &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                              (void **)&v76);
              else
                Interface = v38(v37, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v76);
              v36 = Interface;
              v40 = *(__int64 (__fastcall **)(CFileSysBindData *))(*(_QWORD *)v37 + 16LL);
              if ( v40 == CFileSysBindData::Release )
                CFileSysBindData::Release(v37);
              else
                v40(v37);
            }
            if ( v36 < 0 )
              goto LABEL_165;
            v41 = *(__int64 (__fastcall **)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v76 + 24LL);
            if ( v41 == CFileSysBindData::SetFindData )
              CFileSysBindData::SetFindData(v76, &v107);
            else
              v41(v76, &v107);
            ppbc = 0LL;
            v42 = CreateBindCtx(0, &ppbc);
            if ( v42 >= 0 )
            {
              v103[0] = 16LL;
              v103[1] = 4096LL;
              v42 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v103);
              if ( v42 < 0 )
                SafeRelease<IBindCtx>(&ppbc);
            }
            if ( v42 >= 0 )
              ((void (__fastcall *)(LPBC, const unsigned __int16 *, CFileSysBindData *))ppbc->lpVtbl->RegisterObjectParam)(
                ppbc,
                L"File System Bind Data",
                v76);
            v43 = *(void (**)(void))(*(_QWORD *)v76 + 16LL);
            if ( (char *)v43 == (char *)CFileSysBindData::Release )
              CFileSysBindData::Release(v76);
            else
              v43();
            if ( v42 < 0 )
              goto LABEL_165;
            v44 = ppbc;
            Buf1 = 0LL;
            v45 = SHStrDupW(v11, &v95);
            if ( v45 >= 0 )
            {
              v99 = 0LL;
              v45 = STORAGE_SHGetDesktopFolderWorker(&v99);
              if ( v45 >= 0 )
              {
                v48 = 0LL;
                v100 = 0LL;
                if ( !v44 )
                {
                  v67 = BindCtx_CreateWithObjectParam_4(v47, v46, &v100);
                  v48 = v100;
                  v45 = v67;
                  v44 = v100;
                }
                if ( v45 >= 0 )
                {
                  v49 = v99;
                  v105 = 0;
                  phwnd = 0LL;
                  if ( v44
                    && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v44->lpVtbl->GetObjectParam)(
                         v44,
                         L"UI During Binding",
                         &punk) >= 0 )
                  {
                    IUnknown_GetWindow(punk, &phwnd);
                    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                  }
                  v45 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v49 + 24LL))(
                          v49,
                          phwnd,
                          v44,
                          v95,
                          0LL,
                          &Buf1,
                          0LL);
                }
                if ( v48 )
                  ((void (__fastcall *)(IBindCtx *))v48->lpVtbl->Release)(v48);
              }
              CoTaskMemFree(v95);
              if ( v99 )
                (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v99 + 16LL))(v99);
            }
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            if ( v45 < 0 )
            {
LABEL_165:
              CoTaskMemFree(Buf2);
              v4 = 0LL;
              goto LABEL_121;
            }
            v50 = (unsigned __int16 *)Buf2;
            v51 = (unsigned __int16 *)Buf1;
            v100 = 0LL;
            v52 = STORAGE_SHGetDesktopFolderWorker(&v100);
            v53 = v100;
            v54 = v52;
            if ( v52 >= 0 )
            {
              if ( v51 == v50 )
              {
                v54 = 0;
              }
              else
              {
                v55 = v51;
                v56 = 0;
                v57 = 0;
                if ( v51 )
                {
                  v57 = 2;
                  do
                  {
                    v58 = *v55;
                    if ( !*v55 )
                      break;
                    ++v56;
                    v57 += v58;
                    v55 = (unsigned __int16 *)((char *)v55 + v58);
                  }
                  while ( v55 );
                }
                v59 = v50;
                v60 = 0;
                v61 = 0;
                if ( v50 )
                {
                  v61 = 2;
                  do
                  {
                    v62 = *v59;
                    if ( !*v59 )
                      break;
                    ++v60;
                    v61 += v62;
                    v59 = (unsigned __int16 *)((char *)v59 + v62);
                  }
                  while ( v59 );
                }
                if ( v57 == v61 && v56 == v60 && !memcmp_0(v51, v50, v57) )
                {
                  v54 = 0;
                }
                else
                {
                  if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v53->lpVtbl->QueryInterface)(
                         v53,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v98) < 0 )
                    v15 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
                  v63 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v53->lpVtbl->GetBindOptions)(
                          v53,
                          v15,
                          v51,
                          v50);
                  v53 = v100;
                  v54 = v63;
                }
              }
            }
            if ( v53 )
            {
              v100 = 0LL;
              ((void (__fastcall *)(IBindCtx *))v53->lpVtbl->Release)(v53);
            }
            if ( v54 )
            {
              CoTaskMemFree(Buf2);
              v4 = Buf1;
              goto LABEL_121;
            }
            CoTaskMemFree(Buf1);
          }
LABEL_120:
          v4 = Buf2;
LABEL_121:
          if ( a2 && *a2 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
          {
            if ( PathIsUNCW(pszPath) || (GetDriveTypeW(pszPath) & 4) != 0 )
              v12 = 0;
            *a2 = v12;
          }
          goto LABEL_123;
        }
      }
    }
    v32 = v73;
    Buf2 = 0LL;
    ItemFromObjectWorker = -2147467262;
    if ( !v73 )
    {
LABEL_69:
      ((void (__fastcall *)(struct IUnknown *))v32->lpVtbl->Release)(v32);
      goto LABEL_70;
    }
    Buf2 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v73->lpVtbl->QueryInterface)(
           v73,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v89) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v32->lpVtbl->QueryInterface)(
             v32,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v90) >= 0 )
      {
        ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, void **))v90->lpVtbl->QueryGetData)(
                                 v90,
                                 &Buf2);
        if ( ItemFromObjectWorker >= 0 && !Buf2 )
          ItemFromObjectWorker = -2147024894;
        v34 = v90;
        goto LABEL_66;
      }
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v32->lpVtbl->QueryInterface)(
             v32,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v91) < 0 )
      {
LABEL_67:
        if ( ItemFromObjectWorker < 0 )
        {
          ItemFromObjectWorker = _GetItemFromObjectWorker(v32, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v92);
          if ( ItemFromObjectWorker >= 0 )
          {
            ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v92 + 40LL))(v92, &Buf2);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v92 + 16LL))(v92);
          }
        }
        v32 = v73;
        goto LABEL_69;
      }
      IDList = DataObj_GetIDList(
                 v91,
                 DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                 (struct _ITEMIDLIST_ABSOLUTE **)&Buf2);
      v34 = v91;
    }
    else
    {
      IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v89->lpVtbl->QueryGetData)(v89, &Buf2);
      v34 = v89;
    }
    ItemFromObjectWorker = IDList;
LABEL_66:
    ((void (__fastcall *)(struct IDataObject *))v34->lpVtbl->Release)(v34);
    goto LABEL_67;
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
}
