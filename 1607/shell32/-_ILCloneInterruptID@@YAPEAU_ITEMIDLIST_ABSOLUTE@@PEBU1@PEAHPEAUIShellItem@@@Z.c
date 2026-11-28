/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800FCAD0
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E8234 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCloneSpecialIDList @ 0x1800919A0 (SHCloneSpecialIDList.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD510 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800FD620 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802DF9E4 (BindCtx_CreateWithObjectParam_5.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  void *v5; // rdi
  int v6; // ebx
  signed __int64 v7; // r8
  WCHAR *v8; // rax
  __int64 v9; // rdx
  int v10; // r9d
  WCHAR v11; // cx
  LPCWSTR v12; // r14
  int v13; // r15d
  int v14; // ebx
  struct IBindCtx *v15; // rdx
  const struct _GUID *v16; // r8
  int UnaliasedItem; // ebx
  struct IUnknown *v18; // rdi
  int IDList; // eax
  struct IDataObject *v20; // rcx
  int v21; // edi
  CFileSysBindData *v22; // rbx
  __int64 (__fastcall *v23)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *v25)(CFileSysBindData *__hidden); // rax
  __int64 (__fastcall *v26)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  HRESULT v27; // ebx
  void (*v28)(void); // rax
  LPBC v29; // rsi
  HRESULT v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  IBindCtx *v33; // rbx
  struct _ITEMIDLIST_RELATIVE *v34; // rdi
  unsigned __int16 *v35; // r14
  unsigned __int16 *v36; // rsi
  int v37; // eax
  IBindCtx *v38; // rbx
  int v39; // edi
  __int64 v40; // rdi
  unsigned __int16 *v41; // rcx
  int v42; // r11d
  unsigned int v43; // r9d
  unsigned __int16 v44; // dx
  unsigned __int16 *v45; // rcx
  int v46; // r10d
  int v47; // r8d
  unsigned __int16 v48; // dx
  int v49; // eax
  HRESULT v51; // eax
  void *Buf2; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR psz; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  CFileSysBindData *v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  struct IUnknown *v59; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem *v60; // [rsp+80h] [rbp-80h] BYREF
  struct IDataObject *v61; // [rsp+88h] [rbp-78h] BYREF
  struct IDataObject *v62; // [rsp+90h] [rbp-70h] BYREF
  struct IDataObject *v63; // [rsp+98h] [rbp-68h] BYREF
  void *v64; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  HWND phwnd; // [rsp+B0h] [rbp-50h] BYREF
  LPWSTR ppwsz; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *v70; // [rsp+D0h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v71; // [rsp+D8h] [rbp-28h] BYREF
  int v72; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v73[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v74; // [rsp+F8h] [rbp-8h]
  struct _WIN32_FIND_DATAW v75; // [rsp+100h] [rbp+0h] BYREF
  WCHAR pszPath[264]; // [rsp+350h] [rbp+250h] BYREF

  v71 = 0LL;
  v5 = 0LL;
  if ( Src )
  {
    if ( a3 )
    {
      v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v56);
    }
    else
    {
      v56 = 0LL;
      v6 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &psz);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)psz + 32LL))(psz, Src);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, __int64 *))psz)(
                 psz,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v56);
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
      }
    }
    if ( v6 < 0 )
      return (struct _ITEMIDLIST_ABSOLUTE *)v5;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v56 + 24LL))(
           v56,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v68) >= 0 )
    {
      SHILClone(Src, &v71);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
      v5 = v71;
      goto LABEL_86;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v56 + 48LL))(v56, 1077936128LL, &v72) < 0
      || v72 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v56 + 40LL))(v56, 2147844096LL, &psz) < 0 )
    {
      goto LABEL_86;
    }
    v7 = (char *)psz - (char *)pszPath;
    v8 = pszPath;
    v9 = 260LL;
    v10 = 0;
    while ( v9 != -2147483386 )
    {
      v11 = *(WCHAR *)((char *)v8 + v7);
      if ( !v11 )
        break;
      *v8++ = v11;
      if ( !--v9 )
      {
        --v8;
        v10 = -2147024774;
        break;
      }
    }
    *v8 = 0;
    if ( v10 < 0
      || (PathStripToRootW(pszPath),
          (unsigned int)SHRestrictionLookup(
                          1073741969LL,
                          0LL,
                          &unk_1805A16F0,
                          &g_rgRestrictionItemValues,
                          156,
                          &g_lRestrictionsVersionNumber))
      && (PathIsUNCW(psz) || GetDriveTypeW(pszPath) == 4) )
    {
LABEL_85:
      CoTaskMemFree((LPVOID)psz);
LABEL_86:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
      return (struct _ITEMIDLIST_ABSOLUTE *)v5;
    }
    v12 = psz;
    pv = 0LL;
    memset_0(&v75, 0, sizeof(v75));
    v75.dwFileAttributes = 16;
    Buf2 = 0LL;
    v60 = 0LL;
    v13 = 1;
    if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v58) < 0 )
      goto LABEL_82;
    v14 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v58 + 32LL))(v58, Src);
    if ( v14 >= 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem **))v58)(
              v58,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v60);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    if ( v14 < 0 )
      goto LABEL_82;
    UnaliasedItem = GetUnaliasedItem(v60, v15, v16, (IUnknown *)&v59);
    if ( UnaliasedItem < 0 )
    {
LABEL_32:
      ((void (__fastcall *)(struct IShellItem *))v60->lpVtbl->Release)(v60);
      if ( UnaliasedItem >= 0 )
      {
        pv = 0LL;
        if ( !*v12 )
          goto LABEL_114;
        ppbc = 0LL;
        v57 = 0LL;
        v21 = -2147024882;
        v22 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v22 )
        {
          *((_DWORD *)v22 + 2) = 1;
          *(_QWORD *)v22 = &CFileSysBindData::`vftable';
          memset_0((char *)v22 + 40, 0, 0x250uLL);
          *((_QWORD *)v22 + 2) = 0LL;
          *(_OWORD *)((char *)v22 + 24) = xmmword_1805FF370;
          v23 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v22;
          if ( v23 == CFileSysBindData::QueryInterface )
            Interface = CFileSysBindData::QueryInterface(v22, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v57);
          else
            Interface = v23(v22, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v57);
          v21 = Interface;
          v25 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v22 + 16LL);
          if ( v25 == CFileSysBindData::Release )
            CFileSysBindData::Release(v22);
          else
            v25(v22);
        }
        if ( v21 < 0 )
          goto LABEL_114;
        v26 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v57 + 24LL);
        if ( v26 == CFileSysBindData::SetFindData )
          CFileSysBindData::SetFindData(v57, &v75);
        else
          v26(v57, &v75);
        ppbc = 0LL;
        v27 = CreateBindCtx(0, &ppbc);
        if ( v27 >= 0 )
        {
          v73[0] = 16LL;
          v73[1] = 4096LL;
          v27 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v73);
          if ( v27 < 0 )
            SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
        }
        if ( v27 >= 0 )
          ((void (__fastcall *)(LPBC, const unsigned __int16 *, CFileSysBindData *))ppbc->lpVtbl->RegisterObjectParam)(
            ppbc,
            L"File System Bind Data",
            v57);
        v28 = *(void (**)(void))(*(_QWORD *)v57 + 16LL);
        if ( (char *)v28 == (char *)CFileSysBindData::Release )
          CFileSysBindData::Release(v57);
        else
          v28();
        if ( v27 < 0 )
          goto LABEL_114;
        v29 = ppbc;
        pv = 0LL;
        v30 = SHStrDupW(v12, &ppwsz);
        if ( v30 >= 0 )
        {
          v71 = 0LL;
          v30 = STORAGE_SHGetDesktopFolderWorker(&v71);
          if ( v30 >= 0 )
          {
            v33 = 0LL;
            v70 = 0LL;
            if ( !v29 )
            {
              v51 = BindCtx_CreateWithObjectParam_5(v32, v31, &v70);
              v33 = v70;
              v30 = v51;
              v29 = v70;
            }
            if ( v30 >= 0 )
            {
              v34 = v71;
              v74 = 0;
              phwnd = 0LL;
              if ( v29
                && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v29->lpVtbl->GetObjectParam)(
                     v29,
                     L"UI During Binding",
                     &punk) >= 0 )
              {
                IUnknown_GetWindow(punk, &phwnd);
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              v30 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v34 + 24LL))(
                      v34,
                      phwnd,
                      v29,
                      ppwsz,
                      0LL,
                      &pv,
                      0LL);
            }
            if ( v33 )
              ((void (__fastcall *)(IBindCtx *))v33->lpVtbl->Release)(v33);
          }
          CoTaskMemFree(ppwsz);
          if ( v71 )
            (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v71 + 16LL))(v71);
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        if ( v30 < 0 )
        {
LABEL_114:
          CoTaskMemFree(Buf2);
          v5 = 0LL;
          goto LABEL_83;
        }
        v35 = (unsigned __int16 *)Buf2;
        v36 = (unsigned __int16 *)pv;
        v70 = 0LL;
        v37 = STORAGE_SHGetDesktopFolderWorker(&v70);
        v38 = v70;
        v39 = v37;
        if ( v37 >= 0 )
        {
          v40 = 0x10000000LL;
          if ( v36 == v35 )
          {
            v39 = 0;
          }
          else
          {
            v41 = v36;
            v42 = 0;
            v43 = 0;
            if ( v36 )
            {
              v43 = 2;
              do
              {
                v44 = *v41;
                if ( !*v41 )
                  break;
                ++v42;
                v43 += v44;
                v41 = (unsigned __int16 *)((char *)v41 + v44);
              }
              while ( v41 );
            }
            v45 = v35;
            v46 = 0;
            v47 = 0;
            if ( v35 )
            {
              v47 = 2;
              do
              {
                v48 = *v45;
                if ( !*v45 )
                  break;
                ++v46;
                v47 += v48;
                v45 = (unsigned __int16 *)((char *)v45 + v48);
              }
              while ( v45 );
            }
            if ( v43 == v47 && v42 == v46 && !memcmp_0(v36, v35, v43) )
            {
              v39 = 0;
            }
            else
            {
              if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v38->lpVtbl->QueryInterface)(
                     v38,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v69) < 0 )
                v40 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
              v49 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v38->lpVtbl->GetBindOptions)(
                      v38,
                      v40,
                      v36,
                      v35);
              v38 = v70;
              v39 = v49;
            }
          }
        }
        if ( v38 )
        {
          v70 = 0LL;
          ((void (__fastcall *)(IBindCtx *))v38->lpVtbl->Release)(v38);
        }
        if ( v39 )
        {
          CoTaskMemFree(Buf2);
          v5 = pv;
          goto LABEL_83;
        }
        CoTaskMemFree(pv);
      }
LABEL_82:
      v5 = Buf2;
LABEL_83:
      if ( a2 && *a2 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
      {
        if ( PathIsUNCW(pszPath) || (GetDriveTypeW(pszPath) & 4) != 0 )
          v13 = 0;
        *a2 = v13;
      }
      goto LABEL_85;
    }
    v18 = v59;
    UnaliasedItem = -2147467262;
    Buf2 = 0LL;
    if ( !v59 )
    {
LABEL_31:
      ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
      goto LABEL_32;
    }
    Buf2 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v59->lpVtbl->QueryInterface)(
           v59,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v61) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v18->lpVtbl->QueryInterface)(
             v18,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v62) >= 0 )
      {
        UnaliasedItem = ((__int64 (__fastcall *)(struct IDataObject *, void **))v62->lpVtbl->QueryGetData)(v62, &Buf2);
        if ( UnaliasedItem >= 0 && !Buf2 )
          UnaliasedItem = -2147024894;
        v20 = v62;
        goto LABEL_28;
      }
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v18->lpVtbl->QueryInterface)(
             v18,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v63) < 0 )
      {
LABEL_29:
        if ( UnaliasedItem < 0 )
        {
          UnaliasedItem = _GetItemFromObjectWorker(v18, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v64);
          if ( UnaliasedItem >= 0 )
          {
            UnaliasedItem = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v64 + 40LL))(v64, &Buf2);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 16LL))(v64);
          }
        }
        v18 = v59;
        goto LABEL_31;
      }
      IDList = DataObj_GetIDList(v63, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&Buf2);
      v20 = v63;
    }
    else
    {
      IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v61->lpVtbl->QueryGetData)(v61, &Buf2);
      v20 = v61;
    }
    UnaliasedItem = IDList;
LABEL_28:
    ((void (__fastcall *)(struct IDataObject *))v20->lpVtbl->Release)(v20);
    goto LABEL_29;
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
}
