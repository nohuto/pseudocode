/*
 * XREFs of SHILAliasTranslate @ 0x1800FAC00
 * Callers:
 *     SHLogILFromFSIL @ 0x1800C77F0 (SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18028F91C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18037F848 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     IsIDListInNameSpace @ 0x1802137B8 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x1802C330C (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 */

__int64 __fastcall SHILAliasTranslate(LPCITEMIDLIST pidl, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  const ITEMIDLIST *v4; // r15
  int v5; // eax
  __int64 v6; // rcx
  LPITEMIDLIST *v7; // rbx
  __int64 v8; // r14
  char *v9; // r13
  _WORD *v10; // rax
  const ITEMIDLIST *v11; // rsi
  __int64 v12; // r14
  char *v13; // r12
  size_t v14; // r15
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, IUnknown **); // r14
  int v17; // edi
  __int64 v18; // r15
  int v19; // r11d
  unsigned __int16 *v20; // rcx
  unsigned int v21; // r10d
  unsigned __int16 v22; // dx
  int v23; // r8d
  unsigned __int16 *v24; // rdx
  int v25; // r9d
  unsigned __int16 v26; // cx
  int v27; // eax
  void *v28; // rcx
  __int64 result; // rax
  __int64 v30; // rcx
  bool v31; // zf
  _WORD *v32; // rsi
  int v33; // eax
  int v34; // esi
  LPCITEMIDLIST v35; // rsi
  int v36; // eax
  int v37; // esi
  __int64 v38; // r8
  int v39; // edi
  const ITEMIDLIST *v40; // rcx
  int v41; // edx
  int v42; // eax
  void *v43; // rbx
  struct IBindCtx *v44; // rdi
  __int64 (__fastcall ***v45)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 v46; // rdi
  ITEMIDLIST *v47; // rcx
  int v48; // eax
  LPCITEMIDLIST v49; // r15
  LPCITEMIDLIST v50; // rdx
  int v51; // r8d
  USHORT cb; // cx
  __int64 v53; // r12
  unsigned __int16 *v54; // rdx
  unsigned int v55; // esi
  unsigned __int16 v56; // cx
  ITEMIDLIST *v57; // rax
  LPITEMIDLIST v58; // r14
  LPITEMIDLIST v59; // rax
  ITEMIDLIST *v60; // rcx
  const struct _WIN32_FIND_DATAW *v61; // rsi
  __int64 v62; // rdx
  int v64; // [rsp+50h] [rbp-B8h]
  int v65; // [rsp+54h] [rbp-B4h]
  __int64 v67; // [rsp+60h] [rbp-A8h]
  __int64 v68; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v69[3]; // [rsp+70h] [rbp-98h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+88h] [rbp-80h] BYREF
  __int64 v71; // [rsp+90h] [rbp-78h] BYREF
  __int64 v72; // [rsp+98h] [rbp-70h] BYREF
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-68h] BYREF
  int v74; // [rsp+A8h] [rbp-60h] BYREF
  void *ppv; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall ***v76)(_QWORD, GUID *, IUnknown **); // [rsp+B8h] [rbp-50h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C0h] [rbp-48h] BYREF
  BOOL v78[2]; // [rsp+C8h] [rbp-40h] BYREF
  struct IBindCtx *v79; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-30h] BYREF
  int v81; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v82[148]; // [rsp+E8h] [rbp-20h] BYREF

  v4 = pidl;
  v5 = 0;
  v65 = a3;
  v6 = 0LL;
  v64 = 0;
  v7 = a4;
  v67 = 0LL;
  *a4 = 0LL;
  v74 = 1;
  while ( (unsigned __int64)v5 < 0xB )
  {
    pv = 0LL;
    v8 = 24 * v6;
    ppv = (void *)(24 * v6);
    if ( (a3 & *((_DWORD *)&unk_18062DBC0 + 6 * v6 + 1)) == 0
      || (*((_BYTE *)&unk_18062DBC0 + v8) & 1) != 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_18062DBC0 + v8 + 8), 20736LL, 0LL, &pv) )
    {
      goto LABEL_38;
    }
    v9 = (char *)pv;
    if ( pv && v4 )
    {
      v10 = pv;
      v11 = v4;
      while ( v10 && *v10 )
      {
        if ( !v11 || !v11->mkid.cb )
        {
          pidl2 = 0LL;
          goto LABEL_38;
        }
        v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
        v11 = (const ITEMIDLIST *)((char *)v11 + v11->mkid.cb);
      }
      v12 = (unsigned int)((_DWORD)v11 - (_DWORD)v4);
      if ( (int)v12 + 2 < (unsigned int)v12 )
        goto LABEL_34;
      v13 = (char *)CoTaskMemAlloc((unsigned int)(v12 + 2));
      if ( !v13 )
        goto LABEL_34;
      v14 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v14 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v13);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v13, 0, v14);
      v4 = pidl;
      memcpy_0(v13, pidl, (unsigned int)v12);
      *(_WORD *)&v13[v12] = 0;
      v76 = 0LL;
      v15 = STORAGE_SHGetDesktopFolderWorker(&v76);
      v16 = v76;
      v17 = v15;
      if ( v15 >= 0 )
      {
        v18 = 0x10000000LL;
        if ( v13 == v9 )
        {
          v17 = 0;
        }
        else
        {
          v19 = 0;
          v20 = (unsigned __int16 *)v13;
          v21 = 2;
          do
          {
            v22 = *v20;
            if ( !*v20 )
              break;
            ++v19;
            v21 += v22;
            v20 = (unsigned __int16 *)((char *)v20 + v22);
          }
          while ( v20 );
          v23 = 0;
          v24 = (unsigned __int16 *)v9;
          v25 = 2;
          do
          {
            v26 = *v24;
            if ( !*v24 )
              break;
            ++v23;
            v25 += v26;
            v24 = (unsigned __int16 *)((char *)v24 + v26);
          }
          while ( v24 );
          if ( v21 == v25 && v19 == v23 && !memcmp_0(v13, v9, v21) )
          {
            v17 = 0;
          }
          else
          {
            if ( (int)(**v16)(v16, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (IUnknown **)&v68) < 0 )
              v18 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
            v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **), __int64, char *, char *))(*v16)[7])(
                    v16,
                    v18,
                    v13,
                    v9);
            v16 = v76;
            v17 = v27;
          }
        }
        v4 = pidl;
      }
      if ( v16 )
      {
        v76 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v16)[2])(v16);
      }
      CoTaskMemFree(v13);
      if ( v17 )
      {
LABEL_34:
        v8 = (__int64)ppv;
        goto LABEL_35;
      }
      v8 = (__int64)ppv;
    }
    else
    {
LABEL_35:
      v11 = 0LL;
    }
    pidl2 = v11;
    if ( v11 )
    {
      v30 = *(_QWORD *)((char *)&unk_18062DBC0 + v8 + 16);
      if ( !v11->mkid.cb )
      {
        v7 = a4;
        if ( !(unsigned int)SHGetKnownFolderIDList_Internal(v30, 2147500032LL, 0LL, a4) )
          v74 = 0;
        goto LABEL_38;
      }
      v31 = (*((_BYTE *)&unk_18062DBC0 + v8) & 2) == 0;
      pidl1 = 0LL;
      if ( !v31 )
      {
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(v30, 2147500032LL, 0LL, &pidl1) )
        {
          v7 = a4;
        }
        else
        {
          v59 = ILCombine(pidl1, pidl2);
          v7 = a4;
          v74 = 0;
          *a4 = v59;
        }
        v60 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v60);
        goto LABEL_38;
      }
      if ( !(unsigned int)SHGetKnownFolderIDList_Internal(v30, 2147500032LL, 0LL, &pidl1) )
      {
        v32 = pv;
        *(_QWORD *)v78 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v72) >= 0 )
        {
          if ( v32 && *v32 )
            v33 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, BOOL *))(*(_QWORD *)v72 + 40LL))(
                    v72,
                    v32,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    v78);
          else
            v33 = (**(__int64 (__fastcall ***)(__int64, GUID *, BOOL *))v72)(
                    v72,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    v78);
          v34 = v33;
          if ( v33 >= 0 && !*(_QWORD *)v78 )
            v34 = -2147467259;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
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
                v31 = (*((_BYTE *)&unk_18062DBC0 + v8 + 4) & 0x10) == 0;
                v39 = 0;
                v79 = 0LL;
                if ( !v31 )
                {
                  v74 = 1107296256;
                  v40 = v4;
                  v41 = 0;
                  if ( v4 )
                  {
                    do
                    {
                      if ( !v40->mkid.cb )
                        break;
                      ++v41;
                      v40 = (const ITEMIDLIST *)((char *)v40 + v40->mkid.cb);
                    }
                    while ( v40 );
                    if ( v41 == 2 && (unsigned int)IsIDListInNameSpace(v4) )
                      v74 |= 0x1000000u;
                  }
                  v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPCITEMIDLIST *, int *))(**(_QWORD **)v78 + 72LL))(
                          *(_QWORD *)v78,
                          1LL,
                          &pidl2,
                          &v74);
                  v39 = v42;
                  if ( v42 == -2147024881 )
                    goto LABEL_108;
                  if ( v42 >= 0 )
                  {
                    if ( (v74 & 0x42000000) != 0x42000000 )
                    {
                      v39 = -2147467259;
                      goto LABEL_74;
                    }
LABEL_108:
                    v61 = 0LL;
                    memset_0(v82, 0, sizeof(v82));
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
                    if ( SHCreateItemFromIDList(v4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                      && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                           ppv,
                           &PKEY_FileAttributes,
                           &v81) >= 0 )
                    {
                      v61 = (const struct _WIN32_FIND_DATAW *)v82;
                      v82[0] = v81;
                    }
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v79);
                    v39 = _CreateFileSysBindCtx(0LL, v61, &v79);
                    if ( v39 >= 0 )
                    {
                      v39 = BindCtx_AddObjectParam((CThreadBindCtx *)v79, L"DesktopParsePreferDelegates", 0LL);
                      if ( v39 >= 0 )
                      {
                        *(GUID *)&v69[1] = CLSID_RemovableDrivesFolder;
                        v39 = _BindCtx_SetValue<_GUID>(v79, v62, &v69[1]);
                      }
                    }
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
                  }
                }
