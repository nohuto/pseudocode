/*
 * XREFs of ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180005A94 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x180104820 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18010504C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CChangeNotify::_ResetRelatedInterrupts(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rdi
  const struct _ITEMIDLIST_RELATIVE *v4; // rbx
  int v5; // r14d
  CControlPanelCategoryFolder *v6; // rcx
  _QWORD *Kid; // rax
  int v8; // eax
  int v9; // esi
  struct CIDLNode **v10; // rax
  struct CIDLNode **v11; // rbx
  struct _DPA *v12; // rcx
  HANDLE ProcessHeap; // rax
  _WORD *v14; // rax
  __int64 (__fastcall *v15)(CFSInterruptSource *__hidden, int); // rsi
  unsigned int v16; // edx
  BOOL v17; // [rsp+60h] [rbp+30h] BYREF
  struct CIDLNode *v18; // [rsp+70h] [rbp+40h] BYREF
  CFSInterruptSource *v19; // [rsp+78h] [rbp+48h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 6);
  v4 = a2;
  if ( !v3 )
    return;
  v5 = 7;
  if ( a2 && *(_WORD *)a2 )
  {
    v6 = (CControlPanelCategoryFolder *)*((_QWORD *)this + 6);
    v18 = 0LL;
    Kid = CIDLNode::_GetKid(v6, a2);
    if ( Kid )
    {
      ++*((_DWORD *)Kid + 2);
      v4 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((IMalloc **)Kid + 1, 0, v4, (IMalloc ***)&v18, (enum IDLDATAF *)&v17) >= 0 )
      {
        LOBYTE(v8) = v17;
        v3 = v18;
        goto LABEL_7;
      }
    }
    v18 = v3;
    v14 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v4);
    if ( v14 && *v14 )
      v8 = 4;
    else
      v8 = 6;
  }
  else
  {
    v18 = (struct CIDLNode *)*((_QWORD *)this + 6);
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
    v18 = 0LL;
  }
  if ( !v3 )
  {
    v9 = -2147467259;
    goto LABEL_35;
  }
  v9 = -2147024882;
  v10 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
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
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v11, v16);
LABEL_35:
      v11 = 0LL;
      goto LABEL_15;
    }
    v9 = 0;
  }
LABEL_15:
  if ( v9 >= 0 )
  {
    while ( !(unsigned int)CIDLMatchMany::Next((CIDLMatchMany *)v11, (__int64 *)&v19, a3) )
    {
      v15 = *(__int64 (__fastcall **)(CFSInterruptSource *__hidden, int))(*(_QWORD *)v19 + 40LL);
      if ( v15 == CFSInterruptSource::Reset )
        CFSInterruptSource::Reset(v19, 0);
      else
        v15(v19, 0);
    }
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
