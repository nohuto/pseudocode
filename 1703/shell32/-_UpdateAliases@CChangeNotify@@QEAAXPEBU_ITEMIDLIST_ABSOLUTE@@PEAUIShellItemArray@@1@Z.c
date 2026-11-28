/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C054 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800465A0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18005EA94 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18005F728 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061490 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800616D0 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800618F0 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800AD9E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800B5768 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023C690 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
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
  int v19; // r14d
  __int64 v20; // rbx
  __int64 v21; // r14
  int (__fastcall ***v22)(_QWORD, GUID *, char **); // rdi
  IUnknown *v23; // rsi
  BOOL v24; // ebx
  unsigned __int16 *v25; // r12
  _QWORD *v26; // rdi
  unsigned __int16 *v27; // r13
  unsigned int j; // r14d
  __int64 (__fastcall *v29)(unsigned __int16 *, unsigned __int16 *, _QWORD); // rax
  unsigned int v30; // esi
  unsigned __int16 *v31; // r9
  unsigned __int16 v32; // ax
  unsigned __int16 *v33; // rcx
  unsigned __int16 *v34; // rdx
  unsigned __int64 v35; // r8
  unsigned __int16 v36; // cx
  unsigned __int64 v37; // r11
  unsigned __int16 *v38; // rcx
  __int64 v39; // rax
  unsigned __int16 *v40; // rdx
  unsigned __int16 *v41; // rdx
  unsigned __int16 v42; // ax
  unsigned __int16 *v43; // rcx
  unsigned __int16 *v44; // r8
  unsigned __int64 v45; // r10
  unsigned __int16 v46; // r11
  unsigned __int64 v47; // rbx
  unsigned __int16 *v48; // rcx
  unsigned __int16 *v49; // r8
  int v50; // eax
  __int64 v51; // rcx
  IUnknown *v52; // rcx
  __int64 *v53; // rdi
  __int64 v54; // rcx
  LPMALLOC v55; // rbx
  unsigned __int16 v56; // ax
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  __int64 v58; // r14
  __int64 v59; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v60; // rax
  char v61; // [rsp+30h] [rbp-A9h]
  int v62; // [rsp+34h] [rbp-A5h]
  char *v64; // [rsp+40h] [rbp-99h]
  unsigned __int16 *v67; // [rsp+58h] [rbp-81h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-79h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-71h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-69h] BYREF
  char *v71; // [rsp+78h] [rbp-61h] BYREF
  __int64 v72; // [rsp+80h] [rbp-59h]
  LPVOID v73; // [rsp+88h] [rbp-51h] BYREF
  __int64 v74; // [rsp+90h] [rbp-49h]
  LPVOID v75; // [rsp+98h] [rbp-41h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-39h] BYREF
  LPVOID v77; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-21h] BYREF
  unsigned int v80; // [rsp+C0h] [rbp-19h] BYREF
  int (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp-11h] BYREF
  unsigned int v82; // [rsp+D0h] [rbp-9h] BYREF
  char v83[4]; // [rsp+D4h] [rbp-5h] BYREF
  char v84[8]; // [rsp+D8h] [rbp-1h] BYREF

  v4 = 0;
  v5 = a4;
  v64 = 0LL;
  v7 = a2;
  v80 = 0;
  v8 = this;
  v9 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v80) >= 0 )
    {
      v64 = 0LL;
      if ( is_mul_ok(v80, 8uLL) )
      {
        v64 = (char *)CoTaskMemAlloc(8LL * v80);
        v9 = v64;
        if ( v64 )
        {
          v10 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v64);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v64, 0, v10);
          for ( i = 0; i < v80; ++i )
            ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v64[8 * i]);
        }
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v82 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v82);
  v62 = 0;
  if ( !v82 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v5->lpVtbl->GetItemAt)(v5, v4, &punk) < 0 )
      goto LABEL_83;
    v14 = 0;
    v15 = 1;
    v61 = 1;
    if ( !v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v16 = v5->lpVtbl;
      v81 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v16->GetItemAt)(v5, v14, (__int64 *)&v81) < 0 )
        goto LABEL_19;
      v17 = v81;
      if ( v81 )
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
           v81,
           0x10000000LL,
           v83)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v78) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v78 + 32LL))(v78, 0LL, 0LL, &v77) >= 0 )
    {
      if ( (**v17)(v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v76) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v76 + 32LL))(v76, 0LL, 0LL, &v75) >= 0 )
        {
          v19 = ILIsHiddenEqual(v77, v75, 0xFFFFFFFFLL);
          CoTaskMemFree(v75);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
      }
      CoTaskMemFree(v77);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    if ( !v19 )
    {
LABEL_18:
      v4 = v62;
      v5 = a4;
LABEL_19:
      v20 = (__int64)v81;
      if ( v81 )
      {
        v81 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_21;
    }
    v15 = 0;
    v61 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
    v4 = v62;
LABEL_23:
    v21 = 0LL;
    LODWORD(v81) = 0;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v21 >= v80 )
        {
          v4 = v62;
          v15 = v61;
          v7 = a2;
          v8 = this;
          goto LABEL_98;
        }
        v22 = (int (__fastcall ***)(_QWORD, GUID *, char **))v9[v21];
        if ( v22 )
        {
          v23 = punk;
          v24 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  v9[v21],
                  0x10000000LL,
                  v84)
            && ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v23->lpVtbl->QueryInterface)(
                 v23,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v73) >= 0 )
            {
              if ( (**v22)(v22, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v71) >= 0 )
              {
                if ( (*(int (__fastcall **)(char *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v71 + 32LL))(
                       v71,
                       0LL,
                       0LL,
                       &pv) >= 0 )
                {
                  v25 = (unsigned __int16 *)v73;
                  v26 = &unk_1805036E0;
                  v27 = (unsigned __int16 *)pv;
                  v67 = (unsigned __int16 *)v73;
                  v24 = 1;
                  for ( j = 0; j < 9; ++j )
                  {
                    if ( !v24 )
                      break;
                    if ( *((_DWORD *)v26 + 4) )
                    {
                      v29 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))v26[1];
                      v30 = *(_DWORD *)v26;
                      if ( (char *)v29 == (char *)&ILCompareHidden )
                      {
                        v31 = 0LL;
                        if ( v25 )
                        {
                          v32 = *v25;
                          if ( *v25 )
                          {
                            v33 = v25;
                            do
                            {
                              v34 = v33;
                              v33 = (unsigned __int16 *)((char *)v33 + v32);
                              v32 = *v33;
                            }
                            while ( *v33 );
                            v35 = *v34;
                            v36 = *(unsigned __int16 *)((char *)v34 + v35 - 2);
                            v37 = (unsigned __int64)v34 + v35;
                            if ( v36 )
                            {
                              if ( (unsigned __int64)v36 + 8 < v35 )
                              {
                                v31 = (unsigned __int16 *)((char *)v34 + v36);
                                if ( *v31 < 8u
                                  || HIWORD(*((_DWORD *)v31 + 1)) != 0xBEEF
                                  || *v31 + (unsigned int)v36 > (unsigned int)v35 )
                                {
                                  v31 = 0LL;
                                }
                              }
                            }
                            if ( v31 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v31 + 1) == v30 )
                                  break;
                                v38 = 0LL;
                                if ( (unsigned __int64)(v31 + 4) <= v37 )
                                {
                                  v39 = *v31;
                                  v40 = (unsigned __int16 *)((char *)v31 + v39);
                                  if ( (unsigned __int64)v31 + v39 <= v37 )
                                  {
                                    v38 = (unsigned __int16 *)((char *)v31 + v39);
                                    if ( (unsigned __int16 *)((char *)v31 + v39) == (unsigned __int16 *)v37
                                      || (unsigned __int64)(v40 + 4) > v37
                                      || HIWORD(*((_DWORD *)v40 + 1)) != 0xBEEF
                                      || (unsigned __int64)v40 + *v40 > v37
                                      || v40 < v31 + 4 )
                                    {
                                      v38 = 0LL;
                                    }
                                  }
                                }
                                v31 = v38;
                              }
                              while ( v38 );
                              v25 = v67;
                            }
                          }
                        }
                        v41 = 0LL;
                        if ( v27 )
                        {
                          v42 = *v27;
                          if ( *v27 )
                          {
                            v43 = v27;
                            do
                            {
                              v44 = v43;
                              v43 = (unsigned __int16 *)((char *)v43 + v42);
                              v42 = *v43;
                            }
                            while ( *v43 );
                            v45 = *v44;
                            v46 = *(unsigned __int16 *)((char *)v44 + v45 - 2);
                            v47 = (unsigned __int64)v44 + v45;
                            if ( v46 )
                            {
                              if ( (unsigned __int64)v46 + 8 < v45 )
                              {
                                v41 = (unsigned __int16 *)((char *)v44 + v46);
                                if ( *v41 < 8u
                                  || HIWORD(*((_DWORD *)v41 + 1)) != 0xBEEF
                                  || v46 + (unsigned int)*v41 > (unsigned int)v45 )
                                {
                                  v41 = 0LL;
                                }
                              }
                            }
                            if ( v41 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v41 + 1) == v30 )
                                  break;
                                v48 = 0LL;
                                if ( (unsigned __int64)(v41 + 4) <= v47 )
                                {
                                  v49 = (unsigned __int16 *)((char *)v41 + *v41);
                                  if ( (unsigned __int64)v49 <= v47 )
                                  {
                                    v48 = (unsigned __int16 *)((char *)v41 + *v41);
                                    if ( v49 == (unsigned __int16 *)v47
                                      || (unsigned __int64)(v49 + 4) > v47
                                      || HIWORD(*((_DWORD *)v49 + 1)) != 0xBEEF
                                      || (unsigned __int64)v49 + *v49 > v47
                                      || v49 < v41 + 4 )
                                    {
                                      v48 = 0LL;
                                    }
                                  }
                                }
                                v41 = v48;
                              }
                              while ( v48 );
                              v25 = v67;
                            }
                          }
                        }
                        v50 = 0;
                        if ( v31 )
                        {
                          if ( v41 )
                          {
                            v56 = *v31;
                            if ( *v31 < *v41 )
                            {
                              v50 = -1;
                            }
                            else if ( v56 > *v41 )
                            {
                              v50 = 1;
                            }
                            else
                            {
                              v50 = memcmp_0(v31, v41, v56 - 2LL);
                            }
                          }
                          else
                          {
                            v50 = 1;
                          }
                        }
                        else if ( v41 )
                        {
                          v50 = -1;
                        }
                      }
                      else if ( (char *)v29 == (char *)ILCompareHiddenString )
                      {
                        v50 = ILCompareHiddenString(v25, v27, v30);
                      }
                      else if ( (char *)v29 == (char *)ILCompareHiddenStackData )
                      {
                        v50 = ILCompareHiddenStackData(v25, v27, v30);
                      }
                      else if ( (char *)v29 == (char *)ILCompareHiddenLibraryEnum )
                      {
                        v50 = ILCompareHiddenLibraryEnum(v25, v27, v30);
                      }
                      else
                      {
                        v50 = v29(v25, v27, v30);
                      }
                      v24 = v50 == 0;
                    }
                    v26 += 3;
                  }
                  CoTaskMemFree(pv);
                  v9 = v64;
                  LODWORD(v21) = (_DWORD)v81;
                }
                (*(void (__fastcall **)(char *))(*(_QWORD *)v71 + 16LL))(v71);
              }
              CoTaskMemFree(v73);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v24 )
              break;
          }
        }
        v21 = (unsigned int)(v21 + 1);
        LODWORD(v81) = v21;
      }
      v51 = v9[(unsigned int)v21];
      v9[(unsigned int)v21] = 0LL;
      if ( v51 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      v8 = this;
      v7 = a2;
      v4 = v62;
    }
    else
    {
LABEL_98:
      if ( v15 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v55 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, v7) || !(unsigned int)ILIsHiddenEqual(v55, v7, 4294967294LL) )
          CChangeNotify::AddAlias(v8, ppMalloc, v7, 3LL);
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v5 = a4;
LABEL_83:
    v62 = ++v4;
  }
  while ( v4 < v82 );
LABEL_9:
  if ( v9 )
  {
    for ( k = 0; k < v80; ++k )
    {
      v52 = (IUnknown *)v9[k];
      v53 = &v9[k];
      if ( v52 && SHGetIDListFromObject(v52, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v8,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)v7);
        if ( Alias )
        {
          if ( *((_QWORD *)v8 + 5) )
          {
            v74 = 0LL;
            v73 = (char *)v8 + 72;
            while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v73) )
            {
              v58 = v74;
              if ( v74 )
                v58 = v74 + 8;
              if ( (unsigned int)ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v58 + 8)) )
                CAnyAlias::Deactivate(Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v58 + 8));
            }
          }
          if ( CChangeNotify::RemoveAlias(v8, (const struct _ITEMIDLIST_ABSOLUTE *)v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v72 = 0LL;
            v71 = (char *)v8 + 80;
            while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v71) )
            {
              v60 = (const struct _ITEMIDLIST_ABSOLUTE **)(v72 + 8);
              if ( !v72 )
                v60 = 0LL;
              if ( v60 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v59);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v54 = *v53;
      *v53 = 0LL;
      if ( v54 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    CoTaskMemFree(v9);
  }
}
