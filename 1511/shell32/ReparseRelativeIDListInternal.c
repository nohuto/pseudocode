/*
 * XREFs of ReparseRelativeIDListInternal @ 0x1800F9E30
 * Callers:
 *     ReparseRelativeIDList @ 0x18001B2C0 (ReparseRelativeIDList.c)
 *     SHILAliasTranslate @ 0x1800FAC00 (SHILAliasTranslate.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800FC140 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ReparseItemArrayFromFolder @ 0x1804F1C24 (ReparseItemArrayFromFolder.c)
 *     ReparseRelativeIDListAndCreateItem @ 0x1804F1DD8 (ReparseRelativeIDListAndCreateItem.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x1804F132C (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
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
  unsigned __int16 *v8; // r15
  __int64 result; // rax
  int v10; // esi
  char v11; // r12
  unsigned __int16 v12; // ax
  size_t v13; // rsi
  unsigned int v14; // eax
  ITEMIDLIST *v15; // r13
  size_t v16; // r14
  const ITEMIDLIST *i; // r14
  IShellFolder *v18; // rdi
  _WORD *v19; // rax
  USHORT cb; // ax
  const ITEMIDLIST *v21; // rcx
  IUnknown *v22; // r14
  IUnknown *v23; // r14
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rdi
  int v26; // eax
  char *v27; // rax
  _DWORD *v28; // rdi
  _WORD *v29; // rax
  _WORD *v30; // rax
  void *v31; // r12
  void *v32; // r15
  unsigned __int16 *v33; // rdx
  int v34; // r8d
  unsigned __int16 v35; // ax
  __int64 v36; // r14
  unsigned __int16 *v37; // rdx
  unsigned int v38; // esi
  unsigned __int16 v39; // cx
  char *v40; // rax
  char *v41; // rdi
  IUnknown *v42; // rdi
  __int64 v43; // rax
  LPVOID *v44; // rbx
  volatile signed __int32 *v45; // rbx
  __int64 (__fastcall *v46)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rdi
  HRESULT v47; // eax
  unsigned int (__fastcall *v48)(CFileSysBindData *__hidden); // rdi
  __int64 (__fastcall *v49)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rdi
  __int128 *v50; // rax
  __int64 v51; // rdx
  __int128 *v52; // rcx
  __int128 v53; // xmm0
  void *v54; // rbx
  unsigned int (__fastcall *v55)(CFileSysBindData *__hidden); // rdi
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
  int v70; // eax
  int PropertyBagBind; // eax
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v73; // [rsp+48h] [rbp-B8h] BYREF
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID *v75; // [rsp+58h] [rbp-A8h]
  void *ppv; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v77; // [rsp+68h] [rbp-98h] BYREF
  __int64 v78; // [rsp+70h] [rbp-90h] BYREF
  void *v79; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v80; // [rsp+80h] [rbp-80h]
  IUnknown *ppunk; // [rsp+88h] [rbp-78h] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppsz; // [rsp+B0h] [rbp-50h] BYREF
  int v84; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v85; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v86; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *v87; // [rsp+D0h] [rbp-30h]
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  BOOL v89[2]; // [rsp+E0h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+E8h] [rbp-18h] BYREF
  const ITEMIDLIST *v91; // [rsp+F0h] [rbp-10h]
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF
  GUID v93; // [rsp+110h] [rbp+10h]
  STRRET pstr; // [rsp+120h] [rbp+20h] BYREF
  __int64 v95; // [rsp+230h] [rbp+130h] BYREF
  LPMALLOC ppMalloc; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v97[2]; // [rsp+240h] [rbp+140h] BYREF
  _DWORD v98[2]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v99; // [rsp+258h] [rbp+158h]
  GUID v100; // [rsp+260h] [rbp+160h]
  struct _WIN32_FIND_DATAW v101; // [rsp+270h] [rbp+170h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4C0h] [rbp+3C0h] BYREF

  v80 = a2;
  v75 = a7;
  v8 = a2;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v77);
  if ( (int)result < 0 )
    return result;
  v10 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v10 < 0 )
    goto LABEL_85;
  v11 = a5;
  v100 = GUID_NULL;
  while ( v8 )
  {
    v12 = *v8;
    if ( !*v8 )
      break;
    if ( v10 < 0 )
      goto LABEL_83;
    v13 = v12;
    v14 = v12 + 2;
    if ( v14 >= (unsigned int)v13 )
    {
      v15 = (ITEMIDLIST *)CoTaskMemAlloc(v14);
      if ( v15 )
      {
        v16 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v16);
        memcpy_0(v15, v8, v13);
        *(USHORT *)((char *)&v15->mkid.cb + v13) = 0;
        i = 0LL;
        v18 = (IShellFolder *)v77;
        ppsz = 0LL;
        v79 = 0LL;
        v91 = 0LL;
        if ( v77 )
        {
          if ( !v15->mkid.cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + v15->mkid.cb)) == 0LL || !*v19 )
          {
            v10 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v77->lpVtbl->QueryInterface)(
                    v77,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v79);
            goto LABEL_16;
          }
        }
        v10 = SHILCloneParent(v15, &pidl);
        if ( v10 >= 0 )
        {
          v10 = SHBindToObject(v18, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v79);
          CoTaskMemFree((LPVOID)pidl);
LABEL_16:
          if ( v10 >= 0 )
          {
            cb = v15->mkid.cb;
            v21 = v15;
            for ( i = v15; v21->mkid.cb; cb = v21->mkid.cb )
            {
              i = v21;
              v21 = (const ITEMIDLIST *)((char *)v21 + cb);
            }
            v91 = i;
            goto LABEL_20;
          }
LABEL_72:
          CoTaskMemFree(v15);
          goto LABEL_73;
        }
LABEL_20:
        if ( v10 < 0 )
          goto LABEL_72;
        v10 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v79 + 88LL))(
                v79,
                i,
                32769LL,
                &pstr);
        if ( v10 >= 0 )
          v10 = StrRetToStrW(&pstr, i, &ppsz);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v79 + 16LL))(v79);
        if ( v10 < 0 )
          goto LABEL_72;
        v73 = a6;
        v22 = a6;
        if ( !a6 || (((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6), (v22 = v73) == 0LL) )
        {
          if ( v22 )
          {
            v73 = 0LL;
            ((void (__fastcall *)(IUnknown *))v22->lpVtbl->Release)(v22);
          }
          v23 = v77;
          lpVtbl = v77->lpVtbl;
          ppbc = 0LL;
          memset(&pvarg, 0, sizeof(pvarg));
          if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))lpVtbl[5].Release)(
                 v77,
                 v15,
                 &PKEY_ParsingBindContext,
                 &pvarg) < 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v23->lpVtbl[5].Release)(
                   v23,
                   v15,
                   &PKEY_FindData,
                   &pvarg) >= 0 )
            {
              v10 = VariantToBuffer(&pvarg, &pv, 0x250u);
              if ( v10 >= 0 )
                v10 = _CreateFileSysBindCtx(0LL, &pv, &ppbc);
              goto LABEL_31;
            }
            ppbc = 0LL;
            v78 = 0LL;
            v10 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v95);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v95 + 24LL))(
                      v95,
                      0LL,
                      v23,
                      v15);
              if ( v10 >= 0 )
                v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v95)(
                        v95,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v78);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
            }
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v78 + 48LL))(
                      v78,
                      1614807040LL,
                      &v84);
              if ( v10 >= 0 )
              {
                v69 = (v84 & 0x40000) != 0;
                if ( (v84 & 0x80000) != 0 )
                  v69 |= 2u;
                if ( (v84 & 0x60000000) == 0x60000000 && (v84 & 0x400000) == 0 )
                  v69 |= 0x10u;
                if ( (v84 & 0x4000000) != 0 )
                  v69 |= 0x800u;
                if ( (v84 & 0x2000) != 0 )
                  v69 |= 0x4000u;
                if ( !v69 )
                  v69 = 128;
                memset_0(&v101, 0, sizeof(v101));
                v101.dwFileAttributes = v69;
                ppbc = 0LL;
                ppv = 0LL;
                v10 = -2147024882;
                v45 = (volatile signed __int32 *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v45 )
                {
                  *((_DWORD *)v45 + 2) = 1;
                  *(_QWORD *)v45 = &CFileSysBindData::`vftable';
                  memset_0((void *)(v45 + 10), 0, 0x250uLL);
                  *((_QWORD *)v45 + 2) = 0LL;
                  *(_OWORD *)(v45 + 6) = xmmword_18060C3B8;
                  v46 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v45;
                  if ( v46 == CFileSysBindData::QueryInterface )
                    v47 = QISearch(
                            (void *)v45,
                            &`CFileSysBindData::QueryInterface'::`2'::qit,
                            &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                            &ppv);
                  else
                    v47 = v46((CFileSysBindData *)v45, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
                  v10 = v47;
                  v48 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v45 + 16LL);
                  if ( v48 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
                    {
                      ProcessHeap = GetProcessHeap();
                      HeapFree(ProcessHeap, 0, (LPVOID)v45);
                    }
                  }
                  else
                  {
                    v48((CFileSysBindData *)v45);
                  }
                }
                if ( v10 >= 0 )
                {
                  v49 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)ppv + 24LL);
                  if ( v49 == CFileSysBindData::SetFindData )
                  {
                    v50 = (__int128 *)((char *)ppv + 40);
                    v51 = 4LL;
                    v52 = (__int128 *)&v101;
                    do
                    {
                      v50 += 8;
                      v53 = *v52;
                      v52 += 8;
                      *(v50 - 8) = v53;
                      *(v50 - 7) = *(v52 - 7);
                      *(v50 - 6) = *(v52 - 6);
                      *(v50 - 5) = *(v52 - 5);
                      *(v50 - 4) = *(v52 - 4);
                      *(v50 - 3) = *(v52 - 3);
                      *(v50 - 2) = *(v52 - 2);
                      *(v50 - 1) = *(v52 - 1);
                      --v51;
                    }
                    while ( v51 );
                    *v50 = *v52;
                    v50[1] = v52[1];
                    v50[2] = v52[2];
                    v50[3] = v52[3];
                    v50[4] = v52[4];
                  }
                  else
                  {
                    v49((CFileSysBindData *)ppv, &v101);
                  }
                  ppbc = 0LL;
                  v10 = CreateBindCtx(0, &ppbc);
                  if ( v10 >= 0 )
                  {
                    v97[0] = 16LL;
                    v97[1] = 4096LL;
                    v10 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v97);
                    if ( v10 < 0 )
                      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
                  }
                  if ( v10 >= 0 )
                    ((void (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                      ppbc,
                      L"File System Bind Data",
                      ppv);
                  v54 = ppv;
                  v55 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)ppv + 16LL);
                  if ( v55 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)ppv + 2, 0xFFFFFFFF) == 1 )
                    {
                      v68 = GetProcessHeap();
                      HeapFree(v68, 0, v54);
                    }
                  }
                  else
                  {
                    v55((CFileSysBindData *)ppv);
                  }
                  if ( v10 >= 0 )
                  {
                    v98[1] = 0;
                    v98[0] = 16;
                    v99 = 4096LL;
                    v10 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v98);
                    if ( v10 < 0 )
                      goto LABEL_168;
                    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v78)(
                            v78,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            &v86);
                    if ( v10 >= 0 )
                    {
                      v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v86 + 64LL))(
                              v86,
                              4LL,
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v85);
                      if ( v10 >= 0 )
                      {
                        pvar.vt = 11;
                        pvar.iVal = -1;
                        v10 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v85 + 48LL))(
                                v85,
                                &PKEY_IsSimpleItem,
                                &pvar);
                        PropVariantClear(&pvar);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                    }
                    if ( v10 < 0
                      || (v10 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                                  ppbc,
                                  L"ParseOriginalItem",
                                  v78),
                          v10 < 0) )
                    {
LABEL_168:
                      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                      ppbc = 0LL;
                    }
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              goto LABEL_32;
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
                goto LABEL_30;
            }
            else if ( pvarg.vt == 9 )
            {
              llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
              if ( pvarg.llVal )
LABEL_30:
                v10 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
            }
LABEL_31:
            VariantClear(&pvarg);
LABEL_32:
            if ( v10 >= 0 )
            {
              if ( (v11 & 1) != 0 )
                v26 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
                        ppbc,
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &v73);
              else
                v26 = BindCtx_SetMode(ppbc, 0, (LPBC *)&v73);
              v10 = v26;
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            }
          }
          v22 = v73;
          v8 = v80;
        }
        if ( v10 >= 0 )
        {
          if ( (v11 & 2) != 0 )
          {
            v70 = BindCtx_AddObjectParam((CThreadBindCtx *)v22, L"ParseUseSourceItemAsDelegateItem", 0LL);
            v22 = v73;
            v10 = v70;
          }
          if ( v10 >= 0 )
          {
            v27 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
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
            if ( !*v8 || (v29 = (unsigned __int16 *)((char *)v8 + *v8)) == 0LL || !*v29 )
            {
              v43 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v100.Data1;
              if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v100.Data1 )
                v43 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v100.Data4;
              if ( v43 )
              {
                v93 = GUID_NULL;
                PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v73);
                if ( PropertyBagBind >= 0 )
                {
                  IUnknown_Set(&v73, v87);
                  ((void (__fastcall *)(IUnknown *))v87->lpVtbl->Release)(v87);
                }
              }
            }
            v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                    ppunk,
                    0LL,
                    v73,
                    ppsz,
                    0LL,
                    &Src,
                    0LL);
            if ( v10 >= 0 )
            {
              if ( !*v8 || (v30 = (unsigned __int16 *)((char *)v8 + *v8)) == 0LL || !*v30 )
              {
                v56 = Src;
                v57 = *v75;
                if ( Src && v57 )
                {
                  v58 = (unsigned __int16 *)*v75;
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
                  *v75 = v66;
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
                      *v75 = Src;
                      Src = 0LL;
                      goto LABEL_68;
                    }
                    v10 = -2147024809;
                  }
                }
                Src = 0LL;
                goto LABEL_68;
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
                v32 = *v75;
                if ( Src )
                {
                  if ( v32 )
                  {
                    v33 = (unsigned __int16 *)*v75;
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
                    *v75 = v41;
                    CoTaskMemFree(v32);
                    CoTaskMemFree(v31);
LABEL_64:
                    Src = 0LL;
                    if ( v10 >= 0 )
                      goto LABEL_65;
                    goto LABEL_67;
                  }
                }
                else if ( v32 )
                {
                  Src = 0LL;
                  goto LABEL_65;
                }
                if ( !Src )
                {
                  v10 = -2147024809;
                  goto LABEL_64;
                }
                *v75 = Src;
                Src = 0LL;
LABEL_65:
                v10 = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, BOOL *))v77->lpVtbl[1].Release)(
                        v77,
                        v15,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        v89);
                if ( v10 >= 0 )
                {
                  IUnknown_Set(&v77, *(IUnknown **)v89);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v89 + 16LL))(*(_QWORD *)v89);
                }
LABEL_67:
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_68:
                v11 = a5;
                v8 = v80;
              }
              CoTaskMemFree(Src);
            }
          }
        }
        CoTaskMemFree(ppsz);
        v42 = v73;
        if ( v73 )
        {
          v73 = 0LL;
          ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
        }
        goto LABEL_72;
      }
    }
    v10 = -2147024882;
LABEL_73:
    v8 = (unsigned __int16 *)((char *)v8 + *v8);
    v80 = v8;
  }
  if ( v10 < 0 )
  {
LABEL_83:
    v44 = v75;
    CoTaskMemFree(*v75);
    *v44 = 0LL;
    goto LABEL_84;
  }
  if ( !*v75 )
    v10 = -2147467259;
LABEL_84:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_85:
  ((void (__fastcall *)(IUnknown *))v77->lpVtbl->Release)(v77);
  return (unsigned int)v10;
}
