/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18005C1D0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180046358 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180058B30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180064040 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019AF88 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  CIDLTree *v3; // rcx
  int v5; // eax
  struct CIDLNode *matched; // rdi
  struct CIDLNode **v7; // rax
  struct CIDLNode **v8; // rbx
  int v9; // ecx
  struct CIDLNode *v10; // rax
  struct CIDLNode *v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // esi
  _BOOL8 (__fastcall *v15)(CRegisteredClient *, int); // rax
  bool v16; // zf
  __int64 v17; // rax
  struct _DPA *v18; // rcx
  HANDLE ProcessHeap; // rax
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v24[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    v24[0] = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)v24);
    if ( matched )
    {
      v7 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v24[0];
        v7[1] = matched;
        v7[2] = 0LL;
        v7[3] = 0LL;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
        if ( (*(_BYTE *)v7 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v7 + 4), matched) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v22);
          return;
        }
        while ( v8[1] )
        {
          v9 = *(_DWORD *)v8;
          if ( (*(_DWORD *)v8 & 0xF) == 0 && (v9 & 0x10000001) != 0x10000001 )
            break;
          if ( (v9 & 0x10000001) == 0x10000001 )
          {
            v13 = *((_QWORD *)v8[1] + 6);
            *(_DWORD *)v8 = v9 & 0xEFFFFFFE;
LABEL_17:
            v14 = *(_DWORD *)a3;
            v15 = *(_BOOL8 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v13 + 24LL);
            if ( v15 != CRegisteredClient::v_WantsEvent )
            {
              if ( (char *)v15 == (char *)CAnyAlias::v_WantsEvent )
                v20 = CAnyAlias::v_WantsEvent((CAnyAlias *)v13, v14);
              else
                v20 = v15((CRegisteredClient *)v13, v14);
              v16 = v20 == 0;
              goto LABEL_38;
            }
            if ( !*(_DWORD *)(v13 + 40) && IsWindow(*(HWND *)(v13 + 24)) && (v14 & *(_DWORD *)(v13 + 16)) != 0 )
            {
              if ( v14 >= 0 )
                v16 = (*(_BYTE *)(v13 + 92) & 2) == 0;
              else
                v16 = (*(_BYTE *)(v13 + 92) & 1) == 0;
LABEL_38:
              if ( !v16 )
                CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)v13, a3);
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
            if ( v11 )
              v12 = (__int64)v11 + 8;
            else
              v12 = 0LL;
            if ( (v9 & *(_DWORD *)v12) != 0 )
            {
              v13 = *(_QWORD *)(v12 + 8);
              goto LABEL_17;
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
LABEL_51:
              v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
              v8[3] = 0LL;
              continue;
            }
            v17 = *((_QWORD *)v8[1] + 3);
            v8[1] = (struct CIDLNode *)v17;
            if ( v17 )
            {
              v8[3] = 0LL;
              v8[2] = (struct CIDLNode *)(v17 + 40);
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
            v21 = v9 & 0xFFFFFFF8;
            *(_DWORD *)v8 = v21;
            if ( (v21 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              goto LABEL_51;
          }
        }
        v18 = v8[4];
        if ( v18 )
        {
          g_pfn_DPA_DestroyCallback(v18, CQueueItem::AppliesTo, 0LL);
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
