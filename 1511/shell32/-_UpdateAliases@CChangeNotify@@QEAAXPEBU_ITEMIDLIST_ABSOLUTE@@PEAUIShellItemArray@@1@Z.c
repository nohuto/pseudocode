/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180019C48 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800C727C (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCompareHiddenString @ 0x1800F94E0 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800F9730 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x1800F9960 (ILCompareHiddenStackData.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18010395C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180104174 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1801042F0 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18028726C (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        ITEMIDLIST *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  _QWORD *v4; // r12
  struct IShellItemArray *v5; // r15
  const ITEMIDLIST *v7; // r13
  size_t v8; // rsi
  __int64 i; // rsi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v11; // esi
  __int64 j; // rdi
  __int64 v13; // r15
  int v14; // ecx
  int (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r14
  _QWORD *v16; // r13
  LPMALLOC v17; // rsi
  BOOL v18; // ebx
  unsigned __int16 *v19; // r9
  unsigned __int16 *v20; // r13
  const DWORD *v21; // rdi
  unsigned __int16 *v22; // r15
  int v23; // r14d
  __int64 (__fastcall *v24)(unsigned __int16 *, unsigned __int16 *, _QWORD); // rbx
  unsigned int v25; // esi
  unsigned __int16 v26; // ax
  unsigned __int16 *v27; // rcx
  unsigned __int16 *v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int16 v30; // r10
  unsigned __int64 v31; // r11
  unsigned __int16 *v32; // rcx
  __int64 v33; // rax
  unsigned __int16 *v34; // rdx
  unsigned __int16 *v35; // rdx
  unsigned __int16 v36; // ax
  unsigned __int16 *v37; // rcx
  unsigned __int16 *v38; // r8
  unsigned __int64 v39; // r10
  unsigned __int16 v40; // r11
  unsigned __int64 v41; // rbx
  unsigned __int16 *v42; // rcx
  unsigned __int16 *v43; // r8
  int v44; // eax
  __int64 v45; // rdi
  IUnknown *v46; // rcx
  __int64 *v47; // rbx
  __int64 v48; // rsi
  unsigned __int16 v49; // ax
  CChangeNotify *v50; // r14
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  __int64 v52; // r14
  __int64 v53; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v54; // rax
  int v55; // [rsp+20h] [rbp-79h]
  int v56; // [rsp+24h] [rbp-75h]
  int v57; // [rsp+28h] [rbp-71h]
  char *v58; // [rsp+30h] [rbp-69h]
  struct IShellItemArray *v60; // [rsp+40h] [rbp-59h] BYREF
  __int64 v61; // [rsp+48h] [rbp-51h]
  _QWORD *v62; // [rsp+50h] [rbp-49h] BYREF
  __int64 v63; // [rsp+58h] [rbp-41h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-39h] BYREF
  LPITEMIDLIST v65; // [rsp+68h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-29h] BYREF
  LPVOID v67; // [rsp+78h] [rbp-21h] BYREF
  __int64 v68; // [rsp+80h] [rbp-19h] BYREF
  __int64 v69; // [rsp+88h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-9h] BYREF
  unsigned int v71; // [rsp+98h] [rbp-1h] BYREF
  unsigned int v72; // [rsp+9Ch] [rbp+3h] BYREF
  char v73[8]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = 0LL;
  v60 = a4;
  v65 = a2;
  v5 = a4;
  v58 = 0LL;
  v7 = a2;
  v71 = 0;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v71) >= 0 )
    {
      v58 = 0LL;
      if ( is_mul_ok(v71, 8uLL) )
      {
        v58 = (char *)CoTaskMemAlloc(8LL * v71);
        v4 = v58;
        if ( v58 )
        {
          v8 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v58);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v58, 0, v8);
          for ( i = 0LL; (unsigned int)i < v71; i = (unsigned int)(i + 1) )
            ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(
              a3,
              (unsigned int)i,
              &v58[8 * i]);
        }
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v72 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v72);
  v11 = 0;
  v56 = 0;
  while ( v11 < v72 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, LPMALLOC *))v5->lpVtbl->GetItemAt)(v5, v11, &ppMalloc) >= 0 )
    {
      v13 = 0LL;
      v14 = 1;
      v55 = 1;
      v57 = 0;
      if ( v4 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (unsigned int)v13 >= v71 )
            {
              v11 = v56;
              v7 = v65;
              if ( !v14 )
                goto LABEL_77;
              goto LABEL_89;
            }
            v15 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4[v13];
            v16 = &v4[v13];
            v62 = v16;
            if ( v15 )
              break;
LABEL_19:
            v13 = (unsigned int)(v13 + 1);
            v57 = v13;
          }
          v17 = ppMalloc;
          v18 = 0;
          if ( ((unsigned int (__fastcall *)(LPMALLOC, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))ppMalloc->lpVtbl[2].AddRef)(
                 ppMalloc,
                 v15,
                 0x10000000LL,
                 v73)
            || ((__int64 (__fastcall *)(LPMALLOC, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                 v17,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &v68) < 0 )
          {
            goto LABEL_18;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v68 + 32LL))(v68, 0LL, 0LL, &v67) >= 0 )
          {
            if ( (**v15)(v15, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v69) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v69 + 32LL))(
                     v69,
                     0LL,
                     0LL,
                     &pv) >= 0 )
              {
                v20 = (unsigned __int16 *)pv;
                v21 = &dword_18062DAE0;
                v22 = (unsigned __int16 *)v67;
                v18 = 1;
                v23 = 0;
                do
                {
                  if ( !v18 )
                    break;
                  if ( v21[4] )
                  {
                    v24 = (__int64 (__fastcall *)(unsigned __int16 *, unsigned __int16 *, _QWORD))*((_QWORD *)v21 + 1);
                    v25 = *v21;
                    if ( (char *)v24 == (char *)ILCompareHidden )
                    {
                      v19 = 0LL;
                      if ( v22 )
                      {
                        v26 = *v22;
                        if ( *v22 )
                        {
                          v27 = v22;
                          do
                          {
                            v28 = v27;
                            v27 = (unsigned __int16 *)((char *)v27 + v26);
                            v26 = *v27;
                          }
                          while ( *v27 );
                          v29 = *v28;
                          v30 = *(unsigned __int16 *)((char *)v28 + v29 - 2);
                          v31 = (unsigned __int64)v28 + v29;
                          if ( v30 )
                          {
                            if ( (unsigned __int64)v30 + 8 < v29 )
                            {
                              v19 = (unsigned __int16 *)((char *)v28 + v30);
                              if ( *v19 < 8u || HIWORD(*((_DWORD *)v19 + 1)) != 0xBEEF || v30 + *v19 > (int)v29 )
                                v19 = 0LL;
                            }
                          }
                          if ( v19 )
                          {
                            do
                            {
                              if ( *((_DWORD *)v19 + 1) == v25 )
                                break;
                              v32 = 0LL;
                              if ( (unsigned __int64)(v19 + 4) <= v31 )
                              {
                                v33 = *v19;
                                v34 = (unsigned __int16 *)((char *)v19 + v33);
                                if ( (unsigned __int64)v19 + v33 <= v31 )
                                {
                                  v32 = (unsigned __int16 *)((char *)v19 + v33);
                                  if ( (unsigned __int16 *)((char *)v19 + v33) == (unsigned __int16 *)v31
                                    || (unsigned __int64)(v34 + 4) > v31
                                    || HIWORD(*((_DWORD *)v34 + 1)) != 0xBEEF
                                    || (unsigned __int64)v34 + *v34 > v31
                                    || v34 < v19 + 4 )
                                  {
                                    v32 = 0LL;
                                  }
                                }
                              }
                              v19 = v32;
                            }
                            while ( v32 );
                          }
                        }
                      }
                      v35 = 0LL;
                      if ( v20 )
                      {
                        v36 = *v20;
                        if ( *v20 )
                        {
                          v37 = v20;
                          do
                          {
                            v38 = v37;
                            v37 = (unsigned __int16 *)((char *)v37 + v36);
                            v36 = *v37;
                          }
                          while ( *v37 );
                          v39 = *v38;
                          v40 = *(unsigned __int16 *)((char *)v38 + v39 - 2);
                          v41 = (unsigned __int64)v38 + v39;
                          if ( v40 )
                          {
                            if ( (unsigned __int64)v40 + 8 < v39 )
                            {
                              v35 = (unsigned __int16 *)((char *)v38 + v40);
                              if ( *v35 < 8u || HIWORD(*((_DWORD *)v35 + 1)) != 0xBEEF || *v35 + v40 > (int)v39 )
                                v35 = 0LL;
                            }
                          }
                          if ( v35 )
                          {
                            do
                            {
                              if ( *((_DWORD *)v35 + 1) == v25 )
                                break;
                              v42 = 0LL;
                              if ( (unsigned __int64)(v35 + 4) <= v41 )
                              {
                                v43 = (unsigned __int16 *)((char *)v35 + *v35);
                                if ( (unsigned __int64)v43 <= v41 )
                                {
                                  v42 = (unsigned __int16 *)((char *)v35 + *v35);
                                  if ( v43 == (unsigned __int16 *)v41
                                    || (unsigned __int64)(v43 + 4) > v41
                                    || HIWORD(*((_DWORD *)v43 + 1)) != 0xBEEF
                                    || (unsigned __int64)v43 + *v43 > v41
                                    || v43 < v35 + 4 )
                                  {
                                    v42 = 0LL;
                                  }
                                }
                              }
                              v35 = v42;
                            }
                            while ( v42 );
                          }
                        }
                      }
                      v44 = 0;
                      if ( v19 )
                      {
                        if ( v35 )
                        {
                          v49 = *v19;
                          if ( *v19 < *v35 )
                          {
                            v44 = -1;
                          }
                          else if ( v49 > *v35 )
                          {
                            v44 = 1;
                          }
                          else
                          {
                            v44 = memcmp_0(v19, v35, v49 - 2LL);
                          }
                        }
                        else
                        {
                          v44 = 1;
                        }
                      }
                      else if ( v35 )
                      {
                        v44 = -1;
                      }
                    }
                    else if ( (char *)v24 == (char *)ILCompareHiddenString )
                    {
                      v44 = ILCompareHiddenString(v22, v20, v25);
                    }
                    else if ( (char *)v24 == (char *)ILCompareHiddenStackData )
                    {
                      v44 = ILCompareHiddenStackData(v22, v20);
                    }
                    else if ( (char *)v24 == (char *)ILCompareHiddenLibraryEnum )
                    {
                      v44 = ILCompareHiddenLibraryEnum(v22, v20, v25, (unsigned __int64)v19);
                    }
                    else
                    {
                      v44 = v24(v22, v20, v25);
                    }
                    v18 = v44 == 0;
                  }
                  ++v23;
                  v21 += 6;
                }
                while ( (unsigned __int64)v23 < 9 );
                CoTaskMemFree(pv);
                v4 = v58;
                LODWORD(v13) = v57;
                v16 = v62;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
            }
            CoTaskMemFree(v67);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          if ( !v18 )
          {
LABEL_18:
            v14 = v55;
            goto LABEL_19;
          }
          v45 = *v16;
          *v16 = 0LL;
          if ( v45 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
          v14 = 0;
          v13 = (unsigned int)(v13 + 1);
          v55 = 0;
          v57 = v13;
        }
      }
