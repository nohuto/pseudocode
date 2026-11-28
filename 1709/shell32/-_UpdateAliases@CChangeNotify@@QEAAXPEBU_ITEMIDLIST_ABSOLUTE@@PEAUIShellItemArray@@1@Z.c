/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18003BD5C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18003C4AC (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18003CA84 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E220 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E460 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E680 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE7E4 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023D9F0 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  unsigned int v4; // esi
  struct IShellItemArray *v5; // r14
  const ITEMIDLIST *v7; // r12
  CChangeNotify *v8; // r13
  _QWORD *v9; // r15
  size_t v10; // rbx
  unsigned int i; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int k; // ebx
  unsigned int v14; // edi
  char v15; // bl
  struct IShellItemArrayVtbl *v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  IUnknown *v18; // rsi
  BOOL v19; // r14d
  int (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 v21; // r14
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int64 v23; // r12
  IUnknown *v24; // rsi
  BOOL v25; // ebx
  unsigned __int16 *v26; // r12
  _QWORD *v27; // rdi
  unsigned __int16 *v28; // r13
  unsigned int j; // r14d
  __int64 (__fastcall *v30)(unsigned __int16 *, unsigned __int16 *, _QWORD); // rax
  unsigned int v31; // esi
  unsigned __int16 *v32; // r9
  unsigned __int16 v33; // ax
  unsigned __int16 *v34; // rcx
  unsigned __int16 *v35; // rdx
  unsigned __int64 v36; // r8
  unsigned __int16 v37; // cx
  unsigned __int64 v38; // r11
  unsigned __int16 *v39; // rcx
  __int64 v40; // rax
  unsigned __int16 *v41; // rdx
  unsigned __int16 *v42; // rdx
  unsigned __int16 v43; // ax
  unsigned __int16 *v44; // rcx
  unsigned __int16 *v45; // r8
  unsigned __int64 v46; // r10
  unsigned __int16 v47; // r11
  unsigned __int64 v48; // rbx
  unsigned __int16 *v49; // rcx
  unsigned __int16 *v50; // r8
  int v51; // eax
  __int64 v52; // rcx
  IUnknown *v53; // rcx
  __int64 *v54; // rdi
  __int64 v55; // rcx
  LPMALLOC v56; // rbx
  unsigned __int16 v57; // ax
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  __int64 v59; // r14
  __int64 v60; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v61; // rax
  char v62; // [rsp+30h] [rbp-A9h]
  int v63; // [rsp+34h] [rbp-A5h]
  char *v65; // [rsp+40h] [rbp-99h]
  unsigned __int16 *v68; // [rsp+58h] [rbp-81h]
  unsigned __int64 v69; // [rsp+60h] [rbp-79h] BYREF
  __int64 v70; // [rsp+68h] [rbp-71h]
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-59h] BYREF
  LPVOID v74; // [rsp+88h] [rbp-51h] BYREF
  __int64 v75; // [rsp+90h] [rbp-49h]
  LPVOID v76; // [rsp+98h] [rbp-41h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-39h] BYREF
  LPVOID v78; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-19h] BYREF
  unsigned int v82; // [rsp+C8h] [rbp-11h] BYREF
  int (__fastcall ***v83)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp-9h] BYREF
  unsigned int v84; // [rsp+D8h] [rbp-1h] BYREF
  char v85[4]; // [rsp+DCh] [rbp+3h] BYREF
  char v86[8]; // [rsp+E0h] [rbp+7h] BYREF

  v4 = 0;
  v5 = a4;
  v65 = 0LL;
  v7 = a2;
  v82 = 0;
  v8 = this;
  v9 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v82) >= 0 )
    {
      v65 = 0LL;
      if ( is_mul_ok(v82, 8uLL) )
      {
        v65 = (char *)CoTaskMemAlloc(8LL * v82);
        v9 = v65;
        if ( v65 )
        {
          v10 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v65);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v65, 0, v10);
          for ( i = 0; i < v82; ++i )
            ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v65[8 * i]);
        }
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v84 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v84);
  v63 = 0;
  if ( !v84 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v5->lpVtbl->GetItemAt)(v5, v4, &punk) < 0 )
      goto LABEL_83;
    v14 = 0;
    v15 = 1;
    v62 = 1;
    if ( !v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v16 = v5->lpVtbl;
      v83 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD *))v16->GetItemAt)(v5, v14, &v83) < 0 )
        goto LABEL_19;
      v17 = v83;
      if ( v83 )
        break;
