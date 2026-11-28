/*
 * XREFs of ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD510 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetJunctionCLSID@CFileSysBindData@@UEAAJPEAU_GUID@@@Z @ 0x1800FD530 (-GetJunctionCLSID@CFileSysBindData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetFindData@CFileSysBindData@@UEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800FD590 (-GetFindData@CFileSysBindData@@UEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C0E0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?BindCtx_GetFolderEnumMode@@YA?AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z @ 0x180152E04 (-BindCtx_GetFolderEnumMode@@YA-AW4FOLDER_ENUM_MODE@@PEAUIBindCtx@@@Z.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016DA84 (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016E408 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180175454 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1803BDA54 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_TrySimpleParse(
        CFSFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  LPVOID *v4; // rsi
  struct IBindCtx *v5; // r14
  HRESULT (__fastcall *v8)(CFileSysBindData *, const struct _GUID *, void **); // rax
  int v9; // eax
  int v10; // ebx
  void (*v11)(void); // rax
  CFileSysBindData *v12; // rbx
  unsigned __int16 *v13; // r15
  int FolderEnumMode; // eax
  PWSTR v15; // rax
  PWSTR v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  signed __int64 v20; // r13
  __int16 *v21; // rcx
  __int16 v22; // ax
  __int16 v23; // ax
  const unsigned __int16 *v24; // r8
  int v25; // r12d
  __int16 *v26; // rbx
  int v27; // edi
  __int64 v28; // rcx
  int IsValidCharW; // eax
  bool v30; // zf
  int v31; // ebx
  int v32; // eax
  void *v33; // r14
  bool v34; // zf
  unsigned __int16 *v35; // rdx
  int v36; // r8d
  unsigned __int16 v37; // cx
  __int64 v38; // r12
  unsigned __int16 *v39; // rdx
  unsigned int v40; // esi
  unsigned __int16 v41; // cx
  char *v42; // rax
  char *v43; // rdi
  __int64 v44; // rdx
  signed __int64 v45; // r13
  __int16 *v46; // rcx
  __int16 v47; // ax
  int v48; // esi
  CFileSysBindData *v49; // rbx
  __int64 (__fastcall *v50)(CFileSysBindData *, struct _WIN32_FIND_DATAW *); // rax
  int Data; // eax
  char *v52; // rcx
  __int64 v53; // rdx
  __int16 v54; // ax
  HRESULT (__fastcall *v55)(CFileSysBindData *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v57)(CFileSysBindData *, struct _GUID *); // rax
  int JunctionCLSID; // eax
  void (*v59)(void); // rax
  struct IBindCtx v60; // rax
  struct IBindCtx v61; // rax
  CFSFolder *v62; // rcx
  __int64 v63; // rcx
  struct IShellFolder *v64; // rcx
  void (*v65)(void); // rax
  __int64 v67; // rax
  int v68; // ebx
  const struct IDFOLDER *v69; // rax
  const struct IDFOLDER *v70; // rbx
  const struct _ITEMIDLIST_RELATIVE *v71; // rdi
  int v72; // ebx
  HRESULT v73; // ebx
  __int64 v74; // rax
  const struct _HIDDENITEMID *v75; // rax
  OLECHAR *v76; // rax
  char v77; // [rsp+50h] [rbp-B0h]
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v79; // [rsp+60h] [rbp-A0h]
  int v80; // [rsp+68h] [rbp-98h]
  struct CFSFolder *v81; // [rsp+70h] [rbp-90h]
  struct IBindCtx *v82; // [rsp+78h] [rbp-88h]
  IPropertyBag *v83[3]; // [rsp+80h] [rbp-80h] BYREF
  IPropertyBag *propBag; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  CFileSysBindData *v86; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-50h] BYREF
  BSTR bstrString; // [rsp+B8h] [rbp-48h] BYREF
  CFileSysBindData *v89; // [rsp+C0h] [rbp-40h] BYREF
  CFileSysBindData *v90; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-28h] BYREF
  struct IShellFolder *v93; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v94[3]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v95[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v96; // [rsp+120h] [rbp+20h]
  DWORD dwReserved1; // [rsp+128h] [rbp+28h]
  __int16 v98; // [rsp+12Ch] [rbp+2Ch] BYREF
  __int16 v99; // [rsp+12Eh] [rbp+2Eh]
  __int16 v100; // [rsp+130h] [rbp+30h]
  char v101; // [rsp+334h] [rbp+234h] BYREF
  char v102[8]; // [rsp+350h] [rbp+250h] BYREF
  struct _GUID v103; // [rsp+358h] [rbp+258h] BYREF
  struct _WIN32_FIND_DATAW v104; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v105[1184]; // [rsp+5C0h] [rbp+4C0h] BYREF

  v79 = (__int64 *)a4;
  v82 = a3;
  v4 = (LPVOID *)a4;
  v81 = this;
  v5 = a3;
  *a4 = 0LL;
  v89 = 0LL;
  if ( !a3
    || ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, CFileSysBindData **))a3->lpVtbl->GetObjectParam)(
         a3,
         L"File System Bind Data",
         &v86) < 0 )
  {
    return 1LL;
  }
  v8 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v86;
  v9 = v8 == CFileSysBindData::QueryInterface
     ? CFileSysBindData::QueryInterface(v86, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v89)
     : v8(v86, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v89);
  v10 = v9;
  v11 = *(void (**)(void))(*(_QWORD *)v86 + 16LL);
  if ( (char *)v11 == (char *)CFileSysBindData::Release )
    CFileSysBindData::Release(v86);
  else
    v11();
  if ( v10 < 0 )
    return 1LL;
  memset_0(v95, 0, 0x268uLL);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))v5->lpVtbl->GetObjectParam)(
         v5,
         L"Folders As Read Only",
         &v87) < 0
    || ((*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87),
        v77 = 1,
        (unsigned int)CFSFolder::_IsNetFolder(this)) )
  {
    v77 = 0;
  }
  if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))v5->lpVtbl->GetObjectParam)(
         v5,
         L"NoValidateFilenameChars",
         &v87) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
    v13 = 0LL;
    LODWORD(v12) = 0;
  }
  else
  {
    LODWORD(v12) = 1;
    v13 = 0LL;
  }
  FolderEnumMode = BindCtx_GetFolderEnumMode(v5);
  v12 = (CFileSysBindData *)(int)v12;
  v86 = (CFileSysBindData *)(int)v12;
  v80 = FolderEnumMode;
  while ( 1 )
  {
    v98 = 0;
    if ( !a2 )
    {
      v25 = 1;
      goto LABEL_37;
    }
    v15 = StrChrW(a2, 0x5Cu);
    v16 = v15;
    if ( v15 )
    {
      if ( v15 <= a2 )
      {
        v25 = -2147024809;
        goto LABEL_154;
      }
      v17 = v15 - a2;
      if ( (unsigned __int64)(int)v17 > 0x7FFFFFFE )
      {
        v23 = 0;
        v98 = 0;
      }
      else
      {
        v18 = (int)v17 - 260LL;
        v19 = 260LL;
        v20 = (char *)a2 - (char *)&v98;
        v21 = &v98;
        while ( v18 + v19 )
        {
          v22 = *(__int16 *)((char *)v21 + v20);
          if ( !v22 )
            break;
          *v21++ = v22;
          if ( !--v19 )
          {
            --v21;
            break;
          }
        }
        *v21 = 0;
        v23 = v98;
      }
      v24 = v16 + 1;
      if ( !*v24 )
        v24 = 0LL;
      v25 = 0;
      a2 = v24;
LABEL_26:
      if ( v12 )
      {
        if ( !v23 || v23 == 46 && (!v99 || v99 == 46 && !v100) )
          goto LABEL_136;
        v26 = &v98;
        v27 = 1;
        while ( 1 )
        {
          v28 = (unsigned __int16)*v26;
          if ( !(_WORD)v28 )
            break;
          IsValidCharW = PathIsValidCharW(v28, 484LL);
          if ( IsValidCharW && *v26 != 46 )
            v27 = 0;
          ++v26;
          if ( !IsValidCharW )
            goto LABEL_136;
        }
        if ( v27 )
        {
LABEL_136:
          v98 = 0;
          v25 = -2147024809;
        }
      }
LABEL_37:
      v30 = v25 == 0;
      goto LABEL_38;
    }
    v44 = 260LL;
    v45 = (char *)a2 - (char *)&v98;
    v46 = &v98;
    v25 = 0;
    while ( v44 != -2147483386 )
    {
      v47 = *(__int16 *)((char *)v46 + v45);
      if ( !v47 )
        break;
      *v46++ = v47;
      if ( !--v44 )
      {
        --v46;
        v25 = -2147024774;
        break;
      }
    }
    *v46 = 0;
    a2 = 0LL;
    v30 = v25 == 0;
    if ( v25 >= 0 )
    {
      v23 = v98;
      goto LABEL_26;
    }
LABEL_38:
    if ( !v30 )
      break;
    Src = 0LL;
    if ( !a2 )
    {
      v94[0] = 16LL;
      v94[1] = 0LL;
      if ( ((int (__fastcall *)(struct IBindCtx *, _QWORD *))v5->lpVtbl->GetBindOptions)(v5, v94) >= 0
        && HIDWORD(v94[0]) == 2 )
      {
        v48 = 0;
      }
      else
      {
        v48 = 6;
      }
      if ( v77 )
        v48 |= 1u;
      v49 = v89;
      v50 = *(__int64 (__fastcall **)(CFileSysBindData *, struct _WIN32_FIND_DATAW *))(*(_QWORD *)v89 + 32LL);
      if ( v50 == CFileSysBindData::GetFindData )
      {
        Data = CFileSysBindData::GetFindData(v89, &v104);
      }
      else
      {
        Data = v50(v89, &v104);
        v49 = v89;
      }
      if ( Data >= 0 )
      {
        v52 = &v101;
        v53 = 14LL;
        v95[0] = *(_OWORD *)&v104.dwFileAttributes;
        dwReserved1 = v104.dwReserved1;
        v96 = *(_QWORD *)&v104.nFileSizeLow;
        v95[1] = *(_OWORD *)&v104.ftLastAccessTime.dwHighDateTime;
        while ( v53 != -2147483632 )
        {
          v54 = *((_WORD *)v52 + 312);
          if ( !v54 )
            break;
          *(_WORD *)v52 = v54;
          v52 += 2;
          if ( !--v53 )
          {
            v52 -= 2;
            break;
          }
        }
        *(_WORD *)v52 = 0;
        v55 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v49;
        if ( v55 == CFileSysBindData::QueryInterface )
          Interface = CFileSysBindData::QueryInterface(v49, &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, (void **)&v90);
        else
          Interface = v55(v49, &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, (void **)&v90);
        if ( Interface >= 0 )
        {
          (*(void (__fastcall **)(CFileSysBindData *, char *))(*(_QWORD *)v90 + 48LL))(v90, v102);
          v57 = *(__int64 (__fastcall **)(CFileSysBindData *, struct _GUID *))(*(_QWORD *)v90 + 64LL);
          if ( v57 == CFileSysBindData::GetJunctionCLSID )
            JunctionCLSID = CFileSysBindData::GetJunctionCLSID(v90, &v103);
          else
            JunctionCLSID = v57(v90, &v103);
          if ( JunctionCLSID >= 0 )
          {
            v48 &= ~4u;
            v67 = *(_QWORD *)&v103.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v103.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v67 = *(_QWORD *)v103.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( !v67 )
              v48 &= ~2u;
          }
          v59 = *(void (**)(void))(*(_QWORD *)v90 + 16LL);
          if ( (char *)v59 == (char *)CFileSysBindData::Release )
            CFileSysBindData::Release(v90);
          else
            v59();
        }
      }
      v60.lpVtbl = v5->lpVtbl;
      v93 = 0LL;
      pv = 0LL;
      propBag = 0LL;
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))v60.lpVtbl->GetObjectParam)(
             v5,
             L"ParseOriginalItem",
             &v91) >= 0 )
      {
        v68 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPropertyBag **))v91)(
                v91,
                &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                &propBag);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
        if ( v68 >= 0 )
        {
          ((void (__fastcall *)(IPropertyBag *, _QWORD, struct IShellFolder **, LPVOID *))propBag->lpVtbl[1].AddRef)(
            propBag,
            0LL,
            &v93,
            &pv);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
      v61.lpVtbl = v5->lpVtbl;
      bstrString = 0LL;
      propBag = 0LL;
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))v61.lpVtbl->GetObjectParam)(
             v5,
             L"SHBindCtxPropertyBag",
             &v87) >= 0 )
      {
        v72 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPropertyBag **))v87)(
                v87,
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                &propBag);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
        if ( v72 >= 0 )
        {
          v73 = PSPropertyBag_ReadBSTR(propBag, L"LocalizedResourceName", &bstrString);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          if ( v73 >= 0 )
          {
            v48 |= 1u;
            goto LABEL_88;
          }
        }
      }
      if ( pv )
      {
        v69 = CFSFolder::_IsValidID(v62, (const struct _ITEMIDLIST_RELATIVE *)pv);
        v70 = v69;
        if ( !v69 )
        {
          memset(v83, 0, sizeof(v83));
          if ( DisplayNameOfAsBSTR(v93, (const struct _ITEMIDLIST_RELATIVE *)pv, 0, &bstrString) >= 0 )
            v48 |= 1u;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v83);
          goto LABEL_88;
        }
        v71 = (const struct _ITEMIDLIST_RELATIVE *)pv;
        if ( *((char *)v69 + 2) < 0 )
        {
          v74 = *(_QWORD *)&v103.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v103.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v74 = *(_QWORD *)v103.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v74 )
          {
            v75 = ILFindHiddenIDOn((const ITEMIDLIST *)pv, -1091633149, 1);
            if ( v75 )
            {
              v48 &= ~4u;
              v103 = *(struct _GUID *)((char *)v75 + 8);
            }
          }
        }
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v105, v81, v71, v70);
        if ( *CFileSysItemString::ResourceName((CFileSysItemString *)v105) )
        {
          v76 = (OLECHAR *)CFileSysItemString::ResourceName((CFileSysItemString *)v105);
          v25 = SHSysAllocString(v76, &bstrString);
          if ( v25 >= 0 )
            v48 |= 1u;
        }
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v105);
        if ( v25 >= 0 )
          goto LABEL_88;
      }
      else
      {
LABEL_88:
        v25 = CFSFolder::_CreateIDListWithBindCtx(
                (__int64)v81,
                v95,
                *v79,
                (__int64)bstrString,
                (__int64 *)v5,
                v48,
                &Src);
        if ( v25 >= 0 && pv )
          v25 = CFSFolder::_CopyHiddenData(v63, (const struct _ITEMIDLIST_RELATIVE *)pv, v48, &Src);
        v13 = (unsigned __int16 *)Src;
      }
      CoTaskMemFree(pv);
      SysFreeString(bstrString);
      v64 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        ((void (__fastcall *)(struct IShellFolder *))v64->lpVtbl->Release)(v64);
      }
      v4 = (LPVOID *)v79;
      goto LABEL_45;
    }
    v31 = 0;
    LODWORD(v95[0]) = 16;
    if ( v77 )
    {
      v31 = 1;
      LODWORD(v95[0]) = 17;
    }
    if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))v5->lpVtbl->GetObjectParam)(
           v5,
           L"Win7FileSystemIdList",
           &v92) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
      v31 |= 8u;
    }
    v32 = CFSFolder::_CreateIDList(v81, v95, *v4, 0LL, 0LL, -1091633152, v31, v80, &Src);
    v13 = (unsigned __int16 *)Src;
    v25 = v32;
LABEL_45:
    if ( v25 < 0 )
      goto LABEL_154;
    v33 = *v4;
    if ( v13 )
    {
      v34 = v33 == 0LL;
      if ( !v33 )
        goto LABEL_95;
      v35 = (unsigned __int16 *)*v4;
      v36 = 2;
      do
      {
        v37 = *v35;
        if ( !*v35 )
          break;
        v36 += v37;
        v35 = (unsigned __int16 *)((char *)v35 + v37);
      }
      while ( v35 );
      v38 = (unsigned int)(v36 - 2);
      v39 = v13;
      v40 = 2;
      do
      {
        v41 = *v39;
        if ( !*v39 )
          break;
        v40 += v41;
        v39 = (unsigned __int16 *)((char *)v39 + v41);
      }
      while ( v39 );
      v42 = (char *)CoTaskMemAlloc(v40 + (unsigned int)v38);
      v43 = v42;
      if ( v42 )
      {
        memset_0(v42, 0, v40 + (unsigned int)v38);
        memcpy_0(v43, v33, (unsigned int)v38);
        memcpy_0(&v43[v38], v13, v40);
      }
      v4 = (LPVOID *)v79;
      v25 = -2147024882;
      if ( v43 )
        v25 = 0;
      *v79 = (__int64)v43;
      CoTaskMemFree(v33);
      CoTaskMemFree(v13);
LABEL_59:
      v13 = 0LL;
      if ( v25 < 0 )
        goto LABEL_154;
      v5 = v82;
      v12 = v86;
    }
    else
    {
      v34 = v33 == 0LL;
LABEL_95:
      v5 = v82;
      v12 = v86;
      if ( v34 )
      {
        if ( !v13 )
        {
          v25 = -2147024809;
          goto LABEL_59;
        }
        *v4 = v13;
      }
      v13 = 0LL;
    }
  }
  if ( v25 >= 0 )
  {
    v25 = 0;
    goto LABEL_104;
  }
LABEL_154:
  CoTaskMemFree(*v4);
  *v4 = 0LL;
LABEL_104:
  v65 = *(void (**)(void))(*(_QWORD *)v89 + 16LL);
  if ( (char *)v65 == (char *)CFileSysBindData::Release )
    CFileSysBindData::Release(v89);
  else
    v65();
  return (unsigned int)v25;
}
