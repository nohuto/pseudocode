/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800E1B14 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800E4B50 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E6A38 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7A54 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18001A650 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EBA20 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1800EC150 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x1800FEBE0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FEE00 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(CControlPanelCategoryFolder *a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  void *v6; // rsp
  _QWORD *v7; // rcx
  _QWORD *v8; // r12
  void **v9; // r15
  BOOL v10; // ecx
  int v11; // edi
  __int64 v12; // rbx
  bool v13; // zf
  __int64 v14; // r8
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rax
  int v16; // eax
  int v17; // ecx
  CControlPanelCategoryFolder *v18; // r13
  __int64 v19; // rdi
  CControlPanelCategoryFolder *v20; // rbx
  void **v21; // rdx
  int v22; // r11d
  unsigned int v23; // r10d
  unsigned __int16 v24; // cx
  void **v25; // rdx
  int v26; // r8d
  int v27; // r9d
  unsigned __int16 v28; // cx
  unsigned __int16 *v29; // r8
  unsigned __int16 v30; // ax
  void **v31; // rcx
  void **v32; // rdx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r11
  unsigned __int16 v35; // r10
  unsigned __int16 *v36; // rcx
  __int64 v37; // rax
  unsigned __int16 *v38; // rdx
  unsigned __int16 *v39; // rdx
  unsigned __int16 v40; // ax
  void **v41; // rcx
  void **v42; // r9
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rsi
  unsigned __int16 v45; // r11
  unsigned __int16 *v46; // rcx
  unsigned __int16 *v47; // r9
  unsigned __int16 *v48; // r8
  unsigned __int16 v49; // ax
  void **v50; // rcx
  void **v51; // rdx
  unsigned __int64 v52; // r9
  unsigned __int64 v53; // r11
  unsigned __int16 v54; // r10
  unsigned __int16 *v55; // rcx
  __int64 v56; // rax
  unsigned __int16 *v57; // rdx
  unsigned __int16 *v58; // rdx
  unsigned __int16 v59; // ax
  void **v60; // rcx
  void **v61; // r9
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // rsi
  unsigned __int16 v64; // r11
  unsigned __int16 *v65; // rcx
  unsigned __int16 *v66; // r9
  int v67; // eax
  __int64 (__fastcall *v69)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  void (*v71)(void); // rax
  __int64 (__fastcall *v72)(struct IShellFolder2 *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *); // rax
  __int64 v73; // rax
  void *Src; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v75; // [rsp+38h] [rbp+8h]
  CControlPanelCategoryFolder *v76; // [rsp+40h] [rbp+10h]
  void **p_Src; // [rsp+48h] [rbp+18h]
  CControlPanelCategoryFolder *v78; // [rsp+50h] [rbp+20h] BYREF
  __int128 v79; // [rsp+58h] [rbp+28h] BYREF
  int v80; // [rsp+68h] [rbp+38h]
  __int128 v81; // [rsp+70h] [rbp+40h]

  v76 = a1;
  v78 = a1;
  Src = a2;
  v3 = *a2;
  if ( *a2 >= 2u )
  {
    v4 = v3 + 2LL;
    v5 = v3 + 17LL;
    if ( v5 <= v4 )
      v5 = 0xFFFFFFFFFFFFFF0LL;
    v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
    p_Src = &Src;
    if ( &Src )
    {
      memcpy_0(&Src, a2, *a2);
      *(_WORD *)((char *)&Src + (unsigned __int16)Src) = 0;
      v7 = (_QWORD *)((char *)a1 + 32);
      v8 = 0LL;
      v75 = 0LL;
      while ( 1 )
      {
        if ( v8 )
        {
          v8 = (_QWORD *)*v8;
        }
        else
        {
          if ( !v7 )
            goto LABEL_10;
          v8 = (_QWORD *)*v7;
        }
        v75 = v8;
LABEL_10:
        if ( !v8 )
          return 0LL;
        v9 = (void **)v8[2];
        Src = v9;
        v10 = 1;
        v11 = 0;
        v12 = 0LL;
        while ( 1 )
        {
          v13 = !v10;
          if ( !v10 )
            break;
          if ( (*((_DWORD *)&unk_1805B39E0 + 6 * v12 + 4) & 0xFFFFFFF6) != 0 )
          {
            v14 = *((unsigned int *)&unk_1805B39E0 + 6 * v12);
            v15 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)&unk_1805B39E0 + 3 * v12 + 1);
            if ( v15 == ILCompareHiddenString )
            {
              v16 = ILCompareHiddenString(v9, &Src, v14);
              goto LABEL_19;
            }
            if ( v15 == ILCompareHiddenStackData )
            {
              v48 = 0LL;
              if ( v9 )
              {
                v49 = *(_WORD *)v9;
                if ( *(_WORD *)v9 )
                {
                  v50 = v9;
                  do
                  {
                    v51 = v50;
                    v50 = (void **)((char *)v50 + v49);
                    v49 = *(_WORD *)v50;
                  }
                  while ( *(_WORD *)v50 );
                  v52 = *(unsigned __int16 *)v51;
                  v53 = (unsigned __int64)v51 + v52;
                  v54 = *(_WORD *)((char *)v51 + v52 - 2);
                  if ( v54 )
                  {
                    if ( (unsigned __int64)v54 + 8 < v52 )
                    {
                      v48 = (unsigned __int16 *)((char *)v51 + v54);
                      if ( *v48 < 8u || HIWORD(*((_DWORD *)v48 + 1)) != 0xBEEF || v54 + *v48 > (int)v52 )
                        v48 = 0LL;
                    }
                  }
                  if ( v48 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v48 + 1) == -1091633133 )
                        break;
                      v55 = 0LL;
                      if ( (unsigned __int64)(v48 + 4) <= v53 )
                      {
                        v56 = *v48;
                        v57 = (unsigned __int16 *)((char *)v48 + v56);
                        if ( (unsigned __int64)v48 + v56 <= v53 )
                        {
                          v55 = (unsigned __int16 *)((char *)v48 + v56);
                          if ( (unsigned __int16 *)((char *)v48 + v56) == (unsigned __int16 *)v53
                            || (unsigned __int64)(v57 + 4) > v53
                            || HIWORD(*((_DWORD *)v57 + 1)) != 0xBEEF
                            || (unsigned __int64)v57 + *v57 > v53
                            || v57 < v48 + 4 )
                          {
                            v55 = 0LL;
                          }
                        }
                      }
                      v48 = v55;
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
                  v61 = v60;
                  v60 = (void **)((char *)v60 + v59);
                  v59 = *(_WORD *)v60;
                }
                while ( *(_WORD *)v60 );
                v62 = *(unsigned __int16 *)v61;
                v63 = (unsigned __int64)v61 + v62;
                v64 = *(_WORD *)((char *)v61 + v62 - 2);
                if ( v64 )
                {
                  if ( (unsigned __int64)v64 + 8 < v62 )
                  {
                    v58 = (unsigned __int16 *)((char *)v61 + v64);
                    if ( *v58 < 8u || HIWORD(*((_DWORD *)v58 + 1)) != 0xBEEF || v64 + *v58 > (int)v62 )
                      v58 = 0LL;
                  }
                }
                if ( v58 )
                {
                  do
                  {
                    if ( *((_DWORD *)v58 + 1) == -1091633133 )
                      break;
                    v65 = 0LL;
                    if ( (unsigned __int64)(v58 + 4) <= v63 )
                    {
                      v66 = (unsigned __int16 *)((char *)v58 + *v58);
                      if ( (unsigned __int64)v66 <= v63 )
                      {
                        v65 = (unsigned __int16 *)((char *)v58 + *v58);
                        if ( v66 == (unsigned __int16 *)v63
                          || (unsigned __int64)(v66 + 4) > v63
                          || HIWORD(*((_DWORD *)v66 + 1)) != 0xBEEF
                          || (unsigned __int64)v66 + *v66 > v63
                          || v66 < v58 + 4 )
                        {
                          v65 = 0LL;
                        }
                      }
                    }
                    v58 = v65;
                  }
                  while ( v65 );
                }
              }
              v17 = 0;
              if ( v48 )
              {
                if ( v58 )
                {
                  v16 = ILCompareHidden(v9, &Src, 3203334163LL);
                  goto LABEL_19;
                }
                v79 = *(_OWORD *)(v48 + 6);
                v80 = *((_DWORD *)v48 + 7);
                v17 = operator==((__int64)&v79, (__int64)&PKEY_Null) == 0;
                goto LABEL_20;
              }
              if ( !v58 )
                goto LABEL_20;
              v81 = *(_OWORD *)(v58 + 6);
              if ( !*((_DWORD *)v58 + 7) )
              {
                v73 = v81 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
                if ( (_QWORD)v81 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
                  v73 = *((_QWORD *)&v81 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
                if ( !v73 )
                  goto LABEL_20;
              }
            }
            else
            {
              if ( v15 != ILCompareHiddenLibraryEnum )
              {
                if ( v15 == ILCompareHidden )
                  v16 = ILCompareHidden(v9, &Src, v14);
                else
                  v16 = ((__int64 (__fastcall *)(void **, void **, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v15)(
                          v9,
                          &Src,
                          v14,
                          ILCompareHiddenStackData);
LABEL_19:
                v17 = v16;
                goto LABEL_20;
              }
              v29 = 0LL;
              if ( v9 )
              {
                v30 = *(_WORD *)v9;
                if ( *(_WORD *)v9 )
                {
                  v31 = v9;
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
                      if ( *((_DWORD *)v29 + 1) == -1091633142 )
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
                    v9 = (void **)Src;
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
                    if ( *((_DWORD *)v39 + 1) == -1091633142 )
                      break;
                    v46 = 0LL;
                    if ( (unsigned __int64)(v39 + 4) <= v44 )
                    {
                      v47 = (unsigned __int16 *)((char *)v39 + *v39);
                      if ( (unsigned __int64)v47 <= v44 )
                      {
                        v46 = (unsigned __int16 *)((char *)v39 + *v39);
                        if ( v47 == (unsigned __int16 *)v44
                          || (unsigned __int64)(v47 + 4) > v44
                          || HIWORD(*((_DWORD *)v47 + 1)) != 0xBEEF
                          || (unsigned __int64)v47 + *v47 > v44
                          || v47 < v39 + 4 )
                        {
                          v46 = 0LL;
                        }
                      }
                    }
                    v39 = v46;
                  }
                  while ( v46 );
                  v9 = (void **)Src;
                }
              }
              v17 = 0;
              if ( v29 )
              {
                if ( v39 )
                {
                  v16 = ILCompareHidden(v9, &Src, 3203334154LL);
                  goto LABEL_19;
                }
                if ( *((_DWORD *)v29 + 2) || *((_DWORD *)v29 + 3) != -1 )
                  v17 = 1;
LABEL_20:
                v10 = v17 == 0;
                goto LABEL_21;
              }
              if ( !v39 )
                goto LABEL_20;
              if ( !*((_DWORD *)v39 + 2) )
              {
                if ( *((_DWORD *)v39 + 3) != -1 )
                  v17 = -1;
                goto LABEL_20;
              }
            }
            v17 = -1;
            goto LABEL_20;
          }
LABEL_21:
          ++v11;
          ++v12;
          if ( (unsigned __int64)v11 >= 9 )
          {
            v13 = !v10;
            break;
          }
        }
        v8 = v75;
        v18 = v76;
        v7 = (_QWORD *)((char *)v76 + 32);
        if ( !v13 )
        {
          v19 = 0x10000000LL;
          v20 = (CControlPanelCategoryFolder *)*((_QWORD *)v76 + 2);
          if ( v9 == &Src )
          {
            LOWORD(v67) = 0;
LABEL_110:
            v7 = (_QWORD *)((char *)v18 + 32);
            if ( !(_WORD)v67 )
              return v8;
          }
          else
          {
            v21 = v9;
            v22 = 0;
            v23 = 0;
            if ( v9 )
            {
              v23 = 2;
              do
              {
                v24 = *(_WORD *)v21;
                if ( !*(_WORD *)v21 )
                  break;
                v23 += v24;
                ++v22;
                v21 = (void **)((char *)v21 + v24);
              }
              while ( v21 );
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
            if ( v23 == v27 && v22 == v26 && !memcmp_0(v9, &Src, v23) )
            {
              LOWORD(v67) = 0;
              goto LABEL_110;
            }
            v69 = **(__int64 (__fastcall ***)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **))v20;
            if ( v69 == CControlPanelCategoryFolder::QueryInterface )
              Interface = CControlPanelCategoryFolder::QueryInterface(
                            v20,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&v78);
            else
              Interface = v69(v20, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v78);
            if ( Interface < 0 )
            {
              v19 = 0LL;
            }
            else
            {
              v71 = *(void (**)(void))(*(_QWORD *)v78 + 16LL);
              if ( (char *)v71 == (char *)CControlPanelCategoryFolder::Release )
                CControlPanelCategoryFolder::Release(v78);
              else
                v71();
            }
            v72 = *(__int64 (__fastcall **)(struct IShellFolder2 *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v20 + 56LL);
            if ( (char *)v72 == (char *)CFSFolder::CompareIDs )
            {
              v67 = CFSFolder::CompareIDs(
                      v20,
                      v19,
                      (const struct _ITEMIDLIST_RELATIVE *)v9,
                      (const struct _ITEMIDLIST_RELATIVE *)&Src);
            }
            else if ( v72 == CTasksFolder::CompareIDs )
            {
              v67 = CTasksFolder::CompareIDs(
                      (struct IShellFolder2 *)v20,
                      v19,
                      (const struct _ITEMIDLIST_RELATIVE *)v9,
                      (const struct _ITEMIDLIST_RELATIVE *)&Src);
            }
            else
            {
              v67 = v72(
                      (struct IShellFolder2 *)v20,
                      v19,
                      (const struct _ITEMIDLIST_RELATIVE *)v9,
                      (const struct _ITEMIDLIST_RELATIVE *)&Src);
            }
            v7 = (_QWORD *)((char *)v18 + 32);
            if ( v67 >= 0 )
              goto LABEL_110;
          }
        }
      }
    }
  }
  return 0LL;
}
