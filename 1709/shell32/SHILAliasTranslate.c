/*
 * XREFs of SHILAliasTranslate @ 0x18003CE20
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x18007BC40 (SHELL32_SHLogILFromFSIL.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180101580 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x180246084 (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034AB74 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EF810 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILIsEqualByAlias @ 0x180475C98 (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x180484018 (SHILTranslateGlobalEvent.c)
 * Callees:
 *     ILCombine @ 0x180030420 (ILCombine.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003EB50 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     IsIDListInNameSpace @ 0x18017FB4C (IsIDListInNameSpace.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180196BFC (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801E3004 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18025F984 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_8 @ 0x18025FA5C (BindCtx_AddObjectParam_8.c)
 */

__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  unsigned int v4; // r13d
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx
  LPITEMIDLIST *v8; // rdi
  __int64 v9; // r15
  char *v10; // r12
  _WORD *v11; // rax
  LPCITEMIDLIST v12; // rdi
  size_t v13; // rbx
  char *v14; // r14
  size_t v15; // rsi
  int v16; // eax
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rbx
  unsigned __int16 *v20; // rcx
  int v21; // r11d
  unsigned int v22; // r10d
  unsigned __int16 v23; // dx
  unsigned __int16 *v24; // rdx
  int v25; // r8d
  int v26; // r9d
  unsigned __int16 v27; // cx
  int v28; // eax
  void *v29; // rcx
  bool v31; // zf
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
  void *v44; // rbx
  struct IBindCtx *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ITEMIDLIST *v48; // rcx
  int v49; // eax
  LPCITEMIDLIST v50; // r15
  LPCITEMIDLIST v51; // rdx
  int v52; // r8d
  USHORT cb; // cx
  __int64 v54; // r12
  unsigned __int16 *v55; // rdx
  unsigned int v56; // esi
  unsigned __int16 v57; // cx
  ITEMIDLIST *v58; // rax
  LPITEMIDLIST v59; // r14
  LPITEMIDLIST v60; // rax
  ITEMIDLIST *v61; // rcx
  const struct _WIN32_FIND_DATAW *v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // [rsp+28h] [rbp-E0h]
  bool v65[8]; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v66; // [rsp+50h] [rbp-B8h]
  void *Src; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+60h] [rbp-A8h]
  int v69; // [rsp+64h] [rbp-A4h]
  __int64 v70; // [rsp+68h] [rbp-A0h]
  _QWORD v71[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v72; // [rsp+88h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+98h] [rbp-70h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-50h] BYREF
  int v78; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-40h] BYREF
  void *ppv; // [rsp+D0h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+D8h] [rbp-30h] BYREF
  struct IBindCtx *v82; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-18h] BYREF
  int v85; // [rsp+F8h] [rbp-10h] BYREF
  struct _GUID v86; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v87[148]; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a1;
  Src = a1;
  v6 = 0;
  v7 = 0LL;
  v68 = 0;
  v70 = 0LL;
  v8 = a4;
  v66 = a4;
  v69 = a3;
  *a4 = 0LL;
  v78 = 1;
  while ( v6 < 0xA )
  {
    pv = 0LL;
    v9 = 32 * v7;
    if ( (a3 & *((_DWORD *)&unk_1805ED120 + 8 * v7 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_1805ED120 + v9 + 16), 20736LL, 0LL, &pv) )
    {
      goto LABEL_36;
    }
    v10 = (char *)pv;
    if ( !pv || !v5 )
      goto LABEL_32;
    v11 = pv;
    v12 = v5;
    while ( v11 && *v11 )
    {
      if ( !v12 || !v12->mkid.cb )
      {
        v8 = v66;
        pidl2 = 0LL;
        goto LABEL_36;
      }
      v11 = (_WORD *)((char *)v11 + (unsigned __int16)*v11);
      v12 = (LPCITEMIDLIST)((char *)v12 + v12->mkid.cb);
    }
    v13 = (unsigned int)((_DWORD)v12 - (_DWORD)v5);
    if ( (int)v13 + 2 < (unsigned int)v13 )
      goto LABEL_32;
    v14 = (char *)CoTaskMemAlloc((unsigned int)(v13 + 2));
    if ( !v14 )
      goto LABEL_32;
    v15 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v14);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v14, 0, v15);
    memcpy_0(v14, Src, v13);
    *(_WORD *)&v14[v13] = 0;
    v79 = 0LL;
    v16 = STORAGE_SHGetDesktopFolderWorker(&v79);
    v17 = v79;
    v18 = v16;
    if ( v16 >= 0 )
    {
      v19 = 0x10000000LL;
      if ( v14 == v10 )
      {
        v18 = 0;
      }
      else
      {
        v20 = (unsigned __int16 *)v14;
        v21 = 0;
        v22 = 2;
        do
        {
          v23 = *v20;
          if ( !*v20 )
            break;
          ++v21;
          v22 += v23;
          v20 = (unsigned __int16 *)((char *)v20 + v23);
        }
        while ( v20 );
        v24 = (unsigned __int16 *)v10;
        v25 = 0;
        v26 = 2;
        do
        {
          v27 = *v24;
          if ( !*v24 )
            break;
          ++v25;
          v26 += v27;
          v24 = (unsigned __int16 *)((char *)v24 + v27);
        }
        while ( v24 );
        if ( v22 == v26 && v21 == v25 && !memcmp_0(v14, v10, v22) )
        {
          v18 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                 v17,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v77) < 0 )
            v19 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v17 + 56LL))(
                  v17,
                  v19,
                  v14,
                  v10);
          v17 = v79;
          v18 = v28;
        }
      }
    }
    if ( v17 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    CoTaskMemFree(v14);
    if ( v18 )
LABEL_32:
      v12 = 0LL;
    pidl2 = v12;
    if ( !v12 )
      goto LABEL_34;
    v31 = (*((_BYTE *)&unk_1805ED120 + v9) & 4) == 0;
    v86 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1805ED120 + v9 + 24);
    if ( !v31 )
    {
      ppv = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&ppv, &v86, v65) >= 0 && !v65[0] )
        v86 = *GetBaseKnownFolderId(&v72, &v86);
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&ppv);
      v12 = pidl2;
    }
    if ( !v12 || !v12->mkid.cb )
    {
      v8 = v66;
      if ( !*((_BYTE *)&unk_1805ED120 + v9 + 8)
        || !(unsigned int)SHGetKnownFolderIDList_Internal(&v86, 2147500032LL, 0LL, v66) )
      {
        v78 = 0;
      }
      goto LABEL_35;
    }
    pidl1 = 0LL;
    if ( (*((_BYTE *)&unk_1805ED120 + v9) & 2) != 0 )
    {
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v86, 2147500032LL, 0LL, &pidl1) )
      {
        v8 = v66;
      }
      else
      {
        v60 = ILCombine(pidl1, pidl2);
        v8 = v66;
        v78 = 0;
        *v66 = v60;
      }
      v61 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v61);
      goto LABEL_35;
    }
    if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v86, 2147500032LL, 0LL, &pidl1) )
    {
      v32 = pv;
      v83 = 0LL;
      if ( (int)STORAGE_SHGetDesktopFolderWorker(&v74) >= 0 )
      {
        if ( v32 && *v32 )
          v33 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v74 + 40LL))(
                  v74,
                  v32,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v83);
        else
          v33 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v74)(
                  v74,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v83);
        v34 = v33;
        if ( v33 >= 0 && !v83 )
          v34 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
        if ( v34 >= 0 )
        {
          v35 = pidl1;
          v79 = 0LL;
          if ( (int)STORAGE_SHGetDesktopFolderWorker(&v75) >= 0 )
          {
            if ( v35 && v35->mkid.cb )
              v36 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v75 + 40LL))(
                      v75,
                      v35,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v79);
            else
              v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v75)(
                      v75,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v79);
            v37 = v36;
            if ( v36 >= 0 && !v79 )
              v37 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
            if ( v37 >= 0 )
            {
              v82 = 0LL;
              v39 = 0;
              if ( (*((_BYTE *)&unk_1805ED120 + v9 + 4) & 0x10) != 0 )
              {
                v40 = (const ITEMIDLIST *)Src;
                v41 = 0;
                v78 = 1107296256;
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
                    v78 |= 0x1000000u;
                }
                v43 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v83 + 72LL))(
                        v83,
                        1LL,
                        &pidl2,
                        &v78);
                v39 = v43;
                if ( v43 == -2147024881 )
                  goto LABEL_110;
                if ( v43 >= 0 )
                {
                  if ( (v78 & 0x42000000) != 0x42000000 )
                  {
                    v39 = -2147467259;
                    goto LABEL_74;
                  }
LABEL_110:
                  v62 = 0LL;
                  memset_0(v87, 0, sizeof(v87));
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                  if ( SHCreateItemFromIDList(v40, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                    && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                         ppv,
                         &PKEY_FileAttributes,
                         &v85) >= 0 )
                  {
                    v62 = (const struct _WIN32_FIND_DATAW *)v87;
                    v87[0] = v85;
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v82);
                  v39 = _CreateFileSysBindCtx(0LL, v62, &v82);
                  if ( v39 >= 0 )
                  {
                    v39 = BindCtx_AddObjectParam_8(v82);
                    if ( v39 >= 0 )
                    {
                      *(GUID *)&v71[1] = CLSID_RemovableDrivesFolder;
                      v39 = _BindCtx_SetValue<_GUID>(v82, v63, &v71[1]);
                    }
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                }
              }
