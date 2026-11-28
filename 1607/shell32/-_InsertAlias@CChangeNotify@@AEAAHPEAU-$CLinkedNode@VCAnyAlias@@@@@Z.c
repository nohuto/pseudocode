/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800EA914 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800EA9E4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800732D4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800E1D5C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800E1DF4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E2DD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x1800E784C (-_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ILCloneCB @ 0x180100140 (ILCloneCB.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1802EB2E8 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  CAnyAlias *v5; // rsi
  _QWORD *v6; // rdi
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rbp
  int v9; // eax
  _QWORD *v10; // rsi
  int v11; // ebx
  __int64 v12; // rbx
  size_t v13; // r8
  unsigned __int16 *v14; // rdx
  int v15; // r9d
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rdx
  int v18; // r11d
  int v19; // r10d
  unsigned __int16 v20; // cx
  int v21; // eax
  __int64 **v22; // r8
  __int64 *v23; // rdi
  void *v24; // r14
  char *v25; // rbp
  _WORD *v26; // rcx
  _WORD *v27; // rsi
  __int64 v28; // r13
  char *v29; // rax
  char *v30; // r12
  size_t v31; // rbx
  int v32; // eax
  __int64 v33; // rbx
  int v34; // r15d
  __int64 v35; // r15
  int v36; // r11d
  unsigned __int16 *v37; // rcx
  unsigned int v38; // r10d
  unsigned __int16 v39; // dx
  int v40; // r8d
  unsigned __int16 *v41; // rcx
  int v42; // r9d
  unsigned __int16 v43; // dx
  int v44; // eax
  const struct _ITEMIDLIST_RELATIVE *v45; // rax
  const struct _ITEMIDLIST_RELATIVE *v46; // rsi
  int v47; // ebx
  unsigned int v48; // [rsp+40h] [rbp-78h]
  CAnyAlias *v49; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 v51; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v52; // [rsp+60h] [rbp-58h] BYREF
  __int64 v53; // [rsp+68h] [rbp-50h] BYREF

  v53 = a1;
  result = CChangeNotify::_InitTree((CChangeNotify *)a1, (struct CIDLTree **)(a1 + 56));
  if ( !(_DWORD)result )
    return result;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v5 = (CAnyAlias *)(a2 + 8);
  v49 = (CAnyAlias *)(a2 + 8);
  if ( (int)CIDLTree::AddData(
              *(CIDLNode **)(a1 + 56),
              7u,
              *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 96),
              a2 + 8,
              0LL) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return 0LL;
  }
  v48 = CChangeNotify::AddClient(
          (struct CIDLTree **)a1,
          7,
          *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 16),
          0LL,
          0,
          0,
          (struct IUnknownVtbl *)(a2 + 8));
  if ( !v48 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return (int)CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v6 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      v6 = (_QWORD *)*v6;
      goto LABEL_7;
    }
    if ( a1 == -80 )
      break;
    v6 = *(_QWORD **)(a1 + 80);
