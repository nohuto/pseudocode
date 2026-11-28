/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800731B0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800732D4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800E9FCC (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800EA914 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800EAA88 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBC80 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EC150 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18014BFE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C5E0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18025C774 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1802EB2E8 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1804F1DA8 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  unsigned int v4; // esi
  struct IShellItemArray *v5; // r14
  const struct _ITEMIDLIST_RELATIVE *v7; // r12
  CChangeNotify *v8; // r13
  _QWORD *v9; // r15
  size_t v10; // rbx
  unsigned int i; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int j; // ebx
  char v14; // bl
  unsigned int v15; // edi
  struct IShellItemArrayVtbl *v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  IUnknown *v18; // rsi
  BOOL v19; // r14d
  __int64 v20; // rbx
  LPVOID v21; // rcx
  unsigned int v22; // r14d
  int (__fastcall ***v23)(_QWORD, GUID *, char **); // rdi
  IUnknown *v24; // rsi
  int v25; // ebx
  unsigned __int16 *v26; // r12
  unsigned __int16 *v27; // rdi
  unsigned __int16 *v28; // r13
  int v29; // r15d
  __int64 v30; // r14
  unsigned int v31; // esi
  __int64 (__fastcall *v32)(unsigned __int16 *, unsigned __int16 *, _QWORD); // rax
  unsigned __int16 *v33; // r10
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rcx
  unsigned __int16 *v36; // rdx
  unsigned __int64 v37; // r8
  unsigned __int16 v38; // cx
  unsigned __int64 v39; // r11
  unsigned __int16 *v40; // rcx
  __int64 v41; // rax
  unsigned __int16 *v42; // rdx
  unsigned __int16 *v43; // rdx
  unsigned __int16 v44; // ax
  unsigned __int16 *v45; // rcx
  unsigned __int16 *v46; // r8
  unsigned __int64 v47; // r9
  unsigned __int16 v48; // r11
  unsigned __int64 v49; // rbx
  unsigned __int16 *v50; // rcx
  __int64 v51; // rax
  unsigned __int16 *v52; // r8
  int v53; // ebx
  bool v54; // zf
  __int64 v55; // rcx
  unsigned __int16 v56; // ax
  unsigned __int16 *v57; // rcx
  unsigned __int16 *v58; // rdx
  unsigned __int64 v59; // r8
  unsigned __int16 v60; // cx
  unsigned __int64 v61; // r9
  unsigned __int16 *v62; // rcx
  __int64 v63; // rax
  unsigned __int16 *v64; // rdx
  unsigned __int16 *v65; // rbx
  unsigned __int16 v66; // ax
  unsigned __int16 *v67; // rcx
  unsigned __int16 *v68; // rdx
  unsigned __int64 v69; // r8
  unsigned __int16 v70; // cx
  unsigned __int64 v71; // r9
  unsigned __int16 *v72; // rcx
  __int64 v73; // rax
  unsigned __int16 *v74; // rdx
  unsigned __int16 *v75; // r9
  unsigned __int16 v76; // ax
  unsigned __int16 *v77; // rcx
  unsigned __int16 *v78; // rdx
  unsigned __int64 v79; // r8
  unsigned __int16 v80; // cx
  unsigned __int64 v81; // r11
  unsigned __int16 *v82; // rcx
  __int64 v83; // rax
  unsigned __int16 *v84; // rdx
  unsigned __int16 *v85; // rdx
  unsigned __int16 v86; // ax
  unsigned __int16 *v87; // rcx
  unsigned __int16 *v88; // r8
  unsigned __int64 v89; // r10
  unsigned __int16 v90; // cx
  unsigned __int64 v91; // rbx
  unsigned __int16 *v92; // rcx
  unsigned __int16 *v93; // r8
  __int64 v94; // rax
  int v95; // eax
  IUnknown *v96; // rcx
  __int64 *v97; // rdi
  __int64 v98; // rcx
  unsigned __int16 v99; // ax
  unsigned __int16 v100; // ax
  const CHAR *v101; // rdx
  const CHAR *v102; // rcx
  const CHAR *v103; // rsi
  unsigned int v104; // r8d
  __int128 v105; // xmm0
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  __int64 v107; // r14
  __int64 v108; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v109; // rax
  char v110; // [rsp+30h] [rbp-D0h]
  int v111; // [rsp+34h] [rbp-CCh]
  int v112; // [rsp+38h] [rbp-C8h]
  char *v114; // [rsp+48h] [rbp-B8h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-98h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-90h] BYREF
  char *v120; // [rsp+78h] [rbp-88h] BYREF
  __int64 v121; // [rsp+80h] [rbp-80h]
  LPVOID v122; // [rsp+88h] [rbp-78h] BYREF
  __int64 v123; // [rsp+90h] [rbp-70h]
  LPVOID v124; // [rsp+98h] [rbp-68h] BYREF
  __int64 v125; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v126; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v127; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v129; // [rsp+C0h] [rbp-40h] BYREF
  int (__fastcall ***v130)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v131; // [rsp+D0h] [rbp-30h] BYREF
  char v132[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  char v133[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v134; // [rsp+E0h] [rbp-20h] BYREF
  int v135; // [rsp+F0h] [rbp-10h]
  __int128 v136; // [rsp+F8h] [rbp-8h]
  _WORD v137[68]; // [rsp+110h] [rbp+10h] BYREF
  _WORD *v138; // [rsp+198h] [rbp+98h]
  int v139; // [rsp+1A0h] [rbp+A0h]

  v4 = 0;
  v5 = a4;
  v114 = 0LL;
  v7 = a2;
  v129 = 0;
  v8 = this;
  v9 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v129) >= 0 )
    {
      v114 = 0LL;
      if ( is_mul_ok(v129, 8uLL) )
      {
        v114 = (char *)CoTaskMemAlloc(8LL * v129);
        v9 = v114;
        if ( v114 )
        {
          v10 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v114);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v114, 0, v10);
          for ( i = 0; i < v129; ++i )
            ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v114[8 * i]);
        }
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v131 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v131);
  v111 = 0;
  if ( !v131 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v5->lpVtbl->GetItemAt)(v5, v4, &punk) < 0 )
      goto LABEL_85;
    v14 = 1;
    v110 = 1;
    v15 = 0;
    if ( !v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v16 = v5->lpVtbl;
      v130 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPVOID *))v16->GetItemAt)(v5, v15, (LPVOID *)&v130) < 0 )
        goto LABEL_19;
      v17 = v130;
      if ( v130 )
        break;
