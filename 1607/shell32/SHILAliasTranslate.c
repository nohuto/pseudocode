/*
 * XREFs of SHILAliasTranslate @ 0x1800ED070
 * Callers:
 *     SHLogILFromFSIL @ 0x1800768F0 (SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802F598C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803DBE7C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x18029A0B8 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x1802A21A4 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18030E8AC (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_10 @ 0x18030E980 (BindCtx_AddObjectParam_10.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18030EB00 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  const ITEMIDLIST *v4; // rsi
  __int64 v5; // rcx
  LPITEMIDLIST *v6; // rbx
  int v7; // r13d
  __int64 v8; // r14
  bool v9; // zf
  _BYTE *v10; // rbx
  char *v11; // r12
  _WORD *v12; // rax
  LPCITEMIDLIST v13; // rdi
  size_t v14; // rbx
  char *v15; // r15
  size_t v16; // rsi
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // rbx
  int v19; // esi
  __int64 v20; // rsi
  int v21; // r8d
  unsigned __int16 *v22; // rcx
  int v23; // r11d
  unsigned int v24; // r10d
  unsigned __int16 v25; // dx
  unsigned __int16 *v26; // rdx
  int v27; // r9d
  unsigned __int16 v28; // cx
  int v29; // eax
  void *v30; // rcx
  __int64 result; // rax
  _WORD *v32; // rbx
  int v33; // eax
  int v34; // ebx
  LPCITEMIDLIST v35; // rbx
  int v36; // eax
  int v37; // ebx
  __int64 v38; // r8
  int v39; // edi
  const ITEMIDLIST *v40; // rsi
  int v41; // edx
  _WORD *v42; // rcx
  int v43; // eax
  const struct _ITEMIDLIST_RELATIVE *v44; // rbx
  struct IBindCtx *v45; // rcx
  __int64 (__fastcall ***v46)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v47)(_QWORD, GUID *, IUnknown **); // rcx
  ITEMIDLIST *v48; // rcx
  int v49; // eax
  LPCITEMIDLIST v50; // r14
  __int64 v51; // rdi
  unsigned int *v52; // rdx
  unsigned int v53; // r15d
  ITEMIDLIST *v54; // rax
  LPITEMIDLIST v55; // rsi
  LPITEMIDLIST v56; // rax
  ITEMIDLIST *v57; // rcx
  void *v58; // rcx
  const struct _WIN32_FIND_DATAW *v59; // rbx
  __int64 v60; // rdx
  int v61; // eax
  bool v62; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST *v63; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  GUID v67; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v68; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-50h] BYREF
  int v74; // [rsp+B8h] [rbp-48h] BYREF
  void *ppv; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v76)(_QWORD, GUID *, IUnknown **); // [rsp+C8h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+D0h] [rbp-30h] BYREF
  struct IBindCtx *v78; // [rsp+D8h] [rbp-28h] BYREF
  __int64 (__fastcall ***v79)(_QWORD, GUID *, IUnknown **); // [rsp+E0h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+E8h] [rbp-18h] BYREF
  int v81; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v82; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v83[148]; // [rsp+110h] [rbp+10h] BYREF

  Src = a1;
  v4 = a1;
  v65 = a3;
  v5 = 0LL;
  *a4 = 0LL;
  v6 = a4;
  v66 = 0LL;
  v63 = a4;
  v74 = 1;
  v7 = 0;
  while ( (unsigned __int64)v7 < 0xB )
  {
    pv = 0LL;
    v8 = 32 * v5;
    *(_QWORD *)&v67.Data1 = (char *)&unk_1806B7B90 + 32 * v5 + 4;
    if ( (a3 & **(_DWORD **)&v67.Data1) != 0 )
    {
      v9 = (*((_BYTE *)&unk_1806B7B90 + v8) & 1) == 0;
      v10 = (char *)&unk_1806B7B90 + v8;
      ppv = (char *)&unk_1806B7B90 + v8;
      if ( !v9
        || (unsigned int)SHGetKnownFolderIDList_Internal(
                           *(_QWORD *)((char *)&unk_1806B7B90 + v8 + 16),
                           20736LL,
                           0LL,
                           &pv) )
      {
        goto LABEL_37;
      }
      v11 = (char *)pv;
      if ( pv && v4 )
      {
        v12 = pv;
        v13 = v4;
        while ( v12 && *v12 )
        {
          if ( !v13 || !v13->mkid.cb )
          {
            pidl2 = 0LL;
            goto LABEL_37;
          }
          v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
          v13 = (LPCITEMIDLIST)((char *)v13 + v13->mkid.cb);
        }
        v14 = (unsigned int)((_DWORD)v13 - (_DWORD)v4);
        if ( (int)v14 + 2 < (unsigned int)v14 )
          goto LABEL_33;
        v15 = (char *)CoTaskMemAlloc((unsigned int)(v14 + 2));
        if ( !v15 )
          goto LABEL_33;
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v16);
        memcpy_0(v15, Src, v14);
        *(_WORD *)&v15[v14] = 0;
        v76 = 0LL;
        v17 = STORAGE_SHGetDesktopFolderWorker(&v76);
        v18 = v76;
        v19 = v17;
        if ( v17 >= 0 )
        {
          v20 = 0x10000000LL;
          if ( v15 == v11 )
          {
            v19 = 0;
          }
          else
          {
            v21 = 0;
            v22 = (unsigned __int16 *)v15;
            v23 = 0;
            v24 = 2;
            do
            {
              v25 = *v22;
              if ( !*v22 )
                break;
              ++v23;
              v24 += v25;
              v22 = (unsigned __int16 *)((char *)v22 + v25);
            }
            while ( v22 );
            v26 = (unsigned __int16 *)v11;
            v27 = 2;
            do
            {
              v28 = *v26;
              if ( !*v26 )
                break;
              ++v21;
              v27 += v28;
              v26 = (unsigned __int16 *)((char *)v26 + v28);
            }
            while ( v26 );
            if ( v24 == v27 && v23 == v21 && !memcmp_0(v15, v11, v24) )
            {
              v19 = 0;
            }
            else
            {
              if ( (int)(**v18)(v18, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (IUnknown **)&v73) < 0 )
                v20 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
              v29 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, char *, char *))(*v18)[7])(
                      v18,
                      v20,
                      v15,
                      v11);
              v18 = v76;
              v19 = v29;
            }
          }
        }
        if ( v18 )
        {
          v76 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v18)[2])(v18);
        }
        CoTaskMemFree(v15);
        if ( v19 )
        {
LABEL_33:
          v10 = ppv;
          goto LABEL_34;
        }
        v10 = ppv;
      }
      else
      {
LABEL_34:
        v13 = 0LL;
      }
      pidl2 = v13;
      if ( !v13 )
      {
LABEL_36:
        v4 = (const ITEMIDLIST *)Src;
LABEL_37:
        v6 = v63;
        goto LABEL_38;
      }
      v9 = (*v10 & 4) == 0;
      v82 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1806B7B90 + v8 + 24);
      if ( !v9 )
      {
        ppv = 0LL;
        if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&ppv, &v82, &v62) >= 0 && !v62 )
          v82 = *GetBaseKnownFolderId(&v68, &v82);
        v58 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v58 + 16LL))(v58);
        }
        v13 = pidl2;
      }
      if ( !v13 || !v13->mkid.cb )
      {
        v6 = v63;
        if ( *((_BYTE *)&unk_1806B7B90 + v8 + 8) )
        {
          v61 = SHGetKnownFolderIDList_Internal(&v82, 2147500032LL, 0LL, v63);
          v4 = (const ITEMIDLIST *)Src;
          if ( !v61 )
            v74 = 0;
        }
        else
        {
          v4 = (const ITEMIDLIST *)Src;
          v74 = 0;
        }
        goto LABEL_38;
      }
      pidl1 = 0LL;
      if ( (*v10 & 2) != 0 )
      {
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v82, 2147500032LL, 0LL, &pidl1) )
        {
          v6 = v63;
        }
        else
        {
          v56 = ILCombine(pidl1, pidl2);
          v6 = v63;
          v74 = 0;
          *v63 = v56;
        }
        v57 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v57);
        v4 = (const ITEMIDLIST *)Src;
        goto LABEL_38;
      }
      if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v82, 2147500032LL, 0LL, &pidl1) )
      {
        v32 = pv;
        v79 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v70) >= 0 )
        {
          if ( v32 && *v32 )
            v33 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v70 + 40LL))(
                    v70,
                    v32,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v79);
          else
            v33 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v70)(
                    v70,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v79);
          v34 = v33;
          if ( v33 >= 0 && !v79 )
            v34 = -2147467259;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
          if ( v34 >= 0 )
          {
            v35 = pidl1;
            v76 = 0LL;
            if ( (int)STORAGE_SHGetDesktopFolderWorker(&v71) >= 0 )
            {
              if ( v35 && v35->mkid.cb )
                v36 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v71 + 40LL))(
                        v71,
                        v35,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v76);
              else
                v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v71)(
                        v71,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v76);
              v37 = v36;
              if ( v36 >= 0 && !v76 )
                v37 = -2147467259;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
              if ( v37 >= 0 )
              {
                v39 = 0;
                v78 = 0LL;
                if ( (**(_BYTE **)&v67.Data1 & 0x10) != 0 )
                {
                  v40 = (const ITEMIDLIST *)Src;
                  v41 = 0;
                  v74 = 1107296256;
                  v42 = Src;
                  if ( Src )
                  {
                    do
                    {
                      if ( !*v42 )
                        break;
                      ++v41;
                      v42 = (_WORD *)((char *)v42 + (unsigned __int16)*v42);
                    }
                    while ( v42 );
                    if ( v41 == 2 && (unsigned int)IsIDListInNameSpace(Src) )
                      v74 |= 0x1000000u;
                  }
                  v43 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, LPCITEMIDLIST *, int *))(*v79)[9])(
                          v79,
                          1LL,
                          &pidl2,
                          &v74);
                  v39 = v43;
                  if ( v43 == -2147024881 )
                    goto LABEL_108;
                  if ( v43 >= 0 )
                  {
                    if ( (v74 & 0x42000000) != 0x42000000 )
                    {
                      v39 = -2147467259;
                      goto LABEL_76;
                    }
LABEL_108:
                    v59 = 0LL;
                    memset_0(v83, 0, sizeof(v83));
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(v40, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                      && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                           ppv,
                           &PKEY_FileAttributes,
                           &v81) >= 0 )
                    {
                      v59 = (const struct _WIN32_FIND_DATAW *)v83;
                      v83[0] = v81;
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v78);
                    v39 = _CreateFileSysBindCtx(0LL, v59, &v78);
                    if ( v39 >= 0 )
                    {
                      v39 = BindCtx_AddObjectParam_10(v78);
                      if ( v39 >= 0 )
                      {
                        v67 = CLSID_RemovableDrivesFolder;
                        v39 = _BindCtx_SetValue<_GUID>(v78, v60, &v67);
                      }
                    }
                    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
                  }
                }
LABEL_76:
                v44 = 0LL;
                ppv = 0LL;
                if ( v39 >= 0 )
                {
                  v49 = ReparseRelativeIDListInternal(v79, &pidl2->mkid.cb, v38, v76, 1, (IUnknown *)v78, &ppv);
                  v44 = (const struct _ITEMIDLIST_RELATIVE *)ppv;
                  if ( v49 >= 0 )
                  {
                    v50 = pidl1;
                    if ( pidl1 )
                    {
                      if ( ppv )
                      {
                        v51 = (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl1, 0LL) - 2;
                        v53 = ILGetSizeAndDepth(v44, v52);
                        v54 = (ITEMIDLIST *)CoTaskMemAlloc(v53 + (unsigned int)v51);
                        v55 = v54;
                        if ( v54 )
                        {
                          memset_0(v54, 0, v53 + (unsigned int)v51);
                          memcpy_0(v55, v50, (unsigned int)v51);
                          memcpy_0((char *)v55 + v51, v44, v53);
                        }
                      }
                      else
                      {
                        v55 = ILClone(pidl1);
                      }
                    }
                    else if ( ppv )
                    {
                      v55 = ILClone((LPCITEMIDLIST)ppv);
                    }
                    else
                    {
                      v55 = 0LL;
                    }
                    *v63 = v55;
                  }
                }
                CoTaskMemFree(v44);
                v45 = v78;
                if ( v78 )
                {
                  v78 = 0LL;
                  ((void (__fastcall *)(struct IBindCtx *))v45->lpVtbl->Release)(v45);
                }
              }
            }
            v46 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v46)[2])(v46);
            }
          }
        }
        v47 = v79;
        v74 = 0;
        if ( v79 )
        {
          v79 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v47)[2])(v47);
        }
      }
      v48 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v48);
      goto LABEL_36;
    }
LABEL_38:
    v30 = pv;
    pv = 0LL;
    CoTaskMemFree(v30);
    ++v7;
    a3 = v65;
    v5 = ++v66;
    if ( !v74 )
      break;
  }
  result = 2147500037LL;
  if ( *v6 )
    return 0LL;
  return result;
}