LABEL_74:
              v44 = 0LL;
              ppv = 0LL;
              if ( v39 >= 0 )
              {
                LODWORD(v64) = 1;
                v49 = ReparseRelativeIDListInternal(v83, pidl2, v38, v79, v64, v82, &ppv);
                v44 = ppv;
                if ( v49 >= 0 )
                {
                  v50 = pidl1;
                  if ( pidl1 )
                  {
                    if ( ppv )
                    {
                      v51 = pidl1;
                      v52 = 2;
                      do
                      {
                        cb = v51->mkid.cb;
                        if ( !v51->mkid.cb )
                          break;
                        v52 += cb;
                        v51 = (LPCITEMIDLIST)((char *)v51 + cb);
                      }
                      while ( v51 );
                      v54 = (unsigned int)(v52 - 2);
                      v55 = (unsigned __int16 *)ppv;
                      v56 = 2;
                      do
                      {
                        v57 = *v55;
                        if ( !*v55 )
                          break;
                        v56 += v57;
                        v55 = (unsigned __int16 *)((char *)v55 + v57);
                      }
                      while ( v55 );
                      v58 = (ITEMIDLIST *)CoTaskMemAlloc(v56 + (unsigned int)v54);
                      v59 = v58;
                      if ( v58 )
                      {
                        memset_0(v58, 0, v56 + (unsigned int)v54);
                        memcpy_0(v59, v50, (unsigned int)v54);
                        memcpy_0((char *)v59 + v54, v44, v56);
                      }
                    }
                    else
                    {
                      v59 = ILClone(pidl1);
                    }
                  }
                  else if ( ppv )
                  {
                    v59 = ILClone((LPCITEMIDLIST)ppv);
                  }
                  else
                  {
                    v59 = 0LL;
                  }
                  *v66 = v59;
                }
              }
              CoTaskMemFree(v44);
              v45 = v82;
              if ( v82 )
              {
                v82 = 0LL;
                ((void (__fastcall *)(struct IBindCtx *))v45->lpVtbl->Release)(v45);
              }
            }
          }
          v46 = v79;
          if ( v79 )
          {
            v79 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          }
        }
      }
      v47 = v83;
      v78 = 0;
      if ( v83 )
      {
        v83 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
    }
    v48 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    CoTaskMemFree(v48);
LABEL_34:
    v8 = v66;
LABEL_35:
    v5 = (const ITEMIDLIST *)Src;
LABEL_36:
    v29 = pv;
    pv = 0LL;
    CoTaskMemFree(v29);
    v6 = v68 + 1;
    a3 = v69;
    v7 = v70 + 1;
    ++v68;
    ++v70;
    if ( !v78 )
      break;
  }
  if ( !*v8 )
    return (unsigned int)-2147467259;
  return v4;
}
