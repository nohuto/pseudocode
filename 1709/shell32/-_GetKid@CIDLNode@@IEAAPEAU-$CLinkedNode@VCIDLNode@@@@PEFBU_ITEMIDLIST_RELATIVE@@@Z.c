/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18002C55C (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18002C68C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003BF78 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18003C18C (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E220 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18003E900 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  _QWORD **v7; // rcx
  _QWORD *v8; // r12
  void **v9; // r15
  BOOL v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rbx
  bool v13; // zf
  __int64 v14; // r8
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // rax
  int v16; // eax
  int v17; // ecx
  __int64 v18; // r13
  __int64 v19; // rdi
  __int64 v20; // rbx
  void **v21; // rdx
  int v22; // r11d
  unsigned int v23; // r9d
  unsigned __int16 v24; // cx
  void **v25; // rdx
  int v26; // r8d
  int v27; // r10d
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
  __int64 v69; // rax
  void *Src; // [rsp+30h] [rbp+0h] BYREF
  void **v71; // [rsp+38h] [rbp+8h]
  __int64 v72; // [rsp+40h] [rbp+10h]
  void **p_Src; // [rsp+48h] [rbp+18h]
  __int64 v74; // [rsp+50h] [rbp+20h] BYREF
  __int128 v75; // [rsp+58h] [rbp+28h] BYREF
  int v76; // [rsp+68h] [rbp+38h]
  __int128 v77; // [rsp+70h] [rbp+40h]

  v72 = a1;
  v71 = (void **)a1;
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
      *(_WORD *)((char *)&Src + (unsigned __int16)Src) = 0;
      v7 = (_QWORD **)(a1 + 32);
      v8 = 0LL;
      Src = 0LL;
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
          v8 = *v7;
        }
        Src = v8;
LABEL_10:
        if ( !v8 )
          return 0LL;
        v9 = (void **)v8[2];
        v71 = v9;
        v10 = 1;
        v11 = 0;
        v12 = 0LL;
        while ( 1 )
        {
          v13 = !v10;
          if ( !v10 )
            break;
          if ( (*((_DWORD *)&unk_180502880 + 6 * v12 + 4) & 0xFFFFFFF6) != 0 )
          {
            v14 = *((unsigned int *)&unk_180502880 + 6 * v12);
            v15 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)&unk_180502880 + 3 * v12 + 1);
            if ( v15 == ILCompareHiddenString )
            {
              v16 = ILCompareHiddenString(v9, &Src, v14);
              goto LABEL_19;
            }
            if ( v15 == ILCompareHiddenStackData )
            {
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
                      if ( *v29 < 8u
                        || HIWORD(*((_DWORD *)v29 + 1)) != 0xBEEF
                        || v35 + (unsigned int)*v29 > (unsigned int)v33 )
                      {
                        v29 = 0LL;
                      }
                    }
                  }
                  if ( v29 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v29 + 1) == -1091633133 )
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
                    if ( *v39 < 8u
                      || HIWORD(*((_DWORD *)v39 + 1)) != 0xBEEF
                      || v45 + (unsigned int)*v39 > (unsigned int)v43 )
                    {
                      v39 = 0LL;
                    }
                  }
                }
                if ( v39 )
                {
                  do
                  {
                    if ( *((_DWORD *)v39 + 1) == -1091633133 )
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
                }
              }
              v17 = 0;
              if ( v29 )
              {
                if ( v39 )
                {
                  v16 = ILCompareHidden(v9, &Src, 3203334163LL);
                  goto LABEL_19;
                }
                v75 = *(_OWORD *)(v29 + 6);
                v76 = *((_DWORD *)v29 + 7);
                v17 = operator==(&v75, &PKEY_Null) == 0;
                goto LABEL_20;
              }
              if ( !v39 )
                goto LABEL_20;
              v77 = *(_OWORD *)(v39 + 6);
              if ( !*((_DWORD *)v39 + 7) )
              {
                v69 = v77 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
                if ( (_QWORD)v77 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
                  v69 = *((_QWORD *)&v77 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
                if ( !v69 )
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
                      if ( *v48 < 8u
                        || HIWORD(*((_DWORD *)v48 + 1)) != 0xBEEF
                        || v54 + (unsigned int)*v48 > (unsigned int)v52 )
                      {
                        v48 = 0LL;
                      }
                    }
                  }
                  if ( v48 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v48 + 1) == -1091633142 )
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
                    v9 = v71;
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
                    if ( *v58 < 8u
                      || HIWORD(*((_DWORD *)v58 + 1)) != 0xBEEF
                      || v64 + (unsigned int)*v58 > (unsigned int)v62 )
                    {
                      v58 = 0LL;
                    }
                  }
                }
                if ( v58 )
                {
                  do
                  {
                    if ( *((_DWORD *)v58 + 1) == -1091633142 )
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
                  v9 = v71;
                }
              }
              v17 = 0;
              if ( v48 )
              {
                if ( v58 )
                {
                  v16 = ILCompareHidden(v9, &Src, 3203334154LL);
                  goto LABEL_19;
                }
                if ( *((_DWORD *)v48 + 2) || *((_DWORD *)v48 + 3) != -1 )
                  v17 = 1;
LABEL_20:
                v10 = v17 == 0;
                goto LABEL_21;
              }
              if ( !v58 )
                goto LABEL_20;
              if ( !*((_DWORD *)v58 + 2) )
              {
                if ( *((_DWORD *)v58 + 3) != -1 )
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
          if ( v11 >= 9 )
          {
            v13 = !v10;
            break;
          }
        }
        v8 = Src;
        v18 = v72;
        v7 = (_QWORD **)(v72 + 32);
        if ( !v13 )
        {
          v19 = 0x10000000LL;
          v20 = *(_QWORD *)(v72 + 16);
          if ( v9 == &Src )
          {
            LOWORD(v67) = 0;
LABEL_110:
            v7 = (_QWORD **)(v18 + 32);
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
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v20)(
                   v20,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v74) < 0 )
              v19 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
            v67 = (*(__int64 (__fastcall **)(__int64, __int64, void **, void **))(*(_QWORD *)v20 + 56LL))(
                    v20,
                    v19,
                    v9,
                    &Src);
            v7 = (_QWORD **)(v18 + 32);
            if ( v67 >= 0 )
              goto LABEL_110;
          }
        }
      }
    }
  }
  return 0LL;
}
