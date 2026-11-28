/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90
 * Callers:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180046358 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180046504 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005ECB0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061490 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061B70 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  _QWORD **v7; // rcx
  _QWORD *v8; // r12
  unsigned __int64 v9; // r9
  void **v10; // r15
  BOOL v11; // ecx
  unsigned int v12; // edi
  __int64 v13; // rbx
  bool v14; // zf
  __int64 v15; // r8
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // rax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // r13
  __int64 v20; // rdi
  __int64 v21; // rbx
  void **v22; // rdx
  int v23; // r11d
  unsigned int v24; // r9d
  unsigned __int16 v25; // cx
  void **v26; // rdx
  int v27; // r8d
  int v28; // r10d
  unsigned __int16 v29; // cx
  unsigned __int16 *v30; // r8
  unsigned __int16 v31; // ax
  void **v32; // rcx
  void **v33; // rdx
  unsigned __int64 v34; // r11
  unsigned __int16 v35; // r10
  unsigned __int16 *v36; // rcx
  __int64 v37; // rax
  unsigned __int16 *v38; // rdx
  unsigned __int16 *v39; // rdx
  unsigned __int16 v40; // ax
  void **v41; // rcx
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rsi
  unsigned __int16 v44; // r11
  unsigned __int16 *v45; // rcx
  unsigned __int16 *v46; // r8
  unsigned __int16 v47; // ax
  void **v48; // rcx
  void **v49; // rdx
  unsigned __int64 v50; // r11
  unsigned __int16 v51; // r10
  unsigned __int16 *v52; // rcx
  __int64 v53; // rax
  unsigned __int16 *v54; // rdx
  unsigned __int16 *v55; // rdx
  unsigned __int16 v56; // ax
  void **v57; // rcx
  unsigned __int64 v58; // r10
  unsigned __int64 v59; // rsi
  unsigned __int16 v60; // r11
  unsigned __int16 *v61; // rcx
  int v62; // eax
  __int64 v64; // rax
  void *Src; // [rsp+30h] [rbp+0h] BYREF
  void **v66; // [rsp+38h] [rbp+8h]
  __int64 v67; // [rsp+40h] [rbp+10h]
  void **p_Src; // [rsp+48h] [rbp+18h]
  __int64 v69; // [rsp+50h] [rbp+20h] BYREF
  __int128 v70; // [rsp+58h] [rbp+28h] BYREF
  int v71; // [rsp+68h] [rbp+38h]
  __int128 v72; // [rsp+70h] [rbp+40h]

  v67 = a1;
  v66 = (void **)a1;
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
      v9 = (unsigned __int64)ILCompareHiddenStackData;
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
        v10 = (void **)v8[2];
        v66 = v10;
        v11 = 1;
        v12 = 0;
        v13 = 0LL;
        while ( 1 )
        {
          v14 = !v11;
          if ( !v11 )
            break;
          if ( (*((_DWORD *)&unk_1805036E0 + 6 * v13 + 4) & 0xFFFFFFF6) != 0 )
          {
            v15 = *((unsigned int *)&unk_1805036E0 + 6 * v13);
            v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))*((_QWORD *)&unk_1805036E0 + 3 * v13 + 1);
            if ( v16 == ILCompareHiddenString )
            {
              v17 = ILCompareHiddenString(v10, &Src, v15);
              goto LABEL_19;
            }
            if ( v16 == ILCompareHiddenStackData )
            {
              v30 = 0LL;
              if ( v10 )
              {
                v31 = *(_WORD *)v10;
                if ( *(_WORD *)v10 )
                {
                  v32 = v10;
                  do
                  {
                    v33 = v32;
                    v32 = (void **)((char *)v32 + v31);
                    v31 = *(_WORD *)v32;
                  }
                  while ( *(_WORD *)v32 );
                  v9 = *(unsigned __int16 *)v33;
                  v34 = (unsigned __int64)v33 + v9;
                  v35 = *(_WORD *)((char *)v33 + v9 - 2);
                  if ( v35 )
                  {
                    if ( (unsigned __int64)v35 + 8 < v9 )
                    {
                      v30 = (unsigned __int16 *)((char *)v33 + v35);
                      if ( *v30 < 8u
                        || HIWORD(*((_DWORD *)v30 + 1)) != 0xBEEF
                        || v35 + (unsigned int)*v30 > (unsigned int)v9 )
                      {
                        v30 = 0LL;
                      }
                    }
                  }
                  if ( v30 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v30 + 1) == -1091633133 )
                        break;
                      v36 = 0LL;
                      v9 = (unsigned __int64)(v30 + 4);
                      if ( (unsigned __int64)(v30 + 4) <= v34 )
                      {
                        v37 = *v30;
                        v38 = (unsigned __int16 *)((char *)v30 + v37);
                        if ( (unsigned __int64)v30 + v37 <= v34 )
                        {
                          v36 = (unsigned __int16 *)((char *)v30 + v37);
                          if ( (unsigned __int16 *)((char *)v30 + v37) == (unsigned __int16 *)v34
                            || (unsigned __int64)(v38 + 4) > v34
                            || HIWORD(*((_DWORD *)v38 + 1)) != 0xBEEF
                            || (unsigned __int64)v38 + *v38 > v34
                            || (unsigned __int64)v38 < v9 )
                          {
                            v36 = 0LL;
                          }
                        }
                      }
                      v30 = v36;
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
                  v9 = (unsigned __int64)v41;
                  v41 = (void **)((char *)v41 + v40);
                  v40 = *(_WORD *)v41;
                }
                while ( *(_WORD *)v41 );
                v42 = *(unsigned __int16 *)v9;
                v43 = v42 + v9;
                v44 = *(_WORD *)(v42 + v9 - 2);
                if ( v44 )
                {
                  if ( (unsigned __int64)v44 + 8 < v42 )
                  {
                    v39 = (unsigned __int16 *)(v44 + v9);
                    if ( *v39 < 8u
                      || HIWORD(*((_DWORD *)v39 + 1)) != 0xBEEF
                      || v44 + (unsigned int)*v39 > (unsigned int)v42 )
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
                    v45 = 0LL;
                    if ( (unsigned __int64)(v39 + 4) <= v43 )
                    {
                      v9 = (unsigned __int64)v39 + *v39;
                      if ( v9 <= v43 )
                      {
                        v45 = (unsigned __int16 *)((char *)v39 + *v39);
                        if ( v9 == v43
                          || v9 + 8 > v43
                          || HIWORD(*(_DWORD *)(v9 + 4)) != 0xBEEF
                          || v9 + *(unsigned __int16 *)v9 > v43
                          || v9 < (unsigned __int64)(v39 + 4) )
                        {
                          v45 = 0LL;
                        }
                      }
                    }
                    v39 = v45;
                  }
                  while ( v45 );
                }
              }
              v18 = 0;
              if ( v30 )
              {
                if ( v39 )
                {
                  v17 = ILCompareHidden(v10, &Src, 3203334163LL, v9);
                  goto LABEL_19;
                }
                v70 = *(_OWORD *)(v30 + 6);
                v71 = *((_DWORD *)v30 + 7);
                v18 = operator==(&v70, &PKEY_Null) == 0;
                goto LABEL_20;
              }
              if ( !v39 )
                goto LABEL_20;
              v72 = *(_OWORD *)(v39 + 6);
              if ( !*((_DWORD *)v39 + 7) )
              {
                v64 = v72 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
                if ( (_QWORD)v72 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
                  v64 = *((_QWORD *)&v72 + 1) - *(_QWORD *)PKEY_Null.fmtid.Data4;
                if ( !v64 )
                  goto LABEL_20;
              }
            }
            else
            {
              if ( v16 != ILCompareHiddenLibraryEnum )
              {
                if ( (char *)v16 == (char *)ILCompareHidden )
                  v17 = ILCompareHidden(v10, &Src, v15, ILCompareHiddenStackData);
                else
                  v17 = ((__int64 (__fastcall *)(void **, void **, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v16)(
                          v10,
                          &Src,
                          v15,
                          ILCompareHiddenStackData);
LABEL_19:
                v18 = v17;
                goto LABEL_20;
              }
              v46 = 0LL;
              if ( v10 )
              {
                v47 = *(_WORD *)v10;
                if ( *(_WORD *)v10 )
                {
                  v48 = v10;
                  do
                  {
                    v49 = v48;
                    v48 = (void **)((char *)v48 + v47);
                    v47 = *(_WORD *)v48;
                  }
                  while ( *(_WORD *)v48 );
                  v9 = *(unsigned __int16 *)v49;
                  v50 = (unsigned __int64)v49 + v9;
                  v51 = *(_WORD *)((char *)v49 + v9 - 2);
                  if ( v51 )
                  {
                    if ( (unsigned __int64)v51 + 8 < v9 )
                    {
                      v46 = (unsigned __int16 *)((char *)v49 + v51);
                      if ( *v46 < 8u
                        || HIWORD(*((_DWORD *)v46 + 1)) != 0xBEEF
                        || v51 + (unsigned int)*v46 > (unsigned int)v9 )
                      {
                        v46 = 0LL;
                      }
                    }
                  }
                  if ( v46 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v46 + 1) == -1091633142 )
                        break;
                      v52 = 0LL;
                      v9 = (unsigned __int64)(v46 + 4);
                      if ( (unsigned __int64)(v46 + 4) <= v50 )
                      {
                        v53 = *v46;
                        v54 = (unsigned __int16 *)((char *)v46 + v53);
                        if ( (unsigned __int64)v46 + v53 <= v50 )
                        {
                          v52 = (unsigned __int16 *)((char *)v46 + v53);
                          if ( (unsigned __int16 *)((char *)v46 + v53) == (unsigned __int16 *)v50
                            || (unsigned __int64)(v54 + 4) > v50
                            || HIWORD(*((_DWORD *)v54 + 1)) != 0xBEEF
                            || (unsigned __int64)v54 + *v54 > v50
                            || (unsigned __int64)v54 < v9 )
                          {
                            v52 = 0LL;
                          }
                        }
                      }
                      v46 = v52;
                    }
                    while ( v52 );
                    v10 = v66;
                  }
                }
              }
              v55 = 0LL;
              v56 = (unsigned __int16)Src;
              if ( (_WORD)Src )
              {
                v57 = &Src;
                do
                {
                  v9 = (unsigned __int64)v57;
                  v57 = (void **)((char *)v57 + v56);
                  v56 = *(_WORD *)v57;
                }
                while ( *(_WORD *)v57 );
                v58 = *(unsigned __int16 *)v9;
                v59 = v58 + v9;
                v60 = *(_WORD *)(v58 + v9 - 2);
                if ( v60 )
                {
                  if ( (unsigned __int64)v60 + 8 < v58 )
                  {
                    v55 = (unsigned __int16 *)(v60 + v9);
                    if ( *v55 < 8u
                      || HIWORD(*((_DWORD *)v55 + 1)) != 0xBEEF
                      || v60 + (unsigned int)*v55 > (unsigned int)v58 )
                    {
                      v55 = 0LL;
                    }
                  }
                }
                if ( v55 )
                {
                  do
                  {
                    if ( *((_DWORD *)v55 + 1) == -1091633142 )
                      break;
                    v61 = 0LL;
                    if ( (unsigned __int64)(v55 + 4) <= v59 )
                    {
                      v9 = (unsigned __int64)v55 + *v55;
                      if ( v9 <= v59 )
                      {
                        v61 = (unsigned __int16 *)((char *)v55 + *v55);
                        if ( v9 == v59
                          || v9 + 8 > v59
                          || HIWORD(*(_DWORD *)(v9 + 4)) != 0xBEEF
                          || v9 + *(unsigned __int16 *)v9 > v59
                          || v9 < (unsigned __int64)(v55 + 4) )
                        {
                          v61 = 0LL;
                        }
                      }
                    }
                    v55 = v61;
                  }
                  while ( v61 );
                  v10 = v66;
                }
              }
              v18 = 0;
              if ( v46 )
              {
                if ( v55 )
                {
                  v17 = ILCompareHidden(v10, &Src, 3203334154LL, v9);
                  goto LABEL_19;
                }
                if ( *((_DWORD *)v46 + 2) || *((_DWORD *)v46 + 3) != -1 )
                  v18 = 1;
LABEL_20:
                v9 = (unsigned __int64)ILCompareHiddenStackData;
                v11 = v18 == 0;
                goto LABEL_21;
              }
              if ( !v55 )
                goto LABEL_20;
              if ( !*((_DWORD *)v55 + 2) )
              {
                if ( *((_DWORD *)v55 + 3) != -1 )
                  v18 = -1;
                goto LABEL_20;
              }
            }
            v18 = -1;
            goto LABEL_20;
          }
