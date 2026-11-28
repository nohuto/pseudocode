/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180103C10
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180104174 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x180104248 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x180093630 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ILCloneCB @ 0x1800C4BF8 (ILCloneCB.c)
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x18010172C (-_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ILIsHiddenEqual @ 0x18010A2E4 (ILIsHiddenEqual.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18010ADD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18028726C (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const struct _ITEMIDLIST_RELATIVE *v5; // r8
  CIDLNode *v6; // rcx
  _QWORD *v7; // r12
  _QWORD *v8; // rsi
  unsigned __int16 *v9; // r15
  unsigned __int16 *v10; // rbp
  int v11; // eax
  _QWORD *v12; // r14
  int v13; // edi
  __int64 v14; // r12
  size_t v15; // r8
  unsigned __int16 *v16; // rdx
  int v17; // r9d
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rdx
  int v20; // r11d
  int v21; // r10d
  unsigned __int16 v22; // cx
  int v23; // eax
  __int64 **v24; // r8
  __int64 *v25; // rsi
  void *v26; // r15
  const ITEMIDLIST *v27; // rbp
  _WORD *v28; // rcx
  _WORD *v29; // r14
  unsigned int v30; // eax
  ITEMIDLIST *v31; // rax
  ITEMIDLIST *v32; // r13
  size_t v33; // r12
  int v34; // eax
  _QWORD *v35; // r12
  int v36; // edi
  ITEMIDLIST *v37; // rcx
  unsigned int v38; // r10d
  int v39; // r11d
  USHORT cb; // dx
  const ITEMIDLIST *v41; // rcx
  int v42; // r8d
  int v43; // r9d
  USHORT v44; // dx
  __int64 v45; // rdi
  int v46; // eax
  char *v47; // rax
  char *v48; // rdi
  int v49; // ebx
  unsigned int v50; // [rsp+40h] [rbp-88h]
  CAnyAlias *v51; // [rsp+48h] [rbp-80h]
  unsigned int Sizea; // [rsp+50h] [rbp-78h]
  __int64 v54; // [rsp+60h] [rbp-68h] BYREF
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-60h] BYREF
  _QWORD *v56; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v57; // [rsp+78h] [rbp-50h] BYREF

  result = CChangeNotify::_InitTree((CChangeNotify *)a1, (struct CIDLTree **)(a1 + 56));
  if ( !(_DWORD)result )
    return result;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v5 = *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 96);
  v6 = *(CIDLNode **)(a1 + 56);
  v7 = (_QWORD *)(a1 + 80);
  v51 = (CAnyAlias *)(a2 + 8);
  v57 = (_QWORD *)(a1 + 80);
  if ( (int)CIDLTree::AddData(v6, 7u, v5, a2 + 8, 0LL) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return 0LL;
  }
  v50 = CChangeNotify::AddClient(
          (struct CIDLTree **)a1,
          7,
          *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 16),
          0LL,
          0,
          0,
          (struct IUnknownVtbl *)(a2 + 8));
  if ( !v50 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return (int)CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v8 = 0LL;
  while ( 1 )
  {
    if ( v8 )
    {
      v8 = (_QWORD *)*v8;
      goto LABEL_7;
    }
    if ( !v7 )
      break;
    v8 = (_QWORD *)*v7;
LABEL_7:
    if ( !v8 )
      break;
    v9 = (unsigned __int16 *)v8[12];
    v56 = 0LL;
    v10 = *(unsigned __int16 **)(a2 + 16);
    v11 = STORAGE_SHGetDesktopFolderWorker(&v56);
    v12 = v56;
    v13 = v11;
    if ( v11 >= 0 )
    {
      v14 = 0x10000000LL;
      if ( v10 == v9 )
      {
        v13 = 0;
      }
      else
      {
        v15 = 0LL;
        v16 = v10;
        v17 = 0;
        if ( v10 )
        {
          v15 = 2LL;
          do
          {
            v18 = *v16;
            if ( !*v16 )
              break;
            ++v17;
            v15 = v18 + (unsigned int)v15;
            v16 = (unsigned __int16 *)((char *)v16 + v18);
          }
          while ( v16 );
        }
        v19 = v9;
        v20 = 0;
        v21 = 0;
        if ( v9 )
        {
          v21 = 2;
          do
          {
            v22 = *v19;
            if ( !*v19 )
              break;
            ++v20;
            v21 += v22;
            v19 = (unsigned __int16 *)((char *)v19 + v22);
          }
          while ( v19 );
        }
        if ( v17 == v20 && (_DWORD)v15 == v21 && !memcmp_0(v10, v9, v15) )
        {
          v13 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v12)(
                 v12,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v14 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v23 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v12 + 56LL))(
                  v12,
                  v14,
                  v10,
                  v9);
          v12 = v56;
          v13 = v23;
        }
      }
      v7 = v57;
    }
    if ( v12 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
    }
    if ( !v13 )
    {
      if ( (unsigned int)ILIsHiddenEqual(v10, v9, 0xFFFFFFFFLL) )
        CAnyAlias::Activate((CAnyAlias *)(v8 + 1), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 16), 1);
    }
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    v24 = (__int64 **)(a1 + 72);
    v56 = (_QWORD *)(a1 + 72);
    v25 = 0LL;
    while ( 1 )
    {
LABEL_30:
      if ( v25 )
      {
        v25 = (__int64 *)*v25;
      }
      else
      {
        if ( !v24 )
          return v50;
        v25 = *v24;
      }
      if ( !v25 )
        return v50;
      v26 = (void *)v25[2];
      v27 = (const ITEMIDLIST *)*((_QWORD *)v51 + 11);
      if ( v27 && v26 )
      {
        v28 = (_WORD *)*((_QWORD *)v51 + 11);
        v29 = (_WORD *)v25[2];
        while ( v28 && *v28 )
        {
          if ( !v29 || !*v29 )
            goto LABEL_30;
          v28 = (_WORD *)((char *)v28 + (unsigned __int16)*v28);
          v29 = (_WORD *)((char *)v29 + (unsigned __int16)*v29);
        }
        Sizea = (_DWORD)v29 - (_DWORD)v26;
        v30 = (_DWORD)v29 - (_DWORD)v26 + 2;
        if ( v30 >= (int)v29 - (int)v26 )
        {
          v31 = (ITEMIDLIST *)CoTaskMemAlloc(v30);
          v24 = (__int64 **)v56;
          v32 = v31;
          if ( v31 )
          {
            v33 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v33 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v32);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v32, 0, v33);
            memcpy_0(v32, v26, Sizea);
            *(USHORT *)((char *)&v32->mkid.cb + Sizea) = 0;
            v57 = 0LL;
            v34 = STORAGE_SHGetDesktopFolderWorker(&v57);
            v35 = v57;
            v36 = v34;
            if ( v34 >= 0 )
            {
              if ( v32 == v27 )
              {
                v36 = 0;
              }
              else
              {
                v37 = v32;
                v38 = 2;
                v39 = 0;
                do
                {
                  cb = v37->mkid.cb;
                  if ( !v37->mkid.cb )
                    break;
                  ++v39;
                  v38 += cb;
                  v37 = (ITEMIDLIST *)((char *)v37 + cb);
                }
                while ( v37 );
                v41 = v27;
                v42 = 0;
                v43 = 2;
                do
                {
                  v44 = v41->mkid.cb;
                  if ( !v41->mkid.cb )
                    break;
                  ++v42;
                  v43 += v44;
                  v41 = (const ITEMIDLIST *)((char *)v41 + v44);
                }
                while ( v41 );
                if ( v38 == v43 && v39 == v42 && !memcmp_0(v32, v27, v38) )
                {
                  v36 = 0;
                }
                else
                {
                  if ( (*(int (__fastcall **)(_QWORD *, GUID *, __int64 *))*v35)(
                         v35,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v54) < 0 )
                  {
                    v45 = 0LL;
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                    v45 = 0x10000000LL;
                  }
                  v46 = (*(__int64 (__fastcall **)(_QWORD *, __int64, ITEMIDLIST *, const ITEMIDLIST *))(*v35 + 56LL))(
                          v35,
                          v45,
                          v32,
                          v27);
                  v35 = v57;
                  v36 = v46;
                }
              }
            }
            if ( v35 )
            {
              v57 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v35 + 16LL))(v35);
            }
            CoTaskMemFree(v32);
            v24 = (__int64 **)v56;
            if ( !v36 )
            {
              if ( v29 )
              {
                v47 = ILCloneCB(v26, Sizea);
                v24 = (__int64 **)v56;
                v48 = v47;
                if ( v47 )
                {
                  v49 = ILIsEqualIncludingHiddenEx((const ITEMIDLIST *)v47, v27, 0xFFFFFFFE);
                  CoTaskMemFree(v48);
                  v24 = (__int64 **)v56;
                  if ( v49 )
                  {
                    CAnyAlias::Activate(v51, (const struct _ITEMIDLIST_ABSOLUTE *)v25[2], *((_DWORD *)v25 + 11));
                    v24 = (__int64 **)v56;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v50;
}
