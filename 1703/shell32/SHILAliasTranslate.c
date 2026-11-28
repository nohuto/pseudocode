/*
 * XREFs of SHILAliasTranslate @ 0x180060020
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x180062F00 (SHELL32_SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x180245A44 (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034C5D4 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EBDF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803ED1C0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ILIsEqualByAlias @ 0x180473528 (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x1804818BC (SHILTranslateGlobalEvent.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180061DC0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IsIDListInNameSpace @ 0x18019437C (IsIDListInNameSpace.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801E19A4 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x180262894 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_6 @ 0x18026296C (BindCtx_AddObjectParam_6.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180262AB8 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  unsigned int v4; // r13d
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx
  LPITEMIDLIST *v8; // rbx
  __int64 v9; // r14
  _BYTE *v10; // rbx
  int v11; // eax
  char *v12; // r12
  _WORD *v13; // rax
  LPCITEMIDLIST v14; // rdi
  size_t v15; // rbx
  char *v16; // r15
  size_t v17; // rsi
  int v18; // eax
  __int64 v19; // rsi
  int v20; // ebx
  __int64 v21; // rbx
  unsigned __int16 *v22; // rcx
  int v23; // r11d
  unsigned int v24; // r10d
  unsigned __int16 v25; // dx
  unsigned __int16 *v26; // rdx
  int v27; // r8d
  int v28; // r9d
  unsigned __int16 v29; // cx
  int v30; // eax
  void *v31; // rcx
  bool v33; // zf
  _WORD *v34; // rbx
  int v35; // eax
  int v36; // ebx
  LPCITEMIDLIST v37; // rbx
  int v38; // eax
  int v39; // ebx
  __int64 v40; // r8
  int v41; // edi
  const ITEMIDLIST *v42; // rsi
  int v43; // edx
  _WORD *v44; // rcx
  int v45; // eax
  void *v46; // rbx
  struct IBindCtx *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  ITEMIDLIST *v50; // rcx
  int v51; // eax
  LPCITEMIDLIST v52; // r15
  LPCITEMIDLIST v53; // rdx
  int v54; // r8d
  USHORT cb; // cx
  __int64 v56; // r12
  unsigned __int16 *v57; // rdx
  unsigned int v58; // esi
  unsigned __int16 v59; // cx
  ITEMIDLIST *v60; // rax
  LPITEMIDLIST v61; // r14
  LPITEMIDLIST v62; // rax
  ITEMIDLIST *v63; // rcx
  void *v64; // rcx
  const struct _WIN32_FIND_DATAW *v65; // rbx
  __int64 v66; // rdx
  int v67; // eax
  bool v68[8]; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v69; // [rsp+50h] [rbp-B8h]
  void *Src; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+60h] [rbp-A8h]
  int v72; // [rsp+64h] [rbp-A4h]
  __int64 v73; // [rsp+68h] [rbp-A0h]
  _QWORD v74[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v75; // [rsp+88h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+98h] [rbp-70h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-50h] BYREF
  int v81; // [rsp+C0h] [rbp-48h] BYREF
  void *ppv; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+D8h] [rbp-30h] BYREF
  struct IBindCtx *v85; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-18h] BYREF
  int v88; // [rsp+F8h] [rbp-10h] BYREF
  struct _GUID v89; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v90[148]; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  Src = a1;
  v5 = a1;
  v6 = 0;
  v72 = a3;
  v7 = 0LL;
  v71 = 0;
  v8 = a4;
  v73 = 0LL;
  v69 = a4;
  *a4 = 0LL;
  v81 = 1;
  while ( v6 < 0xB )
  {
    pv = 0LL;
    v9 = 32 * v7;
    v74[1] = (char *)&unk_1805EA120 + 32 * v7 + 4;
    if ( (a3 & *(_DWORD *)v74[1]) != 0 )
    {
      v10 = (char *)&unk_1805EA120 + v9;
      v11 = ~*(_DWORD *)((char *)&unk_1805EA120 + v9);
      ppv = (char *)&unk_1805EA120 + v9;
      if ( (v11 & 1) == 0
        || (unsigned int)SHGetKnownFolderIDList_Internal(
                           *(_QWORD *)((char *)&unk_1805EA120 + v9 + 16),
                           20736LL,
                           0LL,
                           &pv) )
      {
        goto LABEL_37;
      }
      v12 = (char *)pv;
      if ( pv && v5 )
      {
        v13 = pv;
        v14 = v5;
        while ( v13 && *v13 )
        {
          if ( !v14 || !v14->mkid.cb )
          {
            pidl2 = 0LL;
            goto LABEL_37;
          }
          v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
          v14 = (LPCITEMIDLIST)((char *)v14 + v14->mkid.cb);
        }
        v15 = (unsigned int)((_DWORD)v14 - (_DWORD)v5);
        if ( (int)v15 + 2 < (unsigned int)v15 )
          goto LABEL_33;
        v16 = (char *)CoTaskMemAlloc((unsigned int)(v15 + 2));
        if ( !v16 )
          goto LABEL_33;
        v17 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v16, 0, v17);
        memcpy_0(v16, Src, v15);
        *(_WORD *)&v16[v15] = 0;
        v83 = 0LL;
        v18 = STORAGE_SHGetDesktopFolderWorker(&v83);
        v19 = v83;
        v20 = v18;
        if ( v18 >= 0 )
        {
          v21 = 0x10000000LL;
          if ( v16 == v12 )
          {
            v20 = 0;
          }
          else
          {
            v22 = (unsigned __int16 *)v16;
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
            v26 = (unsigned __int16 *)v12;
            v27 = 0;
            v28 = 2;
            do
            {
              v29 = *v26;
              if ( !*v26 )
                break;
              ++v27;
              v28 += v29;
              v26 = (unsigned __int16 *)((char *)v26 + v29);
            }
            while ( v26 );
            if ( v24 == v28 && v23 == v27 && !memcmp_0(v16, v12, v24) )
            {
              v20 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
                     v19,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v80) < 0 )
                v21 = 0LL;
              else
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
              v30 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v19 + 56LL))(
                      v19,
                      v21,
                      v16,
                      v12);
              v19 = v83;
              v20 = v30;
            }
          }
        }
        if ( v19 )
        {
          v83 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        CoTaskMemFree(v16);
        if ( v20 )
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
        v14 = 0LL;
      }
      pidl2 = v14;
      if ( !v14 )
      {
LABEL_36:
        v5 = (const ITEMIDLIST *)Src;
LABEL_37:
        v8 = v69;
        goto LABEL_38;
      }
      v33 = (*v10 & 4) == 0;
      v89 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1805EA120 + v9 + 24);
      if ( !v33 )
      {
        ppv = 0LL;
        if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&ppv, &v89, v68) >= 0 && !v68[0] )
          v89 = *GetBaseKnownFolderId(&v75, &v89);
        v64 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 16LL))(v64);
        }
        v14 = pidl2;
      }
      if ( !v14 || !v14->mkid.cb )
      {
        v8 = v69;
        if ( *((_BYTE *)&unk_1805EA120 + v9 + 8) )
        {
          v67 = SHGetKnownFolderIDList_Internal(&v89, 2147500032LL, 0LL, v69);
          v5 = (const ITEMIDLIST *)Src;
          if ( !v67 )
            v81 = 0;
        }
        else
        {
          v5 = (const ITEMIDLIST *)Src;
          v81 = 0;
        }
        goto LABEL_38;
      }
      pidl1 = 0LL;
      if ( (*v10 & 2) != 0 )
      {
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v89, 2147500032LL, 0LL, &pidl1) )
        {
          v8 = v69;
        }
        else
        {
          v62 = ILCombine(pidl1, pidl2);
          v8 = v69;
          v81 = 0;
          *v69 = v62;
        }
        v63 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v63);
        v5 = (const ITEMIDLIST *)Src;
        goto LABEL_38;
      }
      if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v89, 2147500032LL, 0LL, &pidl1) )
      {
        v34 = pv;
        v86 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v77) >= 0 )
        {
          if ( v34 && *v34 )
            v35 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v77 + 40LL))(
                    v77,
                    v34,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v86);
          else
            v35 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v77)(
                    v77,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v86);
          v36 = v35;
          if ( v35 >= 0 && !v86 )
            v36 = -2147467259;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
          if ( v36 >= 0 )
          {
            v37 = pidl1;
            v83 = 0LL;
            if ( (int)STORAGE_SHGetDesktopFolderWorker(&v78) >= 0 )
            {
              if ( v37 && v37->mkid.cb )
                v38 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v78 + 40LL))(
                        v78,
                        v37,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v83);
              else
                v38 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v78)(
                        v78,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v83);
              v39 = v38;
              if ( v38 >= 0 && !v83 )
                v39 = -2147467259;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              if ( v39 >= 0 )
              {
                v41 = 0;
                v85 = 0LL;
                if ( (*(_BYTE *)v74[1] & 0x10) != 0 )
                {
                  v42 = (const ITEMIDLIST *)Src;
                  v43 = 0;
                  v81 = 1107296256;
                  v44 = Src;
                  if ( Src )
                  {
                    do
                    {
                      if ( !*v44 )
                        break;
                      ++v43;
                      v44 = (_WORD *)((char *)v44 + (unsigned __int16)*v44);
                    }
                    while ( v44 );
                    if ( v43 == 2 && (unsigned int)IsIDListInNameSpace(Src) )
                      v81 |= 0x1000000u;
                  }
                  v45 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v86 + 72LL))(
                          v86,
                          1LL,
                          &pidl2,
                          &v81);
                  v41 = v45;
                  if ( v45 == -2147024881 )
                    goto LABEL_114;
                  if ( v45 >= 0 )
                  {
                    if ( (v81 & 0x42000000) != 0x42000000 )
                    {
                      v41 = -2147467259;
                      goto LABEL_76;
                    }
LABEL_114:
                    v65 = 0LL;
                    memset_0(v90, 0, sizeof(v90));
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(v42, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                      && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                           ppv,
                           &PKEY_FileAttributes,
                           &v88) >= 0 )
                    {
                      v65 = (const struct _WIN32_FIND_DATAW *)v90;
                      v90[0] = v88;
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v85);
                    v41 = _CreateFileSysBindCtx(0LL, v65, &v85);
                    if ( v41 >= 0 )
                    {
                      v41 = BindCtx_AddObjectParam_6(v85);
                      if ( v41 >= 0 )
                      {
                        *(GUID *)&v74[1] = CLSID_RemovableDrivesFolder;
                        v41 = _BindCtx_SetValue<_GUID>(v85, v66, &v74[1]);
                      }
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                  }
                }
LABEL_76:
                v46 = 0LL;
                ppv = 0LL;
                if ( v41 >= 0 )
                {
                  v51 = ReparseRelativeIDListInternal(v86, pidl2, v40, v83, 1, v85, &ppv);
                  v46 = ppv;
                  if ( v51 >= 0 )
                  {
                    v52 = pidl1;
                    if ( pidl1 )
                    {
                      if ( ppv )
                      {
                        v53 = pidl1;
                        v54 = 2;
                        do
                        {
                          cb = v53->mkid.cb;
                          if ( !v53->mkid.cb )
                            break;
                          v54 += cb;
                          v53 = (LPCITEMIDLIST)((char *)v53 + cb);
                        }
                        while ( v53 );
                        v56 = (unsigned int)(v54 - 2);
                        v57 = (unsigned __int16 *)ppv;
                        v58 = 2;
                        do
                        {
                          v59 = *v57;
                          if ( !*v57 )
                            break;
                          v58 += v59;
                          v57 = (unsigned __int16 *)((char *)v57 + v59);
                        }
                        while ( v57 );
                        v60 = (ITEMIDLIST *)CoTaskMemAlloc(v58 + (unsigned int)v56);
                        v61 = v60;
                        if ( v60 )
                        {
                          memset_0(v60, 0, v58 + (unsigned int)v56);
                          memcpy_0(v61, v52, (unsigned int)v56);
                          memcpy_0((char *)v61 + v56, v46, v58);
                        }
                      }
                      else
                      {
                        v61 = ILClone(pidl1);
                      }
                    }
                    else if ( ppv )
                    {
                      v61 = ILClone((LPCITEMIDLIST)ppv);
                    }
                    else
                    {
                      v61 = 0LL;
                    }
                    *v69 = v61;
                  }
                }
                CoTaskMemFree(v46);
                v47 = v85;
                if ( v85 )
                {
                  v85 = 0LL;
                  ((void (__fastcall *)(struct IBindCtx *))v47->lpVtbl->Release)(v47);
                }
              }
            }
            v48 = v83;
            if ( v83 )
            {
              v83 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
            }
          }
        }
        v49 = v86;
        v81 = 0;
        if ( v86 )
        {
          v86 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        }
      }
      v50 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v50);
      goto LABEL_36;
    }
LABEL_38:
    v31 = pv;
    pv = 0LL;
    CoTaskMemFree(v31);
    v6 = v71 + 1;
    a3 = v72;
    v7 = v73 + 1;
    ++v71;
    ++v73;
    if ( !v81 )
      break;
  }
  if ( !*v8 )
    return (unsigned int)-2147467259;
  return v4;
}
