/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18002C55C (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180043CA0 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019689C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  CIDLTree *v3; // rcx
  int v5; // eax
  struct CIDLNode *matched; // rdi
  HDPA *v7; // rax
  struct CIDLNode **v8; // rbx
  int v9; // ecx
  struct CIDLNode *v10; // rax
  struct CIDLNode *v11; // rdi
  __int64 v12; // rdi
  int v13; // esi
  __int64 (__fastcall *v14)(CRegisteredClient *, int); // rax
  bool v15; // zf
  __int64 v16; // rax
  struct _DPA *v17; // rcx
  HANDLE ProcessHeap; // rax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v23[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    v23[0] = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)v23);
    if ( matched )
    {
      v7 = (HDPA *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v23[0];
        v7[1] = matched;
        v7[2] = 0LL;
        v7[3] = 0LL;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
        if ( (*(_BYTE *)v7 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v7 + 4, matched) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v21);
          return;
        }
        while ( v8[1] )
        {
          v9 = *(_DWORD *)v8;
          if ( (*(_DWORD *)v8 & 0xF) == 0 && (v9 & 0x10000001) != 0x10000001 )
            break;
          if ( (v9 & 0x10000001) == 0x10000001 )
          {
            v12 = *((_QWORD *)v8[1] + 6);
            *(_DWORD *)v8 = v9 & 0xEFFFFFFE;
LABEL_15:
            v13 = *(_DWORD *)a3;
            v14 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v12 + 24LL);
            if ( v14 != CRegisteredClient::v_WantsEvent )
            {
              if ( v14 == CAnyAlias::v_WantsEvent )
                v19 = CAnyAlias::v_WantsEvent((CAnyAlias *)v12, v13);
              else
                v19 = v14((CRegisteredClient *)v12, v13);
              v15 = v19 == 0;
              goto LABEL_36;
            }
            if ( !*(_DWORD *)(v12 + 40) && IsWindow(*(HWND *)(v12 + 24)) && (v13 & *(_DWORD *)(v12 + 16)) != 0 )
            {
              if ( v13 >= 0 )
                v15 = (*(_BYTE *)(v12 + 92) & 2) == 0;
              else
                v15 = (*(_BYTE *)(v12 + 92) & 1) == 0;
LABEL_36:
              if ( !v15 )
                CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)v12, a3);
              continue;
            }
            continue;
          }
          v10 = v8[3];
          if ( v10 || (v10 = v8[2]) != 0LL )
            v8[3] = *(struct CIDLNode **)v10;
          if ( v8[3] )
          {
            v11 = v8[3];
            if ( (v9 & *((_DWORD *)v11 + 2)) != 0 )
            {
              v12 = *((_QWORD *)v11 + 2);
              goto LABEL_15;
            }
          }
          else
          {
            if ( (v9 & 7) == 0 )
            {
              if ( (v9 & 8) == 0 )
                continue;
              if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              {
                *(_DWORD *)v8 &= ~8u;
                continue;
              }
LABEL_48:
              v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
              v8[3] = 0LL;
              continue;
            }
            v16 = *((_QWORD *)v8[1] + 3);
            v8[1] = (struct CIDLNode *)v16;
            if ( v16 )
            {
              v8[3] = 0LL;
              v8[2] = (struct CIDLNode *)(v16 + 40);
              if ( (v9 & 1) != 0 )
              {
                *(_DWORD *)v8 = v9 & 0xFFFFFFFE;
              }
              else if ( (v9 & 3) != 0 )
              {
                *(_DWORD *)v8 = v9 & 0xFFFFFFFC;
              }
              continue;
            }
            v20 = v9 & 0xFFFFFFF8;
            *(_DWORD *)v8 = v20;
            if ( (v20 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              goto LABEL_48;
          }
        }
        v17 = v8[4];
        if ( v17 )
        {
          g_pfn_DPA_DestroyCallback(v17, CQueueItem::AppliesTo, 0LL);
          v8[4] = 0LL;
          DPA_Destroy(0LL);
          v8[4] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
    }
  }
}
