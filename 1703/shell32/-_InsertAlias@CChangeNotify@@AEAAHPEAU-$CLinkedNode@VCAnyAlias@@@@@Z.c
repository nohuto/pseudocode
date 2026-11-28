/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18005F1F0
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18005F8D8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180046504 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180060960 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180063CCC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ILCloneCB @ 0x1800A988C (ILCloneCB.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800ADBC8 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C4614 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023C690 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  bool v2; // zf
  CAnyAlias *v5; // rbp
  _QWORD *v6; // rdi
  _QWORD *v7; // r13
  unsigned __int16 *v8; // r14
  unsigned __int16 *v9; // rbp
  int v10; // eax
  _QWORD *v11; // rsi
  int v12; // ebx
  __int64 v13; // rbx
  size_t v14; // r8
  unsigned __int16 *v15; // rdx
  int v16; // r9d
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rdx
  int v19; // r11d
  int v20; // r10d
  unsigned __int16 v21; // cx
  int v22; // eax
  int v23; // eax
  __int64 **v24; // r8
  __int64 *v25; // rdi
  void *v26; // r14
  char *v27; // rbp
  _WORD *v28; // rcx
  _WORD *v29; // rsi
  __int64 v30; // r13
  char *v31; // rax
  char *v32; // r12
  size_t v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  int v36; // r15d
  __int64 v37; // r15
  int v38; // r8d
  unsigned __int16 *v39; // rcx
  int v40; // r11d
  unsigned int v41; // r10d
  unsigned __int16 v42; // dx
  unsigned __int16 *v43; // rdx
  int v44; // r9d
  unsigned __int16 v45; // cx
  int v46; // eax
  __int64 v48; // rax
  void *v49; // rsi
  int v50; // ebx
  unsigned int v51; // [rsp+40h] [rbp-78h]
  CAnyAlias *v52; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 **v54; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v55; // [rsp+60h] [rbp-58h] BYREF
  __int64 v56; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56) == 0LL;
  v54 = (__int64 **)a1;
  if ( v2 )
  {
    CIDLTree::Create((struct CIDLTree **)(a1 + 56));
    if ( !*(_QWORD *)(a1 + 56) )
      return 0LL;
  }
  v5 = (CAnyAlias *)(a2 + 8);
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v52 = (CAnyAlias *)(a2 + 8);
  if ( (int)CIDLNode::GetNode(
              *(CIDLNode **)(a1 + 56),
              1,
              *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 96),
              (struct CIDLNode **)&ppMalloc,
              0LL) < 0
    || (int)CIDLNode::_AddData(ppMalloc, 7LL, a2 + 8) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return 0LL;
  }
  v51 = CChangeNotify::AddClient((struct CIDLTree **)a1, 7, *(const ITEMIDLIST **)(a2 + 16), 0LL, 0, 0, a2 + 8);
  if ( !v51 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return (int)CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v6 = 0LL;
  v7 = (_QWORD *)(a1 + 80);
  while ( 1 )
  {
    if ( v6 )
    {
      v6 = (_QWORD *)*v6;
      goto LABEL_8;
    }
    if ( !v7 )
      break;
    v6 = (_QWORD *)*v7;
LABEL_8:
    if ( !v6 )
      break;
    v8 = (unsigned __int16 *)v6[12];
    v9 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
    v55 = 0LL;
    v10 = STORAGE_SHGetDesktopFolderWorker(&v55);
    v11 = v55;
    v12 = v10;
    if ( v10 >= 0 )
    {
      v13 = 0x10000000LL;
      if ( v9 == v8 )
      {
        v12 = 0;
      }
      else
      {
        v14 = 0LL;
        v15 = v9;
        v16 = 0;
        if ( v9 )
        {
          v14 = 2LL;
          do
          {
            v17 = *v15;
            if ( !*v15 )
              break;
            ++v16;
            v14 = v17 + (unsigned int)v14;
            v15 = (unsigned __int16 *)((char *)v15 + v17);
          }
          while ( v15 );
        }
        v18 = v8;
        v19 = 0;
        v20 = 0;
        if ( v8 )
        {
          v20 = 2;
          do
          {
            v21 = *v18;
            if ( !*v18 )
              break;
            ++v19;
            v20 += v21;
            v18 = (unsigned __int16 *)((char *)v18 + v21);
          }
          while ( v18 );
        }
        if ( v16 == v19 && (_DWORD)v14 == v20 && !memcmp_0(v9, v8, v14) )
        {
          v12 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v11)(
                 v11,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v13 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v22 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v11 + 56LL))(
                  v11,
                  v13,
                  v9,
                  v8);
          v11 = v55;
          v12 = v22;
        }
      }
    }
    if ( v11 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
    }
    v23 = v12 == 0;
    if ( !v12 )
      v23 = ILIsHiddenEqual(v9, v8, 0xFFFFFFFFLL);
    v5 = v52;
    if ( v23 )
      CAnyAlias::Activate((CAnyAlias *)(v6 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v52 + 1), 1);
  }
  if ( v54[5] )
  {
    v24 = v54 + 9;
    v25 = 0LL;
    v55 = v54 + 9;
    while ( 1 )
    {
LABEL_31:
      if ( v25 )
      {
        v25 = (__int64 *)*v25;
      }
      else
      {
        if ( !v24 )
          return v51;
        v25 = *v24;
      }
      if ( !v25 )
        return v51;
      v26 = (void *)v25[2];
      v27 = (char *)*((_QWORD *)v52 + 11);
      if ( v27 && v26 )
      {
        v28 = (_WORD *)*((_QWORD *)v52 + 11);
        v29 = (_WORD *)v25[2];
        while ( v28 && *v28 )
        {
          if ( !v29 || !*v29 )
            goto LABEL_31;
          v28 = (_WORD *)((char *)v28 + (unsigned __int16)*v28);
          v29 = (_WORD *)((char *)v29 + (unsigned __int16)*v29);
        }
        v30 = (unsigned int)((_DWORD)v29 - (_DWORD)v26);
        if ( (int)v30 + 2 >= (unsigned int)v30 )
        {
          v31 = (char *)CoTaskMemAlloc((unsigned int)(v30 + 2));
          v24 = (__int64 **)v55;
          v32 = v31;
          if ( v31 )
          {
            v33 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v33 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v32);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v32, 0, v33);
            memcpy_0(v32, v26, (unsigned int)v30);
            *(_WORD *)&v32[v30] = 0;
            v56 = 0LL;
            v34 = STORAGE_SHGetDesktopFolderWorker(&v56);
            v35 = v56;
            v36 = v34;
            if ( v34 >= 0 )
            {
              v37 = 0x10000000LL;
              if ( v32 == v27 )
              {
                v36 = 0;
              }
              else
              {
                v38 = 0;
                v39 = (unsigned __int16 *)v32;
                v40 = 0;
                v41 = 2;
                do
                {
                  v42 = *v39;
                  if ( !*v39 )
                    break;
                  ++v40;
                  v41 += v42;
                  v39 = (unsigned __int16 *)((char *)v39 + v42);
                }
                while ( v39 );
                v43 = (unsigned __int16 *)v27;
                v44 = 2;
                do
                {
                  v45 = *v43;
                  if ( !*v43 )
                    break;
                  ++v38;
                  v44 += v45;
                  v43 = (unsigned __int16 *)((char *)v43 + v45);
                }
                while ( v43 );
                if ( v41 == v44 && v40 == v38 && !memcmp_0(v32, v27, v41) )
                {
                  v36 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 ***))v35)(
                         v35,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v54) < 0 )
                    v37 = 0LL;
                  else
                    ((void (__fastcall *)(__int64 **))(*v54)[2])(v54);
                  v46 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v35 + 56LL))(
                          v35,
                          v37,
                          v32,
                          v27);
                  v35 = v56;
                  v36 = v46;
                }
              }
            }
            if ( v35 )
            {
              v56 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            }
            CoTaskMemFree(v32);
            v24 = (__int64 **)v55;
            if ( !v36 )
            {
              if ( v29 )
              {
                v48 = ILCloneCB(v26, (unsigned int)v30);
                v24 = (__int64 **)v55;
                v49 = (void *)v48;
                if ( v48 )
                {
                  v50 = ILIsEqualIncludingHiddenEx(v48, v27, 4294967294LL);
                  CoTaskMemFree(v49);
                  v24 = (__int64 **)v55;
                  if ( v50 )
                  {
                    CAnyAlias::Activate(v52, (const struct _ITEMIDLIST_ABSOLUTE *)v25[2], *((_DWORD *)v25 + 11));
                    v24 = (__int64 **)v55;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v51;
}
