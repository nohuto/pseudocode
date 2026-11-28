/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180093590 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180006480 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCompareHiddenString @ 0x1800F94E0 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800F9730 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHidden @ 0x1800F9BE0 (ILCompareHidden.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x180107DE0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180108010 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(CControlPanelCategoryFolder *a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  unsigned int v7; // r10d
  _QWORD *v8; // rcx
  _QWORD *v9; // r13
  unsigned __int64 v10; // r9
  void **v11; // r12
  BOOL v12; // ecx
  int v13; // esi
  __int64 v14; // rbx
  bool v15; // zf
  unsigned int v16; // r14d
  __int64 (__fastcall *v17)(); // rdi
  int v18; // eax
  int v19; // ecx
  __int64 v20; // r14
  CControlPanelCategoryFolder *v21; // rsi
  void **v22; // rdx
  int v23; // r11d
  unsigned __int16 v24; // cx
  void **v25; // rdx
  int v26; // r8d
  int v27; // r9d
  unsigned __int16 v28; // cx
  unsigned __int16 *v29; // r9
  unsigned __int16 v30; // ax
  void **v31; // rcx
  void **v32; // rdx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r11
  unsigned __int16 v35; // r10
  unsigned __int16 *v36; // rcx
  __int64 v37; // rax
  unsigned __int16 *v38; // rdx
  unsigned __int16 *v39; // rdx
  unsigned __int16 v40; // ax
  void **v41; // rcx
  void **v42; // r8
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rdi
  unsigned __int16 v45; // r11
  unsigned __int16 *v46; // rcx
  __int64 v47; // rax
  unsigned __int16 *v48; // r8
  unsigned __int16 *v49; // r8
  unsigned __int16 v50; // ax
  void **v51; // rcx
  void **v52; // rdx
  unsigned __int64 v53; // r11
  unsigned __int16 v54; // r10
  unsigned __int16 *v55; // rcx
  __int64 v56; // rax
  unsigned __int16 *v57; // rdx
  unsigned __int16 *v58; // rdx
  unsigned __int16 v59; // ax
  void **v60; // rcx
  unsigned __int64 v61; // r10
  unsigned __int64 v62; // rdi
  unsigned __int16 v63; // r11
  unsigned __int16 *v64; // rcx
  int v65; // eax
  __int64 (__fastcall *v67)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // rbx
  int Interface; // eax
  unsigned int (__fastcall *v69)(CControlPanelCategoryFolder *__hidden); // rbx
  __int64 (__fastcall *v70)(CTasksFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *); // rbx
  unsigned __int16 v71; // ax
  int v73; // r10d
  int v74; // eax
  int v75; // r10d
  void *Src; // [rsp+20h] [rbp+0h] BYREF
  CControlPanelCategoryFolder *v77; // [rsp+28h] [rbp+8h] BYREF
  _QWORD *v78; // [rsp+30h] [rbp+10h]
  _QWORD *v79; // [rsp+38h] [rbp+18h]
  CControlPanelCategoryFolder *v80; // [rsp+40h] [rbp+20h]
  void **p_Src; // [rsp+48h] [rbp+28h]
  __int128 v82; // [rsp+50h] [rbp+30h] BYREF
  int v83; // [rsp+60h] [rbp+40h]
  __int128 v84; // [rsp+68h] [rbp+48h] BYREF
  int v85; // [rsp+78h] [rbp+58h]

  v80 = a1;
  v77 = a1;
  Src = a2;
  if ( *a2 >= 2u )
  {
    v3 = (unsigned __int16)*a2 + 17LL;
    if ( v3 < (unsigned __int64)(unsigned __int16)*a2 + 2 )
      v3 = 0xFFFFFFFFFFFFFF0LL;
    v4 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = alloca(v4);
    v6 = alloca(v4);
    p_Src = &Src;
    if ( &Src )
    {
      memcpy_0(&Src, a2, (unsigned __int16)*a2);
      v7 = 0;
      *(_WORD *)((char *)&Src + (unsigned __int16)Src) = 0;
      v8 = (_QWORD *)((char *)a1 + 32);
      v78 = (_QWORD *)((char *)a1 + 32);
      v9 = 0LL;
      v79 = 0LL;
      v10 = (unsigned __int64)ILCompareHidden;
      while ( 1 )
      {
        if ( v9 )
        {
          v9 = (_QWORD *)*v9;
        }
        else
        {
          if ( !v8 )
            goto LABEL_10;
          v9 = (_QWORD *)*v8;
        }
        v79 = v9;
LABEL_10:
        if ( !v9 )
          return 0LL;
        v11 = (void **)v9[2];
        Src = v11;
        v12 = 1;
        v13 = 0;
        v14 = 0LL;
        while ( 1 )
        {
          v15 = !v12;
          if ( !v12 )
            break;
          if ( (*(&dword_18062DAE0 + 6 * v14 + 4) & 0xFFFFFFF6) != 0 )
          {
            v16 = *(&dword_18062DAE0 + 6 * v14);
            v17 = funcs_1801EE082[3 * v14];
            if ( (char *)v17 == (char *)ILCompareHiddenString )
            {
              v18 = ILCompareHiddenString(v11, &Src, v16, ILCompareHidden);
              goto LABEL_19;
            }
            if ( v17 == ILCompareHiddenStackData )
            {
              v49 = 0LL;
              if ( v11 )
              {
                v50 = *(_WORD *)v11;
                if ( *(_WORD *)v11 )
                {
                  v51 = v11;
                  do
                  {
                    v52 = v51;
                    v51 = (void **)((char *)v51 + v50);
                    v50 = *(_WORD *)v51;
                  }
                  while ( *(_WORD *)v51 );
                  v10 = *(unsigned __int16 *)v52;
                  v53 = (unsigned __int64)v52 + v10;
                  v54 = *(_WORD *)((char *)v52 + v10 - 2);
                  if ( v54 )
                  {
                    if ( (unsigned __int64)v54 + 8 < v10 )
                    {
                      v49 = (unsigned __int16 *)((char *)v52 + v54);
                      if ( *v49 < 8u || HIWORD(*((_DWORD *)v49 + 1)) != 0xBEEF || v54 + *v49 > (int)v10 )
                        v49 = 0LL;
                    }
                  }
                  if ( v49 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v49 + 1) == -1091633133 )
                        break;
                      v55 = 0LL;
                      v10 = (unsigned __int64)(v49 + 4);
                      if ( (unsigned __int64)(v49 + 4) <= v53 )
                      {
                        v56 = *v49;
                        v57 = (unsigned __int16 *)((char *)v49 + v56);
                        if ( (unsigned __int64)v49 + v56 <= v53 )
                        {
                          v55 = (unsigned __int16 *)((char *)v49 + v56);
                          if ( (unsigned __int16 *)((char *)v49 + v56) == (unsigned __int16 *)v53
                            || (unsigned __int64)(v57 + 4) > v53
                            || HIWORD(*((_DWORD *)v57 + 1)) != 0xBEEF
                            || (unsigned __int64)v57 + *v57 > v53
                            || (unsigned __int64)v57 < v10 )
                          {
                            v55 = 0LL;
                          }
                        }
                      }
                      v49 = v55;
                    }
                    while ( v55 );
                  }
                }
              }
              v58 = 0LL;
              v59 = (unsigned __int16)Src;
              if ( (_WORD)Src )
              {
                v60 = &Src;
                do
                {
                  v10 = (unsigned __int64)v60;
                  v60 = (void **)((char *)v60 + v59);
                  v59 = *(_WORD *)v60;
                }
                while ( *(_WORD *)v60 );
                v61 = *(unsigned __int16 *)v10;
                v62 = v61 + v10;
                v63 = *(_WORD *)(v61 + v10 - 2);
                if ( v63 )
                {
                  if ( (unsigned __int64)v63 + 8 < v61 )
                  {
                    v58 = (unsigned __int16 *)(v63 + v10);
                    if ( *v58 < 8u || HIWORD(*((_DWORD *)v58 + 1)) != 0xBEEF || v63 + *v58 > (int)v61 )
                      v58 = 0LL;
                  }
                }
                if ( v58 )
                {
                  do
                  {
                    if ( *((_DWORD *)v58 + 1) == -1091633133 )
                      break;
                    v64 = 0LL;
                    if ( (unsigned __int64)(v58 + 4) <= v62 )
                    {
                      v10 = (unsigned __int64)v58 + *v58;
                      if ( v10 <= v62 )
                      {
                        v64 = (unsigned __int16 *)((char *)v58 + *v58);
                        if ( v10 == v62
                          || v10 + 8 > v62
                          || HIWORD(*(_DWORD *)(v10 + 4)) != 0xBEEF
                          || v10 + *(unsigned __int16 *)v10 > v62
                          || v10 < (unsigned __int64)(v58 + 4) )
                        {
                          v64 = 0LL;
                        }
                      }
                    }
                    v58 = v64;
                  }
                  while ( v64 );
                }
              }
              v19 = 0;
              if ( v49 )
              {
                if ( v58 )
                {
                  v18 = ILCompareHidden(v11, &Src, 3203334163LL, v10);
                  goto LABEL_19;
                }
                v82 = *(_OWORD *)(v49 + 6);
                v83 = *((_DWORD *)v49 + 7);
                v74 = operator==(&v82, &PKEY_Null);
                v19 = v75;
                LOBYTE(v19) = v74 == 0;
LABEL_20:
                v7 = 0;
                v10 = (unsigned __int64)ILCompareHidden;
                v12 = v19 == 0;
                goto LABEL_21;
              }
              if ( !v58 )
                goto LABEL_20;
              v84 = *(_OWORD *)(v58 + 6);
              v85 = *((_DWORD *)v58 + 7);
              if ( (unsigned int)operator==(&v84, &PKEY_Null) )
              {
                v19 = v73;
                goto LABEL_20;
              }
            }
            else
            {
              if ( (char *)v17 != (char *)ILCompareHidden )
              {
                if ( (char *)v17 == (char *)ILCompareHiddenLibraryEnum )
                  v18 = ILCompareHiddenLibraryEnum(v11, &Src, v16, ILCompareHidden);
                else
                  v18 = ((__int64 (__fastcall *)(void **, void **, _QWORD, _QWORD))v17)(v11, &Src, v16, ILCompareHidden);
LABEL_19:
                v19 = v18;
                goto LABEL_20;
              }
              v29 = 0LL;
              if ( v11 )
              {
                v30 = *(_WORD *)v11;
                if ( *(_WORD *)v11 )
                {
                  v31 = v11;
                  do
                  {
                    v32 = v31;
                    v31 = (void **)((char *)v31 + v30);
                    v30 = *(_WORD *)v31;
                  }
                  while ( *(_WORD *)v31 );
                  v33 = *(unsigned __int16 *)v32;
                  v34 = (unsigned __int64)v32 + v33;
                  v35 = *(_WORD *)((char *)v32 + v33 - 2);
                  if ( v35 )
                  {
                    if ( (unsigned __int64)v35 + 8 < v33 )
                    {
                      v29 = (unsigned __int16 *)((char *)v32 + v35);
                      if ( *v29 < 8u || HIWORD(*((_DWORD *)v29 + 1)) != 0xBEEF || v35 + *v29 > (int)v33 )
                        v29 = 0LL;
                    }
                  }
                  if ( v29 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v29 + 1) == v16 )
                        break;
                      v36 = 0LL;
                      if ( (unsigned __int64)(v29 + 4) <= v34 )
                      {
                        v37 = *v29;
                        v38 = (unsigned __int16 *)((char *)v29 + v37);
                        if ( (unsigned __int64)v29 + v37 <= v34 )
                        {
                          v36 = (unsigned __int16 *)((char *)v29 + v37);
                          if ( (unsigned __int16 *)((char *)v29 + v37) == (unsigned __int16 *)v34
                            || (unsigned __int64)(v38 + 4) > v34
                            || HIWORD(*((_DWORD *)v38 + 1)) != 0xBEEF
                            || (unsigned __int64)v38 + *v38 > v34
                            || v38 < v29 + 4 )
                          {
                            v36 = 0LL;
                          }
                        }
                      }
                      v29 = v36;
                    }
                    while ( v36 );
                    v11 = (void **)Src;
                  }
                }
              }
              v39 = 0LL;
              v40 = (unsigned __int16)Src;
              if ( (_WORD)Src )
              {
                v41 = &Src;
                do
                {
                  v42 = v41;
                  v41 = (void **)((char *)v41 + v40);
                  v40 = *(_WORD *)v41;
                }
                while ( *(_WORD *)v41 );
                v43 = *(unsigned __int16 *)v42;
                v44 = (unsigned __int64)v42 + v43;
                v45 = *(_WORD *)((char *)v42 + v43 - 2);
                if ( v45 )
                {
                  if ( (unsigned __int64)v45 + 8 < v43 )
                  {
                    v39 = (unsigned __int16 *)((char *)v42 + v45);
                    if ( *v39 < 8u || HIWORD(*((_DWORD *)v39 + 1)) != 0xBEEF || v45 + *v39 > (int)v43 )
                      v39 = 0LL;
                  }
                }
                if ( v39 )
                {
                  do
                  {
                    if ( *((_DWORD *)v39 + 1) == v16 )
                      break;
                    v46 = 0LL;
                    if ( (unsigned __int64)(v39 + 4) <= v44 )
                    {
                      v47 = *v39;
                      v48 = (unsigned __int16 *)((char *)v39 + v47);
                      if ( (unsigned __int64)v39 + v47 <= v44 )
                      {
                        v46 = (unsigned __int16 *)((char *)v39 + v47);
                        if ( (unsigned __int16 *)((char *)v39 + v47) == (unsigned __int16 *)v44
                          || (unsigned __int64)(v48 + 4) > v44
                          || HIWORD(*((_DWORD *)v48 + 1)) != 0xBEEF
                          || (unsigned __int64)v48 + *v48 > v44
                          || v48 < v39 + 4 )
                        {
                          v46 = 0LL;
                        }
                      }
                    }
                    v39 = v46;
                  }
                  while ( v46 );
                  v11 = (void **)Src;
                }
              }
              v19 = 0;
              if ( !v29 )
              {
                if ( v39 )
                  v19 = -1;
                goto LABEL_20;
              }
              if ( !v39 )
              {
                v19 = 1;
                goto LABEL_20;
              }
              v71 = *v29;
              if ( *v29 >= *v39 )
              {
                if ( v71 <= *v39 )
                {
                  v18 = memcmp_0(v29, v39, v71 - 2LL);
                  goto LABEL_19;
                }
                v19 = 1;
                goto LABEL_20;
              }
            }
            v19 = -1;
            goto LABEL_20;
          }
