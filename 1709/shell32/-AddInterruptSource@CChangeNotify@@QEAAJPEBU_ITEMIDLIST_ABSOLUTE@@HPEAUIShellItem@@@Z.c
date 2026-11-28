/*
 * XREFs of ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800438AC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800337C0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A794 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180077FD4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019689C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::AddInterruptSource(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IShellItem *a4)
{
  struct CIDLTree **v4; // rdi
  unsigned int InterruptSource; // esi
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  struct IShellItem *v10; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  int v12; // r14d
  struct CIDLNode *v13; // rdi
  int v14; // r12d
  const struct _ITEMIDLIST_RELATIVE *v15; // rbx
  __int64 Kid; // rax
  int v17; // eax
  struct CIDLNode **v18; // rax
  struct CIDLNode **v19; // rbx
  _QWORD *v20; // rdi
  int v21; // ecx
  struct CIDLNode *v22; // rax
  struct CIDLNode *v23; // rcx
  __int64 v24; // rsi
  struct _DPA *v25; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v28; // rax
  unsigned int v29; // eax
  _WORD *v30; // rax
  bool v31; // zf
  unsigned int v32; // edx
  unsigned int v33; // ecx
  struct CIDLNode *v34; // [rsp+30h] [rbp-38h] BYREF
  int v35; // [rsp+38h] [rbp-30h] BYREF
  int v36; // [rsp+40h] [rbp-28h] BYREF
  int v37; // [rsp+48h] [rbp-20h] BYREF

  v4 = (struct CIDLTree **)((char *)this + 48);
  v36 = a3;
  InterruptSource = -2147024882;
  if ( !*((_QWORD *)this + 6) )
  {
    CIDLTree::Create(v4);
    if ( !*v4 )
      return InterruptSource;
  }
  v9 = _ILCloneInterruptID(a2, &v36, a4);
  v11 = v9;
  if ( !v9 )
    return InterruptSource;
  v12 = 1;
  v13 = *v4;
  v14 = 0;
  v15 = v9;
  if ( *(_WORD *)v9 )
  {
    v34 = 0LL;
    Kid = CIDLNode::_GetKid(v13, v9);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + *(unsigned __int16 *)v15);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v15, &v34, (enum IDLDATAF *)&v35) >= 0 )
      {
        LOBYTE(v17) = v35;
        v13 = v34;
        goto LABEL_7;
      }
    }
    v34 = v13;
    v30 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15);
    if ( !v30 || (v31 = *v30 == 0, v17 = 4, v31) )
      v17 = 6;
  }
  else
  {
    v34 = v13;
    v17 = 15;
  }
  v35 = v17;
LABEL_7:
  if ( (v17 & 1) != 0 )
  {
    v12 = v17 & 1;
  }
  else
  {
    v13 = 0LL;
    v34 = 0LL;
  }
  if ( !v13 )
  {
    InterruptSource = -2147467259;
LABEL_43:
    v19 = 0LL;
    goto LABEL_15;
  }
  v18 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v19 = v18;
  if ( v18 )
  {
    *(_DWORD *)v18 = v12;
    v18[1] = v13;
    v18[2] = 0LL;
    v18[3] = 0LL;
    v18[4] = 0LL;
    v18[2] = (struct CIDLNode *)((char *)v13 + 40);
    v18[3] = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v19 )
    goto LABEL_15;
  if ( (*(_BYTE *)v19 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v19 + 4, v19[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v19, v32);
    goto LABEL_43;
  }
  InterruptSource = 0;
LABEL_15:
  if ( (InterruptSource & 0x80000000) != 0 )
    goto LABEL_40;
  v20 = v19 + 1;
  while ( *v20 )
  {
    v21 = *(_DWORD *)v19;
    if ( (*(_DWORD *)v19 & 0xF) == 0 && (v21 & 0x10000001) != 0x10000001 )
      break;
    if ( (v21 & 0x10000001) == 0x10000001 )
    {
      v24 = *(_QWORD *)(*v20 + 48LL);
      *(_DWORD *)v19 = v21 & 0xEFFFFFFE;
LABEL_25:
      v14 = 1;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 72LL))(v24, &v37);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 80LL))(v24, (unsigned int)(v37 + 1));
    }
    else
    {
      v22 = v19[3];
      if ( v22 || (v22 = v19[2]) != 0LL )
        v19[3] = *(struct CIDLNode **)v22;
      if ( v19[3] )
      {
        v23 = v19[3];
        if ( (*((_DWORD *)v23 + 2) & *(_DWORD *)v19) != 0 )
        {
          v24 = *((_QWORD *)v23 + 2);
          goto LABEL_25;
        }
      }
      else if ( (v21 & 7) != 0 )
      {
        v28 = *(_QWORD *)(*v20 + 24LL);
        *v20 = v28;
        if ( v28 )
        {
          v19[3] = 0LL;
          v19[2] = (struct CIDLNode *)(v28 + 40);
          if ( (v21 & 1) != 0 )
          {
            v29 = v21 & 0xFFFFFFFE;
            goto LABEL_39;
          }
          if ( (v21 & 3) != 0 )
          {
            v29 = v21 & 0xFFFFFFFC;
LABEL_39:
            *(_DWORD *)v19 = v29;
          }
        }
        else
        {
          v33 = v21 & 0xFFFFFFF8;
          *(_DWORD *)v19 = v33;
          if ( (v33 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
          {
LABEL_58:
            v19[2] = (struct CIDLNode *)(*v20 + 40LL);
            v19[3] = 0LL;
          }
        }
      }
      else if ( (v21 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
          goto LABEL_58;
        *(_DWORD *)v19 &= ~8u;
      }
    }
  }
  v25 = v19[4];
  if ( v25 )
  {
    g_pfn_DPA_DestroyCallback(v25, CQueueItem::AppliesTo, 0LL);
    v19[4] = 0LL;
    DPA_Destroy(0LL);
    v19[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v19);
  if ( v14 )
  {
    InterruptSource = 0;
    goto LABEL_31;
  }
LABEL_40:
  InterruptSource = CChangeNotify::_CreateInterruptSource(this, v11, v36, v10);
LABEL_31:
  CoTaskMemFree(v11);
  return InterruptSource;
}