LABEL_7:
    if ( !v6 )
      break;
    v7 = (unsigned __int16 *)v6[12];
    v8 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
    v52 = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&v52);
    v10 = v52;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( v8 == v7 )
      {
        v11 = 0;
      }
      else
      {
        v13 = 0LL;
        v14 = v8;
        v15 = 0;
        if ( v8 )
        {
          v13 = 2LL;
          do
          {
            v16 = *v14;
            if ( !*v14 )
              break;
            ++v15;
            v13 = v16 + (unsigned int)v13;
            v14 = (unsigned __int16 *)((char *)v14 + v16);
          }
          while ( v14 );
        }
        v17 = v7;
        v18 = 0;
        v19 = 0;
        if ( v7 )
        {
          v19 = 2;
          do
          {
            v20 = *v17;
            if ( !*v17 )
              break;
            ++v18;
            v19 += v20;
            v17 = (unsigned __int16 *)((char *)v17 + v20);
          }
          while ( v17 );
        }
        if ( v15 == v18 && (_DWORD)v13 == v19 && !memcmp_0(v8, v7, v13) )
        {
          v11 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v10)(
                 v10,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v10 + 56LL))(
                  v10,
                  v12,
                  v8,
                  v7);
          v10 = v52;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    v5 = v49;
    if ( !v11 && ILIsHiddenEqual((__int64)v8, (__int64)v7, -1) )
      CAnyAlias::Activate((CAnyAlias *)(v6 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v49 + 1), 1);
  }
  if ( *(_QWORD *)(v53 + 40) )
  {
    v22 = (__int64 **)(v53 + 72);
    v52 = (_QWORD *)(v53 + 72);
    v23 = 0LL;
    while ( 1 )
    {
LABEL_29:
      if ( v23 )
      {
        v23 = (__int64 *)*v23;
      }
      else
      {
        if ( !v22 )
          return v48;
        v23 = *v22;
      }
      if ( !v23 )
        return v48;
      v24 = (void *)v23[2];
      v25 = (char *)*((_QWORD *)v49 + 11);
      if ( v25 && v24 )
      {
        v26 = (_WORD *)*((_QWORD *)v49 + 11);
        v27 = (_WORD *)v23[2];
        while ( v26 && *v26 )
        {
          if ( !v27 || !*v27 )
            goto LABEL_29;
          v26 = (_WORD *)((char *)v26 + (unsigned __int16)*v26);
          v27 = (_WORD *)((char *)v27 + (unsigned __int16)*v27);
        }
        v28 = (unsigned int)((_DWORD)v27 - (_DWORD)v24);
        if ( (int)v28 + 2 >= (unsigned int)v28 )
        {
          v29 = (char *)CoTaskMemAlloc((unsigned int)(v28 + 2));
          v22 = (__int64 **)v52;
          v30 = v29;
          if ( v29 )
          {
            v31 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v31 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v30);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v30, 0, v31);
            memcpy_0(v30, v24, (unsigned int)v28);
            *(_WORD *)&v30[v28] = 0;
            v53 = 0LL;
            v32 = STORAGE_SHGetDesktopFolderWorker(&v53);
            v33 = v53;
            v34 = v32;
            if ( v32 >= 0 )
            {
              v35 = 0x10000000LL;
              if ( v30 == v25 )
              {
                v34 = 0;
              }
              else
              {
                v36 = 0;
                v37 = (unsigned __int16 *)v30;
                v38 = 2;
                do
                {
                  v39 = *v37;
                  if ( !*v37 )
                    break;
                  ++v36;
                  v38 += v39;
                  v37 = (unsigned __int16 *)((char *)v37 + v39);
                }
                while ( v37 );
                v40 = 0;
                v41 = (unsigned __int16 *)v25;
                v42 = 2;
                do
                {
                  v43 = *v41;
                  if ( !*v41 )
                    break;
                  ++v40;
                  v42 += v43;
                  v41 = (unsigned __int16 *)((char *)v41 + v43);
                }
                while ( v41 );
                if ( v38 == v42 && v36 == v40 && !memcmp_0(v30, v25, v38) )
                {
                  v34 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v33)(
                         v33,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v51) < 0 )
                    v35 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                  v44 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v33 + 56LL))(
                          v33,
                          v35,
                          v30,
                          v25);
                  v33 = v53;
                  v34 = v44;
                }
              }
            }
            if ( v33 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            CoTaskMemFree(v30);
            v22 = (__int64 **)v52;
            if ( !v34 )
            {
              if ( v27 )
              {
                v45 = (const struct _ITEMIDLIST_RELATIVE *)ILCloneCB(v24, (unsigned int)v28);
                v22 = (__int64 **)v52;
                v46 = v45;
                if ( v45 )
                {
                  v47 = ILIsEqualIncludingHiddenEx(v45, (const struct _ITEMIDLIST_RELATIVE *)v25, 0xFFFFFFFE);
                  CoTaskMemFree(v46);
                  v22 = (__int64 **)v52;
                  if ( v47 )
                  {
                    CAnyAlias::Activate(v49, (const struct _ITEMIDLIST_ABSOLUTE *)v23[2], *((_DWORD *)v23 + 11));
                    v22 = (__int64 **)v52;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v48;
}
