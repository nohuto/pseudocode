/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800EC3C0
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     SHILAliasTranslate @ 0x1800ED070 (SHILAliasTranslate.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x180158080 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1804829A0 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18048B220 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804D7B98 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_5 @ 0x18026B3D0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_SetMode @ 0x18026B5E4 (BindCtx_SetMode.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x1802E95E0 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 */

__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        void **a7)
{
  LPVOID *v7; // r15
  unsigned __int16 *v8; // r14
  size_t v9; // rdi
  __int64 result; // rax
  HRESULT v12; // ebx
  char v13; // r12
  unsigned __int16 v14; // ax
  size_t v15; // rbx
  unsigned int v16; // eax
  _WORD *v17; // r13
  const struct _ITEMID_CHILD *v18; // rdi
  IShellFolder *v19; // rsi
  _WORD *v20; // rax
  unsigned __int16 v21; // ax
  const struct _ITEMID_CHILD *v22; // rcx
  int (*v23)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *); // rax
  int DisplayNameOf; // eax
  IUnknown *v25; // rdi
  IUnknown *v26; // rdi
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  int Details; // eax
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  __int64 v31; // rdx
  HRESULT v32; // eax
  char *v33; // rax
  _DWORD *v34; // rbx
  _WORD *v35; // rax
  _WORD *v36; // rax
  void *v37; // r12
  unsigned __int16 *v38; // r15
  unsigned __int16 *v39; // rdx
  int v40; // r8d
  unsigned __int16 v41; // ax
  __int64 v42; // r14
  unsigned __int16 *v43; // rdx
  unsigned int v44; // esi
  unsigned __int16 v45; // cx
  char *v46; // rax
  char *v47; // rdi
  IUnknown *v48; // rcx
  volatile signed __int32 *v49; // rax
  volatile signed __int32 *v50; // rdi
  __int64 (__fastcall *v51)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  HRESULT v52; // eax
  unsigned int (__fastcall *v53)(CFileSysBindData *__hidden); // rax
  __int64 (__fastcall *v54)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  __int128 *v55; // rax
  __int64 v56; // rdx
  __int128 *v57; // rcx
  __int128 v58; // xmm0
  void *v59; // rdi
  unsigned int (__fastcall *v60)(CFileSysBindData *__hidden); // rax
  __int64 v61; // rax
  void *v62; // r12
  unsigned __int16 *v63; // r15
  unsigned __int16 *v64; // rdx
  int v65; // r8d
  unsigned __int16 v66; // cx
  __int64 v67; // r14
  unsigned __int16 *v68; // rdx
  unsigned int v69; // esi
  unsigned __int16 v70; // cx
  char *v71; // rax
  char *v72; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v74; // rax
  int v75; // ebx
  HRESULT v76; // eax
  int PropertyBagBind; // eax
  unsigned __int16 *v78; // [rsp+50h] [rbp-B0h]
  LPBC ppbc; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v82; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *v83; // [rsp+90h] [rbp-70h] BYREF
  CFSFolder *v84; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-58h] BYREF
  LPWSTR ppsz; // [rsp+B0h] [rbp-50h] BYREF
  LPMALLOC ppMalloc; // [rsp+B8h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v91; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *v92; // [rsp+D8h] [rbp-28h]
  IUnknown *v93; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+E8h] [rbp-18h] BYREF
  const struct _ITEMID_CHILD *v95; // [rsp+F0h] [rbp-10h]
  IUnknown *v96; // [rsp+F8h] [rbp-8h] BYREF
  VARIANTARG pvarg; // [rsp+100h] [rbp+0h] BYREF
  int v98; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v99[2]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v100[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v101; // [rsp+138h] [rbp+38h]
  GUID v102; // [rsp+140h] [rbp+40h]
  PROPVARIANT pvar; // [rsp+150h] [rbp+50h] BYREF
  STRRET pstr; // [rsp+170h] [rbp+70h] BYREF
  struct _WIN32_FIND_DATAW v105; // [rsp+280h] [rbp+180h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4D0h] [rbp+3D0h] BYREF

  v7 = a7;
  v8 = a2;
  v78 = a2;
  v9 = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v83);
  if ( (int)result < 0 )
    return result;
  v12 = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( v12 < 0 )
    goto LABEL_126;
  v13 = a5;
  v102 = GUID_NULL;
  while ( v8 )
  {
    v14 = *v8;
    if ( !*v8 )
      break;
    if ( v12 < 0 )
      goto LABEL_124;
    v15 = v14;
    v16 = v14 + 2;
    if ( v16 >= (unsigned int)v15 )
    {
      v17 = CoTaskMemAlloc(v16);
      if ( v17 )
      {
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v17, 0, v9);
        memcpy_0(v17, v8, v15);
        *(_WORD *)((char *)v17 + v15) = 0;
        v18 = 0LL;
        v19 = (IShellFolder *)v83;
        ppsz = 0LL;
        v84 = 0LL;
        v95 = 0LL;
        if ( v83 )
        {
          if ( !*v17 || (v20 = (_WORD *)((char *)v17 + (unsigned __int16)*v17)) == 0LL || !*v20 )
          {
            v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, CFSFolder **))v83->lpVtbl->QueryInterface)(
                    v83,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v84);
            goto LABEL_16;
          }
        }
        v12 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v17, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v12 >= 0 )
        {
          v12 = SHBindToObject(v19, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v84);
          CoTaskMemFree((LPVOID)pidl);
LABEL_16:
          if ( v12 >= 0 )
          {
            v21 = *v17;
            v22 = (const struct _ITEMID_CHILD *)v17;
            v18 = (const struct _ITEMID_CHILD *)v17;
            if ( *v17 )
            {
              do
              {
                v18 = v22;
                v22 = (const struct _ITEMID_CHILD *)((char *)v22 + v21);
                v21 = *(_WORD *)v22;
              }
              while ( *(_WORD *)v22 );
            }
            v95 = v18;
            goto LABEL_20;
          }
LABEL_76:
          CoTaskMemFree(v17);
          v9 = 0LL;
          goto LABEL_77;
        }
