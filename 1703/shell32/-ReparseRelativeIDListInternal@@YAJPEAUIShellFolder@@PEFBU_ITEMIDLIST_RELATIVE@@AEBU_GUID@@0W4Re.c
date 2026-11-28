/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180061DC0
 * Callers:
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18005FAF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1803B5BF0 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5B88 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803FD8C0 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180459094 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode @ 0x1801A97EC (BindCtx_SetMode.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801C70C0 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18023B768 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x18023BD54 (BindCtx_AddObjectParam_4.c)
 */

__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v7; // r15
  __int64 result; // rax
  HRESULT v10; // ebx
  char v11; // r12
  unsigned __int16 v12; // ax
  size_t v13; // rbx
  ITEMIDLIST *v14; // r13
  unsigned int v15; // eax
  size_t v16; // rdi
  IShellFolder *v17; // r14
  const ITEMIDLIST *i; // rsi
  _WORD *v19; // rax
  USHORT cb; // ax
  const ITEMIDLIST *v21; // rcx
  IUnknown *v22; // rdi
  IUnknown *v23; // rdi
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  __int64 v25; // rdx
  HRESULT v26; // eax
  char *v27; // rax
  _DWORD *v28; // rbx
  _WORD *v29; // rax
  _WORD *v30; // rax
  void *v31; // r12
  void *v32; // r15
  unsigned __int16 *v33; // rdx
  int v34; // r8d
  unsigned __int16 v35; // cx
  __int64 v36; // r14
  unsigned __int16 *v37; // rdx
  unsigned int v38; // esi
  unsigned __int16 v39; // cx
  char *v40; // rax
  char *v41; // rdi
  IUnknown *v42; // rcx
  volatile signed __int32 *v43; // rax
  volatile signed __int32 *v44; // rdi
  __int64 (__fastcall *v45)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  HRESULT v46; // eax
  unsigned int (__fastcall *v47)(CFileSysBindData *__hidden); // rax
  __int64 (__fastcall *v48)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  __int128 *v49; // rax
  __int64 v50; // rdx
  __int128 *v51; // rcx
  __int128 v52; // xmm0
  void *v53; // rdi
  unsigned int (__fastcall *v54)(CFileSysBindData *__hidden); // rax
  __int64 v55; // rax
  void *v56; // r12
  void *v57; // r15
  unsigned __int16 *v58; // rdx
  int v59; // r8d
  unsigned __int16 v60; // cx
  __int64 v61; // r14
  unsigned __int16 *v62; // rdx
  unsigned int v63; // esi
  unsigned __int16 v64; // cx
  char *v65; // rax
  char *v66; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v68; // rax
  int v69; // ebx
  HRESULT v70; // eax
  int PropertyBagBind; // eax
  unsigned __int16 *v72; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-A8h] BYREF
  const ITEMIDLIST *v74; // [rsp+60h] [rbp-A0h]
  GUID v75; // [rsp+70h] [rbp-90h]
  LPBC ppbc; // [rsp+80h] [rbp-80h] BYREF
  void *Src; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v79; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *v80; // [rsp+A0h] [rbp-60h] BYREF
  void *v81; // [rsp+A8h] [rbp-58h] BYREF
  IUnknown *ppunk; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-48h] BYREF
  LPWSTR ppsz; // [rsp+C0h] [rbp-40h] BYREF
  LPMALLOC ppMalloc; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v86; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v87; // [rsp+D8h] [rbp-28h] BYREF
  IUnknown *v88; // [rsp+E0h] [rbp-20h]
  IUnknown *v89; // [rsp+E8h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+F0h] [rbp-10h] BYREF
  IUnknown *v91; // [rsp+F8h] [rbp-8h] BYREF
  int v92; // [rsp+100h] [rbp+0h] BYREF
  VARIANTARG pvarg; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v94[2]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v95[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v96; // [rsp+138h] [rbp+38h]
  GUID v97; // [rsp+140h] [rbp+40h]
  PROPVARIANT pvar; // [rsp+150h] [rbp+50h] BYREF
  STRRET pstr; // [rsp+170h] [rbp+70h] BYREF
  struct _WIN32_FIND_DATAW v100; // [rsp+280h] [rbp+180h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4D0h] [rbp+3D0h] BYREF

  v7 = a2;
  v72 = a2;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v80);
  if ( (int)result < 0 )
    return result;
  v10 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v10 < 0 )
    goto LABEL_124;
  v11 = a5;
  v97 = GUID_NULL;
  while ( v7 )
  {
    v12 = *v7;
    if ( !*v7 )
      break;
    if ( v10 < 0 )
      goto LABEL_122;
    v13 = v12;
    v14 = 0LL;
    v15 = v12 + 2;
    if ( v15 >= (unsigned int)v13 )
    {
      v14 = (ITEMIDLIST *)CoTaskMemAlloc(v15);
      if ( v14 )
      {
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v14);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v14, 0, v16);
        memcpy_0(v14, v7, v13);
        *(USHORT *)((char *)&v14->mkid.cb + v13) = 0;
      }
    }
    if ( v14 )
    {
      v17 = (IShellFolder *)v80;
      i = 0LL;
      ppsz = 0LL;
      v81 = 0LL;
      v74 = 0LL;
      if ( v80 )
      {
        if ( !v14->mkid.cb || (v19 = (USHORT *)((char *)&v14->mkid.cb + v14->mkid.cb)) == 0LL || !*v19 )
        {
          v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v80->lpVtbl->QueryInterface)(
                  v80,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v81);
          goto LABEL_18;
        }
      }
      v10 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v14, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v10 >= 0 )
      {
        v10 = SHBindToObject(v17, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v81);
        CoTaskMemFree((LPVOID)pidl);
LABEL_18:
        if ( v10 >= 0 )
        {
          cb = v14->mkid.cb;
          v21 = v14;
          for ( i = v14; v21->mkid.cb; cb = v21->mkid.cb )
          {
            i = v21;
            v21 = (const ITEMIDLIST *)((char *)v21 + cb);
          }
          v74 = i;
          goto LABEL_22;
        }
LABEL_74:
        CoTaskMemFree(v14);
        goto LABEL_75;
      }