LABEL_89:
      if ( SHGetIDListFromObject(ppMalloc, &ppidl) >= 0 )
      {
        if ( !ILIsEqualIncludingHiddenEx(ppidl, v7, 0xFFFFFFFE) )
          CChangeNotify::AddAlias(this, ppidl, v7, 3LL);
        CoTaskMemFree(ppidl);
      }
LABEL_77:
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      v5 = v60;
    }
    v56 = ++v11;
  }
  if ( v4 )
  {
    for ( j = 0LL; (unsigned int)j < v71; j = (unsigned int)(j + 1) )
    {
      v46 = (IUnknown *)v4[j];
      v47 = &v4[j];
      if ( v46 && SHGetIDListFromObject(v46, &v65) >= 0 )
      {
        v50 = this;
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        this,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)v65,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)v7);
        if ( Alias )
        {
          if ( *((_QWORD *)this + 5) )
          {
            v61 = 0LL;
            v60 = (struct IShellItemArray *)((char *)this + 72);
            while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v60) )
            {
              v52 = v61;
              if ( v61 )
                v52 = v61 + 8;
              if ( (unsigned int)ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v52 + 8)) )
                CAnyAlias::Deactivate(Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v52 + 8));
            }
            v50 = this;
          }
          if ( (int)CChangeNotify::RemoveAlias(v50, (const struct _ITEMIDLIST_ABSOLUTE *)v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v63 = 0LL;
            v62 = (_QWORD *)((char *)v50 + 80);
            while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v62) )
            {
              if ( v63 )
                v54 = (const struct _ITEMIDLIST_ABSOLUTE **)(v63 + 8);
              else
                v54 = 0LL;
              if ( v54 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v53);
                break;
              }
            }
          }
        }
        CoTaskMemFree(v65);
      }
      v48 = *v47;
      *v47 = 0LL;
      if ( v48 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    CoTaskMemFree(v4);
  }
}