LABEL_21:
      if ( ++v15 >= v4 )
      {
        v14 = 1;
        goto LABEL_23;
      }
    }
    v18 = punk;
    v19 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))punk->lpVtbl[2].AddRef)(
           punk,
           v130,
           0x10000000LL,
           v132)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v127) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v127 + 32LL))(v127, 0LL, 0LL, &v126) >= 0 )
    {
      if ( (**v17)(v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v125) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v125 + 32LL))(v125, 0LL, 0LL, &v124) >= 0 )
        {
          v19 = ILIsHiddenEqual((__int64)v126, (__int64)v124, -1);
          CoTaskMemFree(v124);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
      }
      CoTaskMemFree(v126);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v127 + 16LL))(v127);
    if ( !v19 )
    {
LABEL_18:
      v4 = v111;
      v5 = a4;
LABEL_19:
      v20 = (__int64)v130;
      if ( v130 )
      {
        v21 = v130;
        v130 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v21);
      }
      goto LABEL_21;
    }
    v14 = 0;
    v110 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v130);
    v4 = v111;
LABEL_23:
    v112 = 0;
    v22 = 0;
    if ( v9 )
    {
      while ( 2 )
      {
        if ( v22 >= v129 )
        {
          v4 = v111;
          v14 = v110;
          v7 = a2;
          v8 = this;
          goto LABEL_181;
        }
        v23 = (int (__fastcall ***)(_QWORD, GUID *, char **))v9[v22];
        if ( !v23 )
          goto LABEL_26;
        v24 = punk;
        v25 = 0;
        if ( ((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
               punk,
               v9[v22],
               0x10000000LL,
               v133)
          || ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v24->lpVtbl->QueryInterface)(
               v24,
               &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
               &ppidl) < 0 )
        {
          goto LABEL_26;
        }
        if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
               ppidl,
               0LL,
               0LL,
               &v122) < 0 )
          goto LABEL_80;
        if ( (**v23)(v23, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v120) < 0 )
          goto LABEL_79;
        if ( (*(int (__fastcall **)(char *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v120 + 32LL))(v120, 0LL, 0LL, &pv) < 0 )
          goto LABEL_78;
        v26 = (unsigned __int16 *)v122;
        v27 = 0LL;
        v28 = (unsigned __int16 *)pv;
        v29 = 0;
        v130 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v122;
        v30 = 0LL;
        v25 = 1;
LABEL_33:
        if ( !v25 )
        {
LABEL_77:
          CoTaskMemFree(pv);
          v9 = v114;
          v22 = v112;
LABEL_78:
          (*(void (__fastcall **)(char *))(*(_QWORD *)v120 + 16LL))(v120);
LABEL_79:
          CoTaskMemFree(v122);
LABEL_80:
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
          if ( v25 )
          {
            v55 = v9[v22];
            v9[v22] = 0LL;
            if ( v55 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
            v8 = this;
            v7 = a2;
            v4 = v111;
            goto LABEL_84;
          }
LABEL_26:
          v112 = ++v22;
          continue;
        }
        break;
      }
      if ( !*((_DWORD *)&unk_1805B39E0 + 6 * v30 + 4) )
        goto LABEL_76;
      v31 = *((_DWORD *)&unk_1805B39E0 + 6 * v30);
      v32 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))*((_QWORD *)&unk_1805B39E0
                                                                                    + 3 * v30
                                                                                    + 1);
      if ( (char *)v32 == (char *)ILCompareHidden )
      {
        v33 = 0LL;
        if ( v26 )
        {
          v34 = *v26;
          if ( *v26 )
          {
            v35 = v26;
            do
            {
              v36 = v35;
              v35 = (unsigned __int16 *)((char *)v35 + v34);
              v34 = *v35;
            }
            while ( *v35 );
            v37 = *v36;
            v38 = *(unsigned __int16 *)((char *)v36 + v37 - 2);
            v39 = (unsigned __int64)v36 + v37;
            if ( v38 )
            {
              if ( (unsigned __int64)v38 + 8 < v37 )
              {
                v33 = (unsigned __int16 *)((char *)v36 + v38);
                if ( *v33 < 8u || HIWORD(*((_DWORD *)v33 + 1)) != 0xBEEF || *v33 + v38 > (int)v37 )
                  v33 = 0LL;
              }
            }
            if ( v33 )
            {
              do
              {
                if ( *((_DWORD *)v33 + 1) == v31 )
                  break;
                v40 = 0LL;
                if ( (unsigned __int64)(v33 + 4) <= v39 )
                {
                  v41 = *v33;
                  v42 = (unsigned __int16 *)((char *)v33 + v41);
                  if ( (unsigned __int64)v33 + v41 <= v39 )
                  {
                    v40 = (unsigned __int16 *)((char *)v33 + v41);
                    if ( (unsigned __int16 *)((char *)v33 + v41) == (unsigned __int16 *)v39
                      || (unsigned __int64)(v42 + 4) > v39
                      || HIWORD(*((_DWORD *)v42 + 1)) != 0xBEEF
                      || (unsigned __int64)v42 + *v42 > v39
                      || v42 < v33 + 4 )
                    {
                      v40 = 0LL;
                    }
                  }
                }
                v33 = v40;
              }
              while ( v40 );
              v26 = (unsigned __int16 *)v130;
            }
          }
        }
        v43 = 0LL;
        if ( v28 )
        {
          v44 = *v28;
          if ( *v28 )
          {
            v45 = v28;
            do
            {
              v46 = v45;
              v45 = (unsigned __int16 *)((char *)v45 + v44);
              v44 = *v45;
            }
            while ( *v45 );
            v47 = *v46;
            v48 = *(unsigned __int16 *)((char *)v46 + v47 - 2);
            v49 = (unsigned __int64)v46 + v47;
            if ( v48 )
            {
              if ( (unsigned __int64)v48 + 8 < v47 )
              {
                v43 = (unsigned __int16 *)((char *)v46 + v48);
                if ( *v43 < 8u || HIWORD(*((_DWORD *)v43 + 1)) != 0xBEEF || *v43 + v48 > (int)v47 )
                  v43 = 0LL;
              }
            }
            if ( v43 )
            {
              do
              {
                if ( *((_DWORD *)v43 + 1) == v31 )
                  break;
                v50 = 0LL;
                if ( (unsigned __int64)(v43 + 4) <= v49 )
                {
                  v51 = *v43;
                  v52 = (unsigned __int16 *)((char *)v43 + v51);
                  if ( (unsigned __int64)v43 + v51 <= v49 )
                  {
                    v50 = (unsigned __int16 *)((char *)v43 + v51);
                    if ( (unsigned __int16 *)((char *)v43 + v51) == (unsigned __int16 *)v49
                      || (unsigned __int64)(v52 + 4) > v49
                      || HIWORD(*((_DWORD *)v52 + 1)) != 0xBEEF
                      || (unsigned __int64)v52 + *v52 > v49
                      || v52 < v43 + 4 )
                    {
                      v50 = 0LL;
                    }
                  }
                }
                v43 = v50;
              }
              while ( v50 );
              v26 = (unsigned __int16 *)v130;
            }
          }
        }
        v53 = 0;
        if ( v33 )
        {
          if ( v43 )
          {
            v99 = *v33;
            if ( *v33 < *v43 )
            {
              v53 = -1;
            }
            else if ( v99 > *v43 )
            {
              v53 = 1;
            }
            else
            {
              v53 = memcmp_0(v33, v43, v99 - 2LL);
            }
          }
          else
          {
            v53 = 1;
          }
        }
        else if ( v43 )
        {
          v53 = -1;
        }
        goto LABEL_73;
      }
      if ( (char *)v32 == (char *)ILCompareHiddenString )
      {
        if ( v26 )
        {
          v56 = *v26;
          if ( *v26 )
          {
            v57 = v26;
            do
            {
              v58 = v57;
              v57 = (unsigned __int16 *)((char *)v57 + v56);
              v56 = *v57;
            }
            while ( *v57 );
            v59 = *v58;
            v60 = *(unsigned __int16 *)((char *)v58 + v59 - 2);
            v61 = (unsigned __int64)v58 + v59;
            v27 = 0LL;
            if ( v60 )
            {
              if ( (unsigned __int64)v60 + 8 < v59 )
              {
                v27 = (unsigned __int16 *)((char *)v58 + v60);
                if ( *v27 < 8u || HIWORD(*((_DWORD *)v27 + 1)) != 0xBEEF || *v27 + v60 > (int)v59 )
                  v27 = 0LL;
              }
            }
            if ( v27 )
            {
              do
              {
                if ( *((_DWORD *)v27 + 1) == v31 )
                  break;
                v62 = 0LL;
                if ( (unsigned __int64)(v27 + 4) <= v61 )
                {
                  v63 = *v27;
                  v64 = (unsigned __int16 *)((char *)v27 + v63);
                  if ( (unsigned __int64)v27 + v63 <= v61 )
                  {
                    v62 = (unsigned __int16 *)((char *)v27 + v63);
                    if ( (unsigned __int16 *)((char *)v27 + v63) == (unsigned __int16 *)v61
                      || (unsigned __int64)(v64 + 4) > v61
                      || HIWORD(*((_DWORD *)v64 + 1)) != 0xBEEF
                      || (unsigned __int64)v64 + *v64 > v61
                      || v64 < v27 + 4 )
                    {
                      v62 = 0LL;
                    }
                  }
                }
                v27 = v62;
              }
              while ( v62 );
              v26 = (unsigned __int16 *)v130;
            }
          }
        }
        v65 = 0LL;
        if ( v28 )
        {
          v66 = *v28;
          if ( *v28 )
          {
            v67 = v28;
            do
            {
              v68 = v67;
              v67 = (unsigned __int16 *)((char *)v67 + v66);
              v66 = *v67;
            }
            while ( *v67 );
            v69 = *v68;
            v70 = *(unsigned __int16 *)((char *)v68 + v69 - 2);
            v71 = (unsigned __int64)v68 + v69;
            if ( v70 )
            {
              if ( (unsigned __int64)v70 + 8 < v69 )
              {
                v65 = (unsigned __int16 *)((char *)v68 + v70);
                if ( *v65 < 8u || HIWORD(*((_DWORD *)v65 + 1)) != 0xBEEF || *v65 + v70 > (int)v69 )
                  v65 = 0LL;
              }
            }
            if ( v65 )
            {
              do
              {
                if ( *((_DWORD *)v65 + 1) == v31 )
                  break;
                v72 = 0LL;
                if ( (unsigned __int64)(v65 + 4) <= v71 )
                {
                  v73 = *v65;
                  v74 = (unsigned __int16 *)((char *)v65 + v73);
                  if ( (unsigned __int64)v65 + v73 <= v71 )
                  {
                    v72 = (unsigned __int16 *)((char *)v65 + v73);
                    if ( (unsigned __int16 *)((char *)v65 + v73) == (unsigned __int16 *)v71
                      || (unsigned __int64)(v74 + 4) > v71
                      || HIWORD(*((_DWORD *)v74 + 1)) != 0xBEEF
                      || (unsigned __int64)v74 + *v74 > v71
                      || v74 < v65 + 4 )
                    {
                      v72 = 0LL;
                    }
                  }
                }
                v65 = v72;
              }
              while ( v72 );
              v26 = (unsigned __int16 *)v130;
            }
          }
        }
        if ( !v27 )
        {
          v54 = v65 == 0LL;
LABEL_74:
          if ( v54 )
          {
            v25 = 1;
            goto LABEL_76;
          }
LABEL_250:
          v25 = 0;
LABEL_76:
          ++v29;
          ++v30;
          if ( (unsigned __int64)v29 >= 9 )
            goto LABEL_77;
          goto LABEL_33;
        }
        if ( !v65 )
        {
          v27 = 0LL;
          goto LABEL_250;
        }
        v100 = v27[4];
        if ( v100 == v65[4] )
        {
          v101 = (const CHAR *)(v65 + 5);
          v102 = (const CHAR *)(v27 + 5);
          if ( v100 == 2 )
            v95 = ualstrcmpW(v102, v101);
          else
            v95 = lstrcmpA(v102, v101);
          v27 = 0LL;
          goto LABEL_168;
        }
        v137[0] = 0;
        v138 = v137;
        v103 = (const CHAR *)(v27 + 5);
        v139 = 65;
        if ( v100 != 1 )
          v103 = (const CHAR *)(v65 + 5);
        ShStrW::Reset((ShStrW *)v137);
        ShStrW::_SetStr((ShStrW *)v137, v103, v104);
        if ( v27[4] == 1 )
          v53 = ualstrcmpW(v138, v65 + 5);
        else
          v53 = ualstrcmpW(v27 + 5, v138);
        ShStrW::Reset((ShStrW *)v137);
        v27 = 0LL;
LABEL_73:
        v54 = v53 == 0;
        goto LABEL_74;
      }
      if ( (char *)v32 == (char *)ILCompareHiddenStackData )
      {
        v75 = 0LL;
        if ( v26 && *v26 )
        {
          v76 = *v26;
          v77 = v26;
          do
          {
            v78 = v77;
            v77 = (unsigned __int16 *)((char *)v77 + v76);
            v76 = *v77;
          }
          while ( *v77 );
          v79 = *v78;
          v80 = *(unsigned __int16 *)((char *)v78 + v79 - 2);
          v81 = (unsigned __int64)v78 + v79;
          if ( v80 )
          {
            if ( (unsigned __int64)v80 + 8 < v79 )
            {
              v75 = (unsigned __int16 *)((char *)v78 + v80);
              if ( *v75 < 8u || HIWORD(*((_DWORD *)v75 + 1)) != 0xBEEF || *v75 + v80 > (int)v79 )
                v75 = 0LL;
            }
          }
          if ( v75 )
          {
            do
            {
              if ( *((_DWORD *)v75 + 1) == -1091633133 )
                break;
              v82 = 0LL;
              if ( (unsigned __int64)(v75 + 4) <= v81 )
              {
                v83 = *v75;
                v84 = (unsigned __int16 *)((char *)v75 + v83);
                if ( (unsigned __int64)v75 + v83 <= v81 )
                {
                  v82 = (unsigned __int16 *)((char *)v75 + v83);
                  if ( (unsigned __int16 *)((char *)v75 + v83) == (unsigned __int16 *)v81
                    || (unsigned __int64)(v84 + 4) > v81
                    || HIWORD(*((_DWORD *)v84 + 1)) != 0xBEEF
                    || (unsigned __int64)v84 + *v84 > v81
                    || v84 < v75 + 4 )
                  {
                    v82 = 0LL;
                  }
                }
              }
              v75 = v82;
            }
            while ( v82 );
            v26 = (unsigned __int16 *)v130;
          }
        }
        v85 = 0LL;
        if ( v28 && *v28 )
        {
          v86 = *v28;
          v87 = v28;
          do
          {
            v88 = v87;
            v87 = (unsigned __int16 *)((char *)v87 + v86);
            v86 = *v87;
          }
          while ( *v87 );
          v89 = *v88;
          v90 = *(unsigned __int16 *)((char *)v88 + v89 - 2);
          v91 = (unsigned __int64)v88 + v89;
          if ( v90 )
          {
            if ( (unsigned __int64)v90 + 8 < v89 )
            {
              v85 = (unsigned __int16 *)((char *)v88 + v90);
              if ( *v85 < 8u || HIWORD(*((_DWORD *)v85 + 1)) != 0xBEEF || *v85 + v90 > (int)v89 )
                v85 = 0LL;
            }
          }
          if ( v85 )
          {
            do
            {
              if ( *((_DWORD *)v85 + 1) == -1091633133 )
                break;
              v92 = 0LL;
              if ( (unsigned __int64)(v85 + 4) <= v91 )
              {
                v93 = (unsigned __int16 *)((char *)v85 + *v85);
                if ( (unsigned __int64)v93 <= v91 )
                {
                  v92 = (unsigned __int16 *)((char *)v85 + *v85);
                  if ( v93 == (unsigned __int16 *)v91
                    || (unsigned __int64)(v93 + 4) > v91
                    || HIWORD(*((_DWORD *)v93 + 1)) != 0xBEEF
                    || (unsigned __int64)v93 + *v93 > v91
                    || v93 < v85 + 4 )
                  {
                    v92 = 0LL;
                  }
                }
              }
              v85 = v92;
            }
            while ( v92 );
            v26 = (unsigned __int16 *)v130;
          }
        }
        v53 = 0;
        if ( !v75 )
        {
          if ( v85 )
          {
            v136 = *(_OWORD *)(v85 + 6);
            if ( *((_DWORD *)v85 + 7) )
              goto LABEL_165;
            v94 = v136 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
            if ( (_QWORD)v136 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
              v94 = *((_QWORD *)&v136 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
            if ( v94 )
LABEL_165:
              v53 = -1;
          }
          goto LABEL_73;
        }
        if ( !v85 )
        {
          v105 = *(_OWORD *)(v75 + 6);
          v135 = *((_DWORD *)v75 + 7);
          v134 = v105;
          LOBYTE(v53) = (unsigned int)operator==((__int64)&v134, (__int64)&PKEY_Null) == 0;
          goto LABEL_73;
        }
        v95 = ILCompareHidden(v26, v28, 3203334163LL);
      }
      else if ( (char *)v32 == (char *)ILCompareHiddenLibraryEnum )
      {
        v95 = ILCompareHiddenLibraryEnum(v26, v28, v31);
      }
      else
      {
        v95 = v32(v26, v28, v31);
      }
LABEL_168:
      v53 = v95;
      goto LABEL_73;
    }
LABEL_181:
    if ( v14 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
    {
      if ( !(unsigned int)ILIsEqualIncludingHiddenEx((const struct _ITEMIDLIST_RELATIVE *)ppMalloc, v7, 0xFFFFFFFE) )
        CChangeNotify::AddAlias(v8, ppMalloc, v7, 3LL);
      CoTaskMemFree(ppMalloc);
    }
LABEL_84:
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v5 = a4;
LABEL_85:
    v111 = ++v4;
  }
  while ( v4 < v131 );
LABEL_9:
  if ( v9 )
  {
    for ( j = 0; j < v129; ++j )
    {
      v96 = (IUnknown *)v9[j];
      v97 = &v9[j];
      if ( v96 && SHGetIDListFromObject(v96, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v8,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        v7);
        if ( Alias )
        {
          if ( *((_QWORD *)v8 + 5) )
          {
            v123 = 0LL;
            v122 = (char *)v8 + 72;
            while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v122) )
            {
              if ( v123 )
                v107 = v123 + 8;
              else
                v107 = 0LL;
              if ( (unsigned int)ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v107 + 8)) )
                CAnyAlias::Deactivate((CAnyAlias *)Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v107 + 8));
            }
            v9 = v114;
          }
          if ( (int)CChangeNotify::RemoveAlias(v8, v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v121 = 0LL;
            v120 = (char *)v8 + 80;
            while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step((__int64)&v120) )
            {
              v109 = (const struct _ITEMIDLIST_ABSOLUTE **)(v121 + 8);
              if ( !v121 )
                v109 = 0LL;
              if ( v109 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v108);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v98 = *v97;
      *v97 = 0LL;
      if ( v98 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
    }
    CoTaskMemFree(v9);
  }
}
