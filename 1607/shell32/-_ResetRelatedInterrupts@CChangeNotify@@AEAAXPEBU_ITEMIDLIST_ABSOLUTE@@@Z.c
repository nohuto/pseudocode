/*
 * XREFs of ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E6A38
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3C60 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_ResetRelatedInterrupts(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rdi
  const struct _ITEMIDLIST_RELATIVE *v4; // rbx
  int v5; // r14d
  __int64 v6; // rcx
  __int64 Kid; // rax
  int v8; // eax
  int v9; // esi
  struct _DPA **v10; // rax
  struct _DPA **v11; // rbx
  struct _DPA *v12; // rcx
  HANDLE ProcessHeap; // rax
  _WORD *v14; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct CIDLNode *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 6);
  v4 = a2;
  if ( !v3 )
    return;
  v5 = 7;
  if ( a2 && *(_WORD *)a2 )
  {
    v6 = *((_QWORD *)this + 6);
    v16 = 0LL;
    Kid = CIDLNode::_GetKid(v6, a2);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v4 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v4, &v16, (enum IDLDATAF *)&v17) >= 0 )
      {
        LOBYTE(v8) = v17;
        v3 = v16;
        goto LABEL_7;
      }
    }
    v16 = v3;
    v14 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v4);
    if ( v14 && *v14 )
      v8 = 4;
    else
      v8 = 6;
  }
  else
  {
    v16 = (struct CIDLNode *)*((_QWORD *)this + 6);
    v8 = 15;
  }
  v17 = v8;
LABEL_7:
  if ( (v8 & 7) != 0 )
  {
    v5 = v8 & 7;
  }
  else
  {
    v3 = 0LL;
    v16 = 0LL;
  }
  if ( !v3 )
  {
    v9 = -2147467259;
    goto LABEL_34;
  }
  v9 = -2147024882;
  v10 = (struct _DPA **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)v10 = v5;
    v10[1] = v3;
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[2] = (struct CIDLNode *)((char *)v3 + 40);
    v10[3] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)v11 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v11 + 4, v11[1]) < 0 )
    {
      CIDLMatchMany::`scalar deleting destructor'(v11);
LABEL_34:
      v11 = 0LL;
      goto LABEL_15;
    }
    v9 = 0;
  }
LABEL_15:
  if ( v9 >= 0 )
  {
    while ( !(unsigned int)CIDLMatchMany::Next((CIDLMatchMany *)v11, &v15, a3) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, 0LL);
    if ( v11 )
    {
      v12 = v11[4];
      if ( v12 )
      {
        g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        v11[4] = 0LL;
        DPA_Destroy(0LL);
        v11[4] = 0LL;
      }
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
  }
}