LABEL_21:
          ++v13;
          ++v14;
          if ( (unsigned __int64)v13 >= 9 )
          {
            v15 = !v12;
            break;
          }
        }
        v9 = v79;
        v8 = v78;
        if ( !v15 )
        {
          v20 = 0x10000000LL;
          v21 = (CControlPanelCategoryFolder *)*((_QWORD *)v80 + 2);
          if ( v11 == &Src )
          {
            LOWORD(v65) = 0;
LABEL_110:
            v8 = v78;
            v10 = (unsigned __int64)ILCompareHidden;
            if ( !(_WORD)v65 )
              return v9;
          }
          else
          {
            v22 = v11;
            v23 = 0;
            if ( v11 )
            {
              v7 = 2;
              do
              {
                v24 = *(_WORD *)v22;
                if ( !*(_WORD *)v22 )
                  break;
                v7 += v24;
                ++v23;
                v22 = (void **)((char *)v22 + v24);
              }
              while ( v22 );
            }
            v25 = &Src;
            v26 = 0;
            v27 = 2;
            do
            {
              v28 = *(_WORD *)v25;
              if ( !*(_WORD *)v25 )
                break;
              v27 += v28;
              ++v26;
              v25 = (void **)((char *)v25 + v28);
            }
            while ( v25 );
            if ( v7 == v27 && v23 == v26 && !memcmp_0(v11, &Src, v7) )
            {
              v7 = 0;
              LOWORD(v65) = 0;
              goto LABEL_110;
            }
            v67 = **(__int64 (__fastcall ***)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **))v21;
            if ( v67 == CControlPanelCategoryFolder::QueryInterface )
              Interface = CControlPanelCategoryFolder::QueryInterface(
                            v21,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&v77);
            else
              Interface = v67(v21, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v77);
            if ( Interface < 0 )
            {
              v20 = 0LL;
            }
            else
            {
              v69 = *(unsigned int (__fastcall **)(CControlPanelCategoryFolder *__hidden))(*(_QWORD *)v77 + 16LL);
              if ( v69 == CControlPanelCategoryFolder::Release )
                CControlPanelCategoryFolder::Release(v77);
              else
                v69(v77);
            }
            v70 = *(__int64 (__fastcall **)(CTasksFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v21 + 56LL);
            if ( v70 == CTasksFolder::CompareIDs )
              v65 = CTasksFolder::CompareIDs(
                      v21,
                      v20,
                      (const struct _ITEMIDLIST_RELATIVE *)v11,
                      (const struct _ITEMIDLIST_RELATIVE *)&Src);
            else
              v65 = v70(v21, v20, (const struct _ITEMIDLIST_RELATIVE *)v11, (const struct _ITEMIDLIST_RELATIVE *)&Src);
            v8 = v78;
            v7 = 0;
            v10 = (unsigned __int64)ILCompareHidden;
            if ( v65 >= 0 )
              goto LABEL_110;
          }
        }
      }
    }
  }
  return 0LL;
}
