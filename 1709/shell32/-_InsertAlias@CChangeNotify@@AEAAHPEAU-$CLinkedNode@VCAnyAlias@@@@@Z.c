/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18003C4AC (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18003CC2C (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18002C634 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18002D7DC (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x180039B48 (-_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x18003D62C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800438AC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ILCloneCB @ 0x18007A4D0 (ILCloneCB.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18023D9F0 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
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
  BOOL v22; // eax
  __int64 **v23; // r8
  __int64 *v24; // rdi
  void *v25; // r14
  const ITEMIDLIST *v26; // rbp
  _WORD *v27; // rcx
  _WORD *v28; // rsi
  __int64 v29; // r13
  ITEMIDLIST *v30; // rax
  ITEMIDLIST *v31; // r12
  size_t v32; // rbx
  int v33; // eax
  __int64 v34; // rbx
  int v35; // r15d
  __int64 v36; // r15
  int v37; // r11d
  ITEMIDLIST *v38; // rcx
  unsigned int v39; // r10d
  USHORT cb; // dx
  int v41; // r8d
  const ITEMIDLIST *v42; // rcx
  int v43; // r9d
  USHORT v44; // dx
  int v45; // eax
  const ITEMIDLIST *v46; // rax
  ITEMIDLIST *v47; // rsi
  BOOL v48; // ebx
  unsigned int v49; // [rsp+40h] [rbp-78h]
  CAnyAlias *v50; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 v52; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v53; // [rsp+60h] [rbp-58h] BYREF
  __int64 v54; // [rsp+68h] [rbp-50h] BYREF

  v54 = a1;
  result = CChangeNotify::_InitTree((CChangeNotify *)a1, (struct CIDLTree **)(a1 + 56));
  if ( !(_DWORD)result )
    return result;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  v5 = (CAnyAlias *)(a2 + 8);
  *(_QWORD *)(a1 + 80) = a2;
  v50 = (CAnyAlias *)(a2 + 8);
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
  v49 = CChangeNotify::AddClient(
          (struct CIDLTree **)a1,
          7,
          *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 16),
          0LL,
          0,
          0,
          (struct IUnknownVtbl *)(a2 + 8));
  if ( !v49 )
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
      goto LABEL_8;
    }
    if ( a1 == -80 )
      break;
    v6 = *(_QWORD **)(a1 + 80);
LABEL_8:
    if ( !v6 )
      break;
    v7 = (unsigned __int16 *)v6[12];
    v8 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
    v53 = 0LL;
    v9 = STORAGE_SHGetDesktopFolderWorker(&v53);
    v10 = v53;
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
          v10 = v53;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    v22 = v11 == 0;
    if ( !v11 )
      v22 = ILIsHiddenEqual((__int64)v8, (__int64)v7, -1);
    v5 = v50;
    if ( v22 )
      CAnyAlias::Activate((CAnyAlias *)(v6 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v50 + 1), 1);
  }
  if ( *(_QWORD *)(v54 + 40) )
  {
    v23 = (__int64 **)(v54 + 72);
    v53 = (_QWORD *)(v54 + 72);
    v24 = 0LL;
    while ( 1 )
    {
LABEL_31:
      if ( v24 )
      {
        v24 = (__int64 *)*v24;
      }
      else
      {
        if ( !v23 )
          return v49;
        v24 = *v23;
      }
      if ( !v24 )
        return v49;
      v25 = (void *)v24[2];
      v26 = (const ITEMIDLIST *)*((_QWORD *)v50 + 11);
      if ( v26 && v25 )
      {
        v27 = (_WORD *)*((_QWORD *)v50 + 11);
        v28 = (_WORD *)v24[2];
        while ( v27 && *v27 )
        {
          if ( !v28 || !*v28 )
            goto LABEL_31;
          v27 = (_WORD *)((char *)v27 + (unsigned __int16)*v27);
          v28 = (_WORD *)((char *)v28 + (unsigned __int16)*v28);
        }
        v29 = (unsigned int)((_DWORD)v28 - (_DWORD)v25);
        if ( (int)v29 + 2 >= (unsigned int)v29 )
        {
          v30 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(v29 + 2));
          v23 = (__int64 **)v53;
          v31 = v30;
          if ( v30 )
          {
            v32 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v32 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v31);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v31, 0, v32);
            memcpy_0(v31, v25, (unsigned int)v29);
            *(USHORT *)((char *)&v31->mkid.cb + v29) = 0;
            v54 = 0LL;
            v33 = STORAGE_SHGetDesktopFolderWorker(&v54);
            v34 = v54;
            v35 = v33;
            if ( v33 >= 0 )
            {
              v36 = 0x10000000LL;
              if ( v31 == v26 )
              {
                v35 = 0;
              }
              else
              {
                v37 = 0;
                v38 = v31;
                v39 = 2;
                do
                {
                  cb = v38->mkid.cb;
                  if ( !v38->mkid.cb )
                    break;
                  ++v37;
                  v39 += cb;
                  v38 = (ITEMIDLIST *)((char *)v38 + cb);
                }
                while ( v38 );
                v41 = 0;
                v42 = v26;
                v43 = 2;
                do
                {
                  v44 = v42->mkid.cb;
                  if ( !v42->mkid.cb )
                    break;
                  ++v41;
                  v43 += v44;
                  v42 = (const ITEMIDLIST *)((char *)v42 + v44);
                }
                while ( v42 );
                if ( v39 == v43 && v37 == v41 && !memcmp_0(v31, v26, v39) )
                {
                  v35 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
                         v34,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v52) < 0 )
                    v36 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                  v45 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v34 + 56LL))(
                          v34,
                          v36,
                          v31,
                          v26);
                  v34 = v54;
                  v35 = v45;
                }
              }
            }
            if ( v34 )
            {
              v54 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            }
            CoTaskMemFree(v31);
            v23 = (__int64 **)v53;
            if ( !v35 )
            {
              if ( v28 )
              {
                v46 = (const ITEMIDLIST *)ILCloneCB(v25, (unsigned int)v29);
                v23 = (__int64 **)v53;
                v47 = (ITEMIDLIST *)v46;
                if ( v46 )
                {
                  v48 = ILIsEqualIncludingHiddenEx(v46, v26, -2);
                  CoTaskMemFree(v47);
                  v23 = (__int64 **)v53;
                  if ( v48 )
                  {
                    CAnyAlias::Activate(v50, (const struct _ITEMIDLIST_ABSOLUTE *)v24[2], *((_DWORD *)v24 + 11));
                    v23 = (__int64 **)v53;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v49;
}