LABEL_22:
      if ( v10 < 0 )
        goto LABEL_74;
      v10 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v81 + 88LL))(
              v81,
              i,
              32769LL,
              &pstr);
      if ( v10 >= 0 )
        v10 = StrRetToStrW(&pstr, i, &ppsz);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v81 + 16LL))(v81);
      if ( v10 < 0 )
        goto LABEL_74;
      v91 = a6;
      v22 = a6;
      if ( a6 )
      {
        ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
        v22 = v91;
        if ( v91 )
        {
LABEL_39:
          if ( v10 >= 0 )
          {
            if ( (v11 & 2) != 0 )
            {
              v70 = BindCtx_AddObjectParam_4(v22, L"ParseUseSourceItemAsDelegateItem");
              v22 = v91;
              v10 = v70;
            }
            if ( v10 >= 0 )
            {
              v27 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v28 = v27;
              if ( v27 )
              {
                *((_QWORD *)v27 + 4) = 0LL;
                *(_QWORD *)v27 = &CDummyUnknown::`vftable'{for `IOleWindow'};
                *((_QWORD *)v27 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
                *((_QWORD *)v27 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
                *((_DWORD *)v27 + 6) = 1;
                *((_DWORD *)v27 + 14) = 0;
                *(GUID *)(v27 + 40) = GUID_NULL;
                ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v22->lpVtbl[3].QueryInterface)(
                  v22,
                  L"ValidateRegItems",
                  v27);
                if ( (int)--v28[6] <= 0 )
                  CZeroInitNew::operator delete(v28);
              }
              if ( !*v7 || (v29 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v29 )
              {
                v55 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v97.Data1;
                if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v97.Data1 )
                  v55 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v97.Data4;
                if ( v55 )
                {
                  v75 = GUID_NULL;
                  PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v91);
                  if ( PropertyBagBind >= 0 )
                  {
                    IUnknown_Set(&v91, v88);
                    ((void (__fastcall *)(IUnknown *))v88->lpVtbl->Release)(v88);
                  }
                }
              }
              v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                      ppunk,
                      0LL,
                      v91,
                      ppsz,
                      0LL,
                      &Src,
                      0LL);
              if ( v10 >= 0 )
              {
                if ( !*v7 || (v30 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v30 )
                {
                  v56 = Src;
                  v57 = *a7;
                  if ( Src && v57 )
                  {
                    v58 = (unsigned __int16 *)*a7;
                    v59 = 2;
                    do
                    {
                      v60 = *v58;
                      if ( !*v58 )
                        break;
                      v59 += v60;
                      v58 = (unsigned __int16 *)((char *)v58 + v60);
                    }
                    while ( v58 );
                    v61 = (unsigned int)(v59 - 2);
                    v62 = (unsigned __int16 *)Src;
                    v63 = 2;
                    do
                    {
                      v64 = *v62;
                      if ( !*v62 )
                        break;
                      v63 += v64;
                      v62 = (unsigned __int16 *)((char *)v62 + v64);
                    }
                    while ( v62 );
                    v65 = (char *)CoTaskMemAlloc(v63 + (unsigned int)v61);
                    v66 = v65;
                    if ( v65 )
                    {
                      memset_0(v65, 0, v63 + (unsigned int)v61);
                      memcpy_0(v66, v57, (unsigned int)v61);
                      memcpy_0(&v66[v61], v56, v63);
                    }
                    v10 = -2147024882;
                    if ( v66 )
                      v10 = 0;
                    *a7 = v66;
                    CoTaskMemFree(v57);
                    CoTaskMemFree(v56);
                  }
                  else
                  {
                    v10 = 0;
                    if ( !v57 )
                    {
                      if ( Src )
                      {
                        *a7 = Src;
                        Src = 0LL;
                        goto LABEL_70;
                      }
                      v10 = -2147024809;
                    }
                  }
                  Src = 0LL;
                  goto LABEL_70;
                }
                v10 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                        ppunk,
                        Src,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &punk);
                if ( v10 >= 0 )
                {
                  IUnknown_Set(&ppunk, punk);
                  v31 = Src;
                  v32 = *a7;
                  if ( Src )
                  {
                    if ( v32 )
                    {
                      v33 = (unsigned __int16 *)*a7;
                      v34 = 2;
                      do
                      {
                        v35 = *v33;
                        if ( !*v33 )
                          break;
                        v34 += v35;
                        v33 = (unsigned __int16 *)((char *)v33 + v35);
                      }
                      while ( v33 );
                      v36 = (unsigned int)(v34 - 2);
                      v37 = (unsigned __int16 *)Src;
                      v38 = 2;
                      do
                      {
                        v39 = *v37;
                        if ( !*v37 )
                          break;
                        v38 += v39;
                        v37 = (unsigned __int16 *)((char *)v37 + v39);
                      }
                      while ( v37 );
                      v40 = (char *)CoTaskMemAlloc(v38 + (unsigned int)v36);
                      v41 = v40;
                      if ( v40 )
                      {
                        memset_0(v40, 0, v38 + (unsigned int)v36);
                        memcpy_0(v41, v32, (unsigned int)v36);
                        memcpy_0(&v41[v36], v31, v38);
                      }
                      v10 = -2147024882;
                      if ( v41 )
                        v10 = 0;
                      *a7 = v41;
                      CoTaskMemFree(v32);
                      CoTaskMemFree(v31);
LABEL_66:
                      Src = 0LL;
                      if ( v10 >= 0 )
                        goto LABEL_67;
                      goto LABEL_69;
                    }
                  }
                  else if ( v32 )
                  {
                    Src = 0LL;
                    goto LABEL_67;
                  }
                  if ( !Src )
                  {
                    v10 = -2147024809;
                    goto LABEL_66;
                  }
                  *a7 = Src;
                  Src = 0LL;
LABEL_67:
                  v10 = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v80->lpVtbl[1].Release)(
                          v80,
                          v14,
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v89);
                  if ( v10 >= 0 )
                  {
                    IUnknown_Set(&v80, v89);
                    ((void (__fastcall *)(IUnknown *))v89->lpVtbl->Release)(v89);
                  }
LABEL_69:
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_70:
                  v11 = a5;
                  v7 = v72;
                }
                CoTaskMemFree(Src);
              }
            }
          }
          CoTaskMemFree(ppsz);
          v42 = v91;
          if ( v91 )
          {
            v91 = 0LL;
            ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
          }
          goto LABEL_74;
        }
      }
      if ( v22 )
      {
        v91 = 0LL;
        ((void (__fastcall *)(IUnknown *))v22->lpVtbl->Release)(v22);
      }
      v23 = v80;
      ppbc = 0LL;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v80->lpVtbl[5].Release)(
             v80,
             v14,
             &PKEY_ParsingBindContext,
             &pvarg) < 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v23->lpVtbl[5].Release)(
               v23,
               v14,
               &PKEY_FindData,
               &pvarg) >= 0 )
        {
          v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
          if ( v10 >= 0 )
            v10 = _CreateFileSysBindCtx(0LL, &pv, &ppbc);
          goto LABEL_33;
        }
        ppbc = 0LL;
        v79 = 0LL;
        v10 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v83);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v83 + 24LL))(
                  v83,
                  0LL,
                  v23,
                  v14);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v83)(
                    v83,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v79);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
        }
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v79 + 48LL))(v79, 1614807040LL, &v92);
          if ( v10 >= 0 )
          {
            v69 = (v92 & 0x40000) != 0;
            if ( (v92 & 0x80000) != 0 )
              v69 |= 2u;
            if ( (v92 & 0x60000000) == 0x60000000 && (v92 & 0x400000) == 0 )
              v69 |= 0x10u;
            if ( (v92 & 0x4000000) != 0 )
              v69 |= 0x800u;
            if ( (v92 & 0x2000) != 0 )
              v69 |= 0x4000u;
            if ( !v69 )
              v69 = 128;
            memset_0(&v100, 0, sizeof(v100));
            v100.dwFileAttributes = v69;
            ppbc = 0LL;
            ppv = 0LL;
            v10 = -2147024882;
            v43 = (volatile signed __int32 *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v44 = v43;
            if ( v43 )
            {
              *(_QWORD *)v43 = &CFileSysBindData::`vftable';
              *((_DWORD *)v43 + 2) = 1;
              memset_0((void *)(v43 + 10), 0, 0x250uLL);
              *((_QWORD *)v44 + 2) = 0LL;
              *(_OWORD *)(v44 + 6) = xmmword_1805463A0;
              v45 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v44;
              if ( v45 == CFileSysBindData::QueryInterface )
                v46 = QISearch(
                        (void *)v44,
                        &`CFileSysBindData::QueryInterface'::`2'::qit,
                        &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                        &ppv);
              else
                v46 = v45((CFileSysBindData *)v44, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
              v10 = v46;
              v47 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v44 + 16LL);
              if ( v47 == CFileSysBindData::Release )
              {
                if ( _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
                {
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, (LPVOID)v44);
                }
              }
              else
              {
                v47((CFileSysBindData *)v44);
              }
            }
            if ( v10 >= 0 )
            {
              v48 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)ppv + 24LL);
              if ( v48 == CFileSysBindData::SetFindData )
              {
                v49 = (__int128 *)((char *)ppv + 40);
                v50 = 4LL;
                v51 = (__int128 *)&v100;
                do
                {
                  v49 += 8;
                  v52 = *v51;
                  v51 += 8;
                  *(v49 - 8) = v52;
                  *(v49 - 7) = *(v51 - 7);
                  *(v49 - 6) = *(v51 - 6);
                  *(v49 - 5) = *(v51 - 5);
                  *(v49 - 4) = *(v51 - 4);
                  *(v49 - 3) = *(v51 - 3);
                  *(v49 - 2) = *(v51 - 2);
                  *(v49 - 1) = *(v51 - 1);
                  --v50;
                }
                while ( v50 );
                *v49 = *v51;
                v49[1] = v51[1];
                v49[2] = v51[2];
                v49[3] = v51[3];
                v49[4] = v51[4];
              }
              else
              {
                v48((CFileSysBindData *)ppv, &v100);
              }
              ppbc = 0LL;
              v10 = CreateBindCtx(0, &ppbc);
              if ( v10 >= 0 )
              {
                v94[0] = 16LL;
                v94[1] = 4096LL;
                v10 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v94);
                if ( v10 < 0 )
                  SafeRelease<IBindCtx>(&ppbc);
              }
              if ( v10 >= 0 )
                ((void (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                  ppbc,
                  L"File System Bind Data",
                  ppv);
              v53 = ppv;
              v54 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)ppv + 16LL);
              if ( v54 == CFileSysBindData::Release )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)ppv + 2, 0xFFFFFFFF) == 1 )
                {
                  v68 = GetProcessHeap();
                  HeapFree(v68, 0, v53);
                }
              }
              else
              {
                v54((CFileSysBindData *)ppv);
              }
              if ( v10 >= 0 )
              {
                v95[0] = 16;
                v95[1] = 0;
                v96 = 4096LL;
                v10 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v95);
                if ( v10 < 0 )
                  goto LABEL_170;
                v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v79)(
                        v79,
                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                        &v87);
                if ( v10 >= 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v87 + 64LL))(
                          v87,
                          4LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v86);
                  if ( v10 >= 0 )
                  {
                    pvar.vt = 11;
                    pvar.iVal = -1;
                    v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v86 + 48LL))(
                            v86,
                            &PKEY_IsSimpleItem,
                            &pvar);
                    PropVariantClear(&pvar);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
                }
                if ( v10 < 0
                  || (v10 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                              ppbc,
                              L"ParseOriginalItem",
                              v79),
                      v10 < 0) )
                {
LABEL_170:
                  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                  ppbc = 0LL;
                }
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          goto LABEL_34;
        }
      }
      else
      {
        ppbc = 0LL;
        v10 = -2147467262;
        if ( pvarg.vt == 13 )
        {
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( pvarg.llVal )
            goto LABEL_32;
        }
        else if ( pvarg.vt == 9 )
        {
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( pvarg.llVal )
LABEL_32:
            v10 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
        }
LABEL_33:
        VariantClear(&pvarg);
LABEL_34:
        if ( v10 >= 0 )
        {
          if ( (v11 & 1) != 0 )
            v26 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
                    ppbc,
                    &GUID_0000000e_0000_0000_c000_000000000046,
                    &v91);
          else
            v26 = BindCtx_SetMode(ppbc, v25, &v91);
          v10 = v26;
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
      }
      v22 = v91;
      goto LABEL_39;
    }
    v10 = -2147024882;
LABEL_75:
    v7 = (unsigned __int16 *)((char *)v7 + *v7);
    v72 = v7;
  }
  if ( v10 < 0 )
  {
LABEL_122:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_123;
  }
  if ( !*a7 )
    v10 = -2147467259;
LABEL_123:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_124:
  ((void (__fastcall *)(IUnknown *))v80->lpVtbl->Release)(v80);
  return (unsigned int)v10;
}