LABEL_74:
                v43 = 0LL;
                ppv = 0LL;
                if ( v39 >= 0 )
                {
                  v48 = ReparseRelativeIDListInternal(
                          *(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v78,
                          &pidl2->mkid.cb,
                          v38,
                          v76,
                          1,
                          (IUnknown *)v79,
                          &ppv);
                  v43 = ppv;
                  if ( v48 >= 0 )
                  {
                    v49 = pidl1;
                    if ( pidl1 )
                    {
                      if ( ppv )
                      {
                        v50 = pidl1;
                        v51 = 2;
                        do
                        {
                          cb = v50->mkid.cb;
                          if ( !v50->mkid.cb )
                            break;
                          v51 += cb;
                          v50 = (LPCITEMIDLIST)((char *)v50 + cb);
                        }
                        while ( v50 );
                        v53 = (unsigned int)(v51 - 2);
                        v54 = (unsigned __int16 *)ppv;
                        v55 = 2;
                        do
                        {
                          v56 = *v54;
                          if ( !*v54 )
                            break;
                          v55 += v56;
                          v54 = (unsigned __int16 *)((char *)v54 + v56);
                        }
                        while ( v54 );
                        v57 = (ITEMIDLIST *)CoTaskMemAlloc(v55 + (unsigned int)v53);
                        v58 = v57;
                        if ( v57 )
                        {
                          memset_0(v57, 0, v55 + (unsigned int)v53);
                          memcpy_0(v58, v49, (unsigned int)v53);
                          memcpy_0((char *)v58 + v53, v43, v55);
                        }
                      }
                      else
                      {
                        v58 = ILClone(pidl1);
                      }
                    }
                    else if ( ppv )
                    {
                      v58 = ILClone((LPCITEMIDLIST)ppv);
                    }
                    else
                    {
                      v58 = 0LL;
                    }
                    *a4 = v58;
                  }
                }
                CoTaskMemFree(v43);
                v44 = v79;
                if ( v79 )
                {
                  v79 = 0LL;
                  ((void (__fastcall *)(struct IBindCtx *))v44->lpVtbl->Release)(v44);
                }
              }
            }
            v45 = v76;
            if ( v76 )
            {
              v76 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v45)[2])(v45);
            }
          }
        }
        v74 = 0;
        v46 = *(_QWORD *)v78;
        if ( *(_QWORD *)v78 )
        {
          *(_QWORD *)v78 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        }
      }
      v47 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v47);
      v4 = pidl;
      v7 = a4;
      goto LABEL_38;
    }
    v7 = a4;
LABEL_38:
    v28 = pv;
    pv = 0LL;
    CoTaskMemFree(v28);
    v5 = v64 + 1;
    a3 = v65;
    v6 = v67 + 1;
    ++v64;
    ++v67;
    if ( !v74 )
      break;
  }
  result = 2147500037LL;
  if ( *v7 )
    return 0LL;
  return result;
}