LABEL_21:
          ++v12;
          ++v13;
          if ( v12 >= 9 )
          {
            v14 = !v11;
            break;
          }
        }
        v8 = Src;
        v19 = v67;
        v7 = (_QWORD **)(v67 + 32);
        if ( !v14 )
        {
          v20 = 0x10000000LL;
          v21 = *(_QWORD *)(v67 + 16);
          if ( v10 == &Src )
          {
            LOWORD(v62) = 0;
LABEL_110:
            v7 = (_QWORD **)(v19 + 32);
            v9 = (unsigned __int64)ILCompareHiddenStackData;
            if ( !(_WORD)v62 )
              return v8;
          }
          else
          {
            v22 = v10;
            v23 = 0;
            v24 = 0;
            if ( v10 )
            {
              v24 = 2;
              do
              {
                v25 = *(_WORD *)v22;
                if ( !*(_WORD *)v22 )
                  break;
                v24 += v25;
                ++v23;
                v22 = (void **)((char *)v22 + v25);
              }
              while ( v22 );
            }
            v26 = &Src;
            v27 = 0;
            v28 = 2;
            do
            {
              v29 = *(_WORD *)v26;
              if ( !*(_WORD *)v26 )
                break;
              v28 += v29;
              ++v27;
              v26 = (void **)((char *)v26 + v29);
            }
            while ( v26 );
            if ( v24 == v28 && v23 == v27 && !memcmp_0(v10, &Src, v24) )
            {
              LOWORD(v62) = 0;
              goto LABEL_110;
            }
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v21)(
                   v21,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v69) < 0 )
              v20 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
            v62 = (*(__int64 (__fastcall **)(__int64, __int64, void **, void **))(*(_QWORD *)v21 + 56LL))(
                    v21,
                    v20,
                    v10,
                    &Src);
            v7 = (_QWORD **)(v19 + 32);
            v9 = (unsigned __int64)ILCompareHiddenStackData;
            if ( v62 >= 0 )
              goto LABEL_110;
          }
        }
      }
    }
  }
  return 0LL;
}