LABEL_21:
      if ( ++v14 >= v4 )
      {
        v15 = 1;
        goto LABEL_23;
      }
    }
    v18 = punk;
    v19 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))punk->lpVtbl[2].AddRef)(
           punk,
           v83,
           0x10000000LL,
           v85)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v79) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v79 + 32LL))(v79, 0LL, 0LL, &v78) >= 0 )
    {
      if ( (**v17)(v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v77) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v77 + 32LL))(v77, 0LL, 0LL, &v76) >= 0 )
        {
          v19 = ILIsHiddenEqual((__int64)v78, (__int64)v76, -1);
          CoTaskMemFree(v76);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      }
      CoTaskMemFree(v78);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
    if ( !v19 )
    {
LABEL_18:
      v4 = v63;
      v5 = a4;
LABEL_19:
      v20 = v83;
      if ( v83 )
      {
        v83 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v20)[2])(v20);
      }
      goto LABEL_21;
    }
    v15 = 0;
    v62 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v83);
    v4 = v63;
LABEL_23:
    v21 = 0LL;
    LODWORD(v83) = 0;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v21 >= v82 )
        {
          v4 = v63;
          v15 = v62;
          v7 = a2;
          v8 = this;
          goto LABEL_98;
        }
        v22 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v9[v21];
        v23 = (unsigned int)v21;
        v69 = (unsigned int)v21;
        if ( v22 )
        {
          v24 = punk;
          v25 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  v22,
                  0x10000000LL,
                  v86)
            && ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v24->lpVtbl->QueryInterface)(
                 v24,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v74) >= 0 )
            {
              if ( (**v22)(v22, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v81) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v81 + 32LL))(
                       v81,
                       0LL,
                       0LL,
                       &pv) >= 0 )
                {
                  v26 = (unsigned __int16 *)v74;
                  v27 = &unk_180502880;
                  v28 = (unsigned __int16 *)pv;
                  v68 = (unsigned __int16 *)v74;
                  v25 = 1;
                  for ( j = 0; j < 9; ++j )
                  {
                    if ( !v25 )
                      break;
                    if ( *((_DWORD *)v27 + 4) )
                    {
                      v30 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))v27[1];
                      v31 = *(_DWORD *)v27;
                      if ( (char *)v30 == (char *)ILCompareHidden )
                      {
                        v32 = 0LL;
                        if ( v26 )
                        {
                          v33 = *v26;
                          if ( *v26 )
                          {
                            v34 = v26;
                            do
                            {
                              v35 = v34;
                              v34 = (unsigned __int16 *)((char *)v34 + v33);
                              v33 = *v34;
                            }
                            while ( *v34 );
                            v36 = *v35;
                            v37 = *(unsigned __int16 *)((char *)v35 + v36 - 2);
                            v38 = (unsigned __int64)v35 + v36;
                            if ( v37 )
                            {
                              if ( (unsigned __int64)v37 + 8 < v36 )
                              {
                                v32 = (unsigned __int16 *)((char *)v35 + v37);
                                if ( *v32 < 8u
                                  || HIWORD(*((_DWORD *)v32 + 1)) != 0xBEEF
                                  || *v32 + (unsigned int)v37 > (unsigned int)v36 )
                                {
                                  v32 = 0LL;
                                }
                              }
                            }
                            if ( v32 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v32 + 1) == v31 )
                                  break;
                                v39 = 0LL;
                                if ( (unsigned __int64)(v32 + 4) <= v38 )
                                {
                                  v40 = *v32;
                                  v41 = (unsigned __int16 *)((char *)v32 + v40);
                                  if ( (unsigned __int64)v32 + v40 <= v38 )
                                  {
                                    v39 = (unsigned __int16 *)((char *)v32 + v40);
                                    if ( (unsigned __int16 *)((char *)v32 + v40) == (unsigned __int16 *)v38
                                      || (unsigned __int64)(v41 + 4) > v38
                                      || HIWORD(*((_DWORD *)v41 + 1)) != 0xBEEF
                                      || (unsigned __int64)v41 + *v41 > v38
                                      || v41 < v32 + 4 )
                                    {
                                      v39 = 0LL;
                                    }
                                  }
                                }
                                v32 = v39;
                              }
                              while ( v39 );
                              v26 = v68;
                            }
                          }
                        }
                        v42 = 0LL;
                        if ( v28 )
                        {
                          v43 = *v28;
                          if ( *v28 )
                          {
                            v44 = v28;
                            do
                            {
                              v45 = v44;
                              v44 = (unsigned __int16 *)((char *)v44 + v43);
                              v43 = *v44;
                            }
                            while ( *v44 );
                            v46 = *v45;
                            v47 = *(unsigned __int16 *)((char *)v45 + v46 - 2);
                            v48 = (unsigned __int64)v45 + v46;
                            if ( v47 )
                            {
                              if ( (unsigned __int64)v47 + 8 < v46 )
                              {
                                v42 = (unsigned __int16 *)((char *)v45 + v47);
                                if ( *v42 < 8u
                                  || HIWORD(*((_DWORD *)v42 + 1)) != 0xBEEF
                                  || v47 + (unsigned int)*v42 > (unsigned int)v46 )
                                {
                                  v42 = 0LL;
                                }
                              }
                            }
                            if ( v42 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v42 + 1) == v31 )
                                  break;
                                v49 = 0LL;
                                if ( (unsigned __int64)(v42 + 4) <= v48 )
                                {
                                  v50 = (unsigned __int16 *)((char *)v42 + *v42);
                                  if ( (unsigned __int64)v50 <= v48 )
                                  {
                                    v49 = (unsigned __int16 *)((char *)v42 + *v42);
                                    if ( v50 == (unsigned __int16 *)v48
                                      || (unsigned __int64)(v50 + 4) > v48
                                      || HIWORD(*((_DWORD *)v50 + 1)) != 0xBEEF
                                      || (unsigned __int64)v50 + *v50 > v48
                                      || v50 < v42 + 4 )
                                    {
                                      v49 = 0LL;
                                    }
                                  }
                                }
                                v42 = v49;
                              }
                              while ( v49 );
                              v26 = v68;
                            }
                          }
                        }
                        v51 = 0;
                        if ( v32 )
                        {
                          if ( v42 )
                          {
                            v57 = *v32;
                            if ( *v32 < *v42 )
                            {
                              v51 = -1;
                            }
                            else if ( v57 > *v42 )
                            {
                              v51 = 1;
                            }
                            else
                            {
                              v51 = memcmp_0(v32, v42, v57 - 2LL);
                            }
                          }
                          else
                          {
                            v51 = 1;
                          }
                        }
                        else if ( v42 )
                        {
                          v51 = -1;
                        }
                      }
                      else if ( (char *)v30 == (char *)ILCompareHiddenString )
                      {
                        v51 = ILCompareHiddenString(v26, v28, v31);
                      }
                      else if ( (char *)v30 == (char *)ILCompareHiddenStackData )
                      {
                        v51 = ILCompareHiddenStackData(v26, v28, v31);
                      }
                      else if ( (char *)v30 == (char *)ILCompareHiddenLibraryEnum )
                      {
                        v51 = ILCompareHiddenLibraryEnum(v26, v28, v31);
                      }
                      else
                      {
                        v51 = v30(v26, v28, v31);
                      }
                      v25 = v51 == 0;
                    }
                    v27 += 3;
                  }
                  CoTaskMemFree(pv);
                  v9 = v65;
                  LODWORD(v21) = (_DWORD)v83;
                  v23 = v69;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
              }
              CoTaskMemFree(v74);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v25 )
              break;
          }
        }
        v21 = (unsigned int)(v21 + 1);
        LODWORD(v83) = v21;
      }
      v52 = v9[v23];
      v9[v23] = 0LL;
      if ( v52 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      v8 = this;
      v7 = a2;
      v4 = v63;
    }
    else
    {
LABEL_98:
      if ( v15 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v56 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, v7) || !ILIsHiddenEqual((__int64)v56, (__int64)v7, -2) )
          CChangeNotify::AddAlias(v8, ppMalloc, v7, 3LL);
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v5 = a4;
LABEL_83:
    v63 = ++v4;
  }
  while ( v4 < v84 );
LABEL_9:
  if ( v9 )
  {
    for ( k = 0; k < v82; ++k )
    {
      v53 = (IUnknown *)v9[k];
      v54 = &v9[k];
      if ( v53 && SHGetIDListFromObject(v53, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v8,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)v7);
        if ( Alias )
        {
          if ( *((_QWORD *)v8 + 5) )
          {
            v70 = 0LL;
            v69 = (unsigned __int64)v8 + 72;
            while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v69) )
            {
              v59 = v70;
              if ( v70 )
                v59 = v70 + 8;
              if ( (unsigned int)ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v59 + 8)) )
                CAnyAlias::Deactivate((CAnyAlias *)Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v59 + 8));
            }
          }
          if ( CChangeNotify::RemoveAlias(v8, (const struct _ITEMIDLIST_ABSOLUTE *)v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v75 = 0LL;
            v74 = (char *)v8 + 80;
            while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v74) )
            {
              v61 = (const struct _ITEMIDLIST_ABSOLUTE **)(v75 + 8);
              if ( !v75 )
                v61 = 0LL;
              if ( v61 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v60);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v55 = *v54;
      *v54 = 0LL;
      if ( v55 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    CoTaskMemFree(v9);
  }
}