LABEL_20:
        if ( v12 < 0 )
          goto LABEL_76;
        v23 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(*(_QWORD *)v84 + 88LL);
        if ( v23 == CFSFolder::GetDisplayNameOf )
          DisplayNameOf = CFSFolder::GetDisplayNameOf(v84, v18, 0x8001u, &pstr);
        else
          DisplayNameOf = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, __int64, STRRET *))v23)(
                            v84,
                            v18,
                            32769LL,
                            &pstr);
        v12 = DisplayNameOf;
        if ( DisplayNameOf >= 0 )
          v12 = StrRetToStrW(&pstr, (LPCITEMIDLIST)v18, &ppsz);
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v84 + 16LL))(v84);
        if ( v12 < 0 )
          goto LABEL_76;
        v96 = a6;
        v25 = a6;
        if ( !a6 || (((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6), (v25 = v96) == 0LL) )
        {
          if ( v25 )
          {
            v96 = 0LL;
            ((void (__fastcall *)(IUnknown *))v25->lpVtbl->Release)(v25);
          }
          v26 = v83;
          ppbc = 0LL;
          lpVtbl = v83->lpVtbl;
          memset(&pvarg, 0, sizeof(pvarg));
          Release = lpVtbl[5].Release;
          if ( (char *)Release == (char *)CFSFolder::GetDetailsEx )
            Details = CFSFolder::GetDetailsEx(
                        (CFSFolder *)v83,
                        (const struct _ITEMID_CHILD *)v17,
                        &PKEY_ParsingBindContext,
                        &pvarg);
          else
            Details = ((__int64 (__fastcall *)(IUnknown *, _WORD *, const PROPERTYKEY *, VARIANTARG *))Release)(
                        v83,
                        v17,
                        &PKEY_ParsingBindContext,
                        &pvarg);
          if ( Details < 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _WORD *, const PROPERTYKEY *, VARIANTARG *))v26->lpVtbl[5].Release)(
                   v26,
                   v17,
                   &PKEY_FindData,
                   &pvarg) >= 0 )
            {
              v12 = VariantToBuffer(&pvarg, &pv, 0x250u);
              if ( v12 >= 0 )
                v12 = _CreateFileSysBindCtx(0LL, &pv, &ppbc);
              goto LABEL_35;
            }
            ppbc = 0LL;
            v82 = 0LL;
            v12 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v86);
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, _WORD *))(*(_QWORD *)v86 + 24LL))(
                      v86,
                      0LL,
                      v26,
                      v17);
              if ( v12 >= 0 )
                v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v86)(
                        v86,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v82);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
            }
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v82 + 48LL))(
                      v82,
                      1614807040LL,
                      &v98);
              if ( v12 >= 0 )
              {
                v75 = (v98 & 0x40000) != 0;
                if ( (v98 & 0x80000) != 0 )
                  v75 |= 2u;
                if ( (v98 & 0x60000000) == 0x60000000 && (v98 & 0x400000) == 0 )
                  v75 |= 0x10u;
                if ( (v98 & 0x4000000) != 0 )
                  v75 |= 0x800u;
                if ( (v98 & 0x2000) != 0 )
                  v75 |= 0x4000u;
                if ( !v75 )
                  v75 = 128;
                memset_0(&v105, 0, sizeof(v105));
                v105.dwFileAttributes = v75;
                ppbc = 0LL;
                ppv = 0LL;
                v12 = -2147024882;
                v49 = (volatile signed __int32 *)operator new(0x278uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                v50 = v49;
                if ( v49 )
                {
                  *(_QWORD *)v49 = &CFileSysBindData::`vftable';
                  *((_DWORD *)v49 + 2) = 1;
                  memset_0((void *)(v49 + 10), 0, 0x250uLL);
                  *((_QWORD *)v50 + 2) = 0LL;
                  *(_OWORD *)(v50 + 6) = xmmword_1805FF370;
                  v51 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v50;
                  if ( v51 == CFileSysBindData::QueryInterface )
                    v52 = QISearch(
                            (void *)v50,
                            &`CFileSysBindData::QueryInterface'::`2'::qit,
                            &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                            &ppv);
                  else
                    v52 = v51((CFileSysBindData *)v50, &GUID_01e18d10_4d8b_11d2_855d_006008059367, &ppv);
                  v12 = v52;
                  v53 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)v50 + 16LL);
                  if ( v53 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd(v50 + 2, 0xFFFFFFFF) == 1 )
                    {
                      ProcessHeap = GetProcessHeap();
                      HeapFree(ProcessHeap, 0, (LPVOID)v50);
                    }
                  }
                  else
                  {
                    v53((CFileSysBindData *)v50);
                  }
                }
                if ( v12 >= 0 )
                {
                  v54 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)ppv + 24LL);
                  if ( v54 == CFileSysBindData::SetFindData )
                  {
                    v55 = (__int128 *)((char *)ppv + 40);
                    v56 = 4LL;
                    v57 = (__int128 *)&v105;
                    do
                    {
                      v55 += 8;
                      v58 = *v57;
                      v57 += 8;
                      *(v55 - 8) = v58;
                      *(v55 - 7) = *(v57 - 7);
                      *(v55 - 6) = *(v57 - 6);
                      *(v55 - 5) = *(v57 - 5);
                      *(v55 - 4) = *(v57 - 4);
                      *(v55 - 3) = *(v57 - 3);
                      *(v55 - 2) = *(v57 - 2);
                      *(v55 - 1) = *(v57 - 1);
                      --v56;
                    }
                    while ( v56 );
                    *v55 = *v57;
                    v55[1] = v57[1];
                    v55[2] = v57[2];
                    v55[3] = v57[3];
                    v55[4] = v57[4];
                  }
                  else
                  {
                    v54((CFileSysBindData *)ppv, &v105);
                  }
                  ppbc = 0LL;
                  v12 = CreateBindCtx(0, &ppbc);
                  if ( v12 >= 0 )
                  {
                    v99[0] = 16LL;
                    v99[1] = 4096LL;
                    v12 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v99);
                    if ( v12 < 0 )
                      SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
                  }
                  if ( v12 >= 0 )
                    ((void (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                      ppbc,
                      L"File System Bind Data",
                      ppv);
                  v59 = ppv;
                  v60 = *(unsigned int (__fastcall **)(CFileSysBindData *__hidden))(*(_QWORD *)ppv + 16LL);
                  if ( v60 == CFileSysBindData::Release )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)ppv + 2, 0xFFFFFFFF) == 1 )
                    {
                      v74 = GetProcessHeap();
                      HeapFree(v74, 0, v59);
                    }
                  }
                  else
                  {
                    v60((CFileSysBindData *)ppv);
                  }
                  if ( v12 >= 0 )
                  {
                    v100[0] = 16;
                    v100[1] = 0;
                    v101 = 4096LL;
                    v12 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v100);
                    if ( v12 < 0 )
                      goto LABEL_174;
                    v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v82)(
                            v82,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            &v91);
                    if ( v12 >= 0 )
                    {
                      v12 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v91 + 64LL))(
                              v91,
                              4LL,
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v90);
                      if ( v12 >= 0 )
                      {
                        pvar.vt = 11;
                        pvar.iVal = -1;
                        v12 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v90 + 48LL))(
                                v90,
                                &PKEY_IsSimpleItem,
                                &pvar);
                        PropVariantClear(&pvar);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
                    }
                    if ( v12 < 0
                      || (v12 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                                  ppbc,
                                  L"ParseOriginalItem",
                                  v82),
                          v12 < 0) )
                    {
LABEL_174:
                      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                      ppbc = 0LL;
                    }
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
              goto LABEL_36;
            }
          }
          else
          {
            ppbc = 0LL;
            v12 = -2147467262;
            if ( pvarg.vt == 13 )
            {
              llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
              if ( pvarg.llVal )
                goto LABEL_34;
            }
            else if ( pvarg.vt == 9 )
            {
              llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
              if ( pvarg.llVal )
LABEL_34:
                v12 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
            }
LABEL_35:
            VariantClear(&pvarg);
LABEL_36:
            if ( v12 >= 0 )
            {
              if ( (v13 & 1) != 0 )
                v32 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
                        ppbc,
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &v96);
              else
                v32 = BindCtx_SetMode(ppbc, v31, &v96);
              v12 = v32;
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            }
          }
          v25 = v96;
        }
        if ( v12 < 0 )
          goto LABEL_74;
        if ( (v13 & 2) != 0 )
        {
          v76 = BindCtx_AddObjectParam_5(v25, L"ParseUseSourceItemAsDelegateItem");
          v25 = v96;
          v12 = v76;
        }
        if ( v12 < 0 )
          goto LABEL_74;
        v33 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v34 = v33;
        if ( v33 )
        {
          *((_QWORD *)v33 + 4) = 0LL;
          *(_QWORD *)v33 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v33 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v33 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v33 + 6) = 1;
          *((_DWORD *)v33 + 14) = 0;
          *(GUID *)(v33 + 40) = GUID_NULL;
          ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v25->lpVtbl[3].QueryInterface)(
            v25,
            L"ValidateRegItems",
            v33);
          if ( (int)--v34[6] <= 0 )
            CZeroInitNew::operator delete(v34);
        }
        if ( !*v8 || (v35 = (unsigned __int16 *)((char *)v8 + *v8)) == 0LL || !*v35 )
        {
          v61 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v102.Data1;
          if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v102.Data1 )
            v61 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v102.Data4;
          if ( v61 )
          {
            PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)v96);
            if ( PropertyBagBind >= 0 )
            {
              IUnknown_Set(&v96, v92);
              ((void (__fastcall *)(IUnknown *))v92->lpVtbl->Release)(v92);
            }
          }
        }
        v12 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                ppunk,
                0LL,
                v96,
                ppsz,
                0LL,
                &Src,
                0LL);
        if ( v12 < 0 )
          goto LABEL_74;
        if ( *v8 )
        {
          v36 = (unsigned __int16 *)((char *)v8 + *v8);
          if ( v36 )
          {
            if ( *v36 )
            {
              v12 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                      ppunk,
                      Src,
                      0LL,
                      &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                      &punk);
              if ( v12 >= 0 )
              {
                IUnknown_Set(&ppunk, punk);
                v37 = Src;
                v38 = (unsigned __int16 *)*v7;
                if ( Src )
                {
                  if ( v38 )
                  {
                    v39 = v38;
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
                    v42 = (unsigned int)(v40 - 2);
                    v43 = (unsigned __int16 *)Src;
                    v44 = 2;
                    do
                    {
                      v45 = *v43;
                      if ( !*v43 )
                        break;
                      v44 += v45;
                      v43 = (unsigned __int16 *)((char *)v43 + v45);
                    }
                    while ( v43 );
                    v46 = (char *)CoTaskMemAlloc(v44 + (unsigned int)v42);
                    v47 = v46;
                    if ( v46 )
                    {
                      memset_0(v46, 0, v44 + (unsigned int)v42);
                      memcpy_0(v47, v38, (unsigned int)v42);
                      memcpy_0(&v47[v42], v37, v44);
                    }
                    v12 = -2147024882;
                    if ( v47 )
                      v12 = 0;
                    *a7 = v47;
                    CoTaskMemFree(v38);
                    CoTaskMemFree(v37);
                    v8 = v78;
LABEL_68:
                    Src = 0LL;
                    if ( v12 >= 0 )
                      goto LABEL_69;
                    goto LABEL_71;
                  }
                }
                else if ( v38 )
                {
                  Src = 0LL;
                  goto LABEL_69;
                }
                if ( !Src )
                {
                  v12 = -2147024809;
                  goto LABEL_68;
                }
                Src = 0LL;
                *a7 = v37;
LABEL_69:
                v12 = ((__int64 (__fastcall *)(IUnknown *, _WORD *, _QWORD, GUID *, IUnknown **))v83->lpVtbl[1].Release)(
                        v83,
                        v17,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &v93);
                if ( v12 >= 0 )
                {
                  IUnknown_Set(&v83, v93);
                  ((void (__fastcall *)(IUnknown *))v93->lpVtbl->Release)(v93);
                }
LABEL_71:
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                v7 = a7;
LABEL_72:
                v13 = a5;
              }
              CoTaskMemFree(Src);
LABEL_74:
              CoTaskMemFree(ppsz);
              v48 = v96;
              if ( v96 )
              {
                v96 = 0LL;
                ((void (__fastcall *)(IUnknown *))v48->lpVtbl->Release)(v48);
              }
              goto LABEL_76;
            }
          }
        }
        v62 = Src;
        v63 = (unsigned __int16 *)*v7;
        if ( Src && v63 )
        {
          v64 = v63;
          v65 = 2;
          do
          {
            v66 = *v64;
            if ( !*v64 )
              break;
            v65 += v66;
            v64 = (unsigned __int16 *)((char *)v64 + v66);
          }
          while ( v64 );
          v67 = (unsigned int)(v65 - 2);
          v68 = (unsigned __int16 *)Src;
          v69 = 2;
          do
          {
            v70 = *v68;
            if ( !*v68 )
              break;
            v69 += v70;
            v68 = (unsigned __int16 *)((char *)v68 + v70);
          }
          while ( v68 );
          v71 = (char *)CoTaskMemAlloc(v69 + (unsigned int)v67);
          v72 = v71;
          if ( v71 )
          {
            memset_0(v71, 0, v69 + (unsigned int)v67);
            memcpy_0(v72, v63, (unsigned int)v67);
            memcpy_0(&v72[v67], v62, v69);
          }
          v12 = -2147024882;
          if ( v72 )
            v12 = 0;
          *a7 = v72;
          CoTaskMemFree(v63);
          CoTaskMemFree(v62);
          v8 = v78;
LABEL_147:
          v7 = a7;
        }
        else
        {
          v12 = 0;
          if ( v63 )
            goto LABEL_147;
          v7 = a7;
          if ( Src )
          {
            *a7 = Src;
            Src = 0LL;
            goto LABEL_72;
          }
          v12 = -2147024809;
        }
        Src = 0LL;
        goto LABEL_72;
      }
    }
    v12 = -2147024882;
LABEL_77:
    v8 = (unsigned __int16 *)((char *)v8 + *v8);
    v78 = v8;
  }
  if ( v12 < 0 )
  {
LABEL_124:
    CoTaskMemFree(*v7);
    *v7 = 0LL;
    goto LABEL_125;
  }
  if ( !*v7 )
    v12 = -2147467259;
LABEL_125:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_126:
  ((void (__fastcall *)(IUnknown *))v83->lpVtbl->Release)(v83);
  return (unsigned int)v12;
}
