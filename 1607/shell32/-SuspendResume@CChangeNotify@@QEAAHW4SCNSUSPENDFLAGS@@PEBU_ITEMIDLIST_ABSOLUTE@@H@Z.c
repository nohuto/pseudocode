/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        int a4)
{
  struct CIDLNode *v4; // rdi
  int v5; // esi
  int v6; // esi
  const struct _ITEMIDLIST_RELATIVE *v7; // rbx
  __int64 Kid; // rax
  int v9; // eax
  struct CIDLNode **v10; // rax
  struct CIDLNode **v11; // rbx
  CIDLTreeTraversor *v12; // r8
  int v13; // ecx
  struct CIDLNode *v14; // rax
  struct CIDLNode *v15; // rcx
  __int64 v16; // rcx
  int v17; // ecx
  struct _DPA *v18; // rcx
  struct CIDLNode *v19; // rax
  HANDLE ProcessHeap; // rax
  struct CIDLNode *v21; // rsi
  int v22; // edi
  const struct _ITEMIDLIST_RELATIVE *v23; // rbx
  __int64 v24; // rax
  int v25; // eax
  struct CIDLNode **v26; // rax
  struct CIDLNode **v27; // rbx
  CIDLTreeTraversor *v28; // r8
  int v29; // ecx
  struct CIDLNode *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  HANDLE v33; // rax
  unsigned int v35; // ecx
  struct CIDLNode *v36; // rcx
  __int64 v37; // rcx
  __int64 (__fastcall ***v38)(_QWORD, GUID *, struct CIDLNode **); // rcx
  int v39; // eax
  __int64 v40; // rax
  CIDLNode *v41; // rcx
  struct CIDLNode *v42; // rdi
  char *v43; // rax
  struct _DPA **v44; // rbx
  HDPA *v45; // r8
  int v46; // ecx
  struct _DPA *v47; // rax
  struct _DPA *v48; // rcx
  __int64 v49; // r8
  struct _ITEMIDLIST_ABSOLUTE *v50; // rax
  struct _ITEMIDLIST_ABSOLUTE *v51; // rdi
  int v52; // ecx
  __int64 v53; // rax
  unsigned int v54; // ecx
  HANDLE v55; // rax
  unsigned int v56; // ecx
  _WORD *v57; // rax
  _WORD *v58; // rax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  struct _DPA *v63; // rax
  int v64; // eax
  struct _DPA *v65; // rax
  struct _ITEMIDLIST_RELATIVE *v66; // [rsp+30h] [rbp-40h]
  __int64 v67; // [rsp+38h] [rbp-38h]
  struct CIDLNode *v69; // [rsp+48h] [rbp-28h] BYREF
  struct CIDLNode *v70; // [rsp+50h] [rbp-20h] BYREF
  int v71; // [rsp+58h] [rbp-18h] BYREF
  int v72; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  v72 = a4;
  v5 = 7;
  v66 = a3;
  v67 = a1;
  if ( !v4 )
    goto LABEL_68;
  v6 = 1;
  v7 = a3;
  if ( (a2 & 2) != 0 )
    v6 = 8;
  if ( !a3 || !*(_WORD *)a3 )
  {
    v69 = v4;
    v9 = 15;
LABEL_122:
    v71 = v9;
    goto LABEL_9;
  }
  v69 = 0LL;
  Kid = CIDLNode::_GetKid(v4, a3);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v69, (enum IDLDATAF *)&v71) >= 0 )
    {
      v9 = v71;
      v4 = v69;
      a3 = v66;
      a1 = v67;
      goto LABEL_9;
    }
  }
  v69 = v4;
  v57 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
  if ( v57 && *v57 )
  {
    a3 = v66;
    v9 = 4;
    a1 = v67;
    goto LABEL_122;
  }
  a3 = v66;
  v9 = 6;
  a1 = v67;
  v71 = 6;
LABEL_9:
  if ( (v9 & v6) != 0 )
  {
    v6 &= v9 | 0x10000008;
  }
  else
  {
    v4 = 0LL;
    v69 = 0LL;
  }
  if ( v4 )
  {
    v10 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *(_DWORD *)v10 = v6;
      v12 = (CIDLTreeTraversor *)(v10 + 4);
      v10[1] = v4;
      v10[2] = 0LL;
      v10[3] = 0LL;
      v10[4] = 0LL;
      v10[2] = (struct CIDLNode *)((char *)v4 + 40);
      v10[3] = 0LL;
      if ( (*(_BYTE *)v10 & 8) == 0 )
      {
LABEL_14:
        while ( v11[1] )
        {
          v13 = *(_DWORD *)v11;
          if ( (*(_DWORD *)v11 & 0xF) == 0 && (v13 & 0x10000001) != 0x10000001 )
            break;
          if ( (v13 & 0x10000001) == 0x10000001 )
          {
            v16 = *((_QWORD *)v11[1] + 6);
            *(_DWORD *)v11 &= 0xEFFFFFFE;
            goto LABEL_25;
          }
          v14 = v11[3];
          if ( v14 || (v14 = v11[2]) != 0LL )
            v11[3] = *(struct CIDLNode **)v14;
          if ( v11[3] )
          {
            v15 = v11[3];
            if ( v15 )
              v15 = (struct CIDLNode *)((char *)v15 + 8);
            if ( (*(_DWORD *)v11 & *(_DWORD *)v15) != 0 )
            {
              v16 = *((_QWORD *)v15 + 1);
LABEL_25:
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 56LL))(v16, a2);
              v12 = (CIDLTreeTraversor *)(v11 + 4);
              continue;
            }
          }
          else
          {
            v17 = *(_DWORD *)v11;
            if ( (*(_DWORD *)v11 & 7) != 0 )
            {
              v40 = *((_QWORD *)v11[1] + 3);
              v11[1] = (struct CIDLNode *)v40;
              if ( v40 )
              {
                v11[3] = 0LL;
                v11[2] = (struct CIDLNode *)(v40 + 40);
                if ( (v17 & 1) != 0 )
                {
                  *(_DWORD *)v11 = v17 & 0xFFFFFFFE;
                }
                else if ( (v17 & 3) != 0 )
                {
                  *(_DWORD *)v11 = v17 & 0xFFFFFFFC;
                }
                continue;
              }
              v56 = v17 & 0xFFFFFFF8;
              *(_DWORD *)v11 = v56;
              if ( (v56 & 8) != 0 )
              {
                v59 = CIDLTreeTraversor::Next(v12, v11 + 1);
                v12 = (CIDLTreeTraversor *)(v11 + 4);
                if ( !v59 )
                {
                  v19 = v11[1];
LABEL_32:
                  v11[2] = (struct CIDLNode *)((char *)v19 + 40);
                  v11[3] = 0LL;
                }
              }
            }
            else if ( (v17 & 8) != 0 )
            {
              v18 = *(struct _DPA **)v12;
              if ( *(_QWORD *)v12 && *(int *)v18 > 0 )
              {
                v19 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v18, *(_DWORD *)v18 - 1);
                v12 = (CIDLTreeTraversor *)(v11 + 4);
              }
              else
              {
                v19 = 0LL;
              }
              v11[1] = v19;
              if ( !v19 )
              {
                *(_DWORD *)v11 &= ~8u;
                continue;
              }
              goto LABEL_32;
            }
          }
        }
        if ( *(_QWORD *)v12 )
        {
          g_pfn_DPA_DestroyCallback(*(HDPA *)v12, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          v11[4] = 0LL;
          DPA_Destroy(0LL);
          v11[4] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
        goto LABEL_39;
      }
      if ( (int)CIDLTreeTraversor::Initialize((HDPA *)v12, v10[1]) >= 0 )
      {
        v12 = (CIDLTreeTraversor *)(v11 + 4);
        goto LABEL_14;
      }
      CIDLMatchMany::`scalar deleting destructor'(v11);
    }
LABEL_39:
    a3 = v66;
    a1 = v67;
  }
  v21 = *(struct CIDLNode **)(a1 + 48);
  v22 = 7;
  v23 = a3;
  if ( !a3 || !*(_WORD *)a3 )
  {
    v25 = 15;
    v70 = *(struct CIDLNode **)(a1 + 48);
LABEL_124:
    v71 = v25;
    goto LABEL_45;
  }
  v70 = 0LL;
  v24 = CIDLNode::_GetKid(v21, a3);
  if ( v24 )
  {
    ++*(_DWORD *)(v24 + 8);
    v23 = (struct _ITEMIDLIST_RELATIVE *)((char *)v66 + *(unsigned __int16 *)v66);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(v24 + 8), 0, v23, &v70, (enum IDLDATAF *)&v71) >= 0 )
    {
      a3 = v66;
      a1 = v67;
      LODWORD(v69) = v71;
      v21 = v70;
      LOBYTE(v25) = v71;
      goto LABEL_45;
    }
  }
  v70 = v21;
  v58 = (_WORD *)((char *)v23 + *(unsigned __int16 *)v23);
  if ( v58 && *v58 )
  {
    a3 = v66;
    v25 = 4;
    a1 = v67;
    goto LABEL_124;
  }
  a3 = v66;
  LOBYTE(v25) = 6;
  a1 = v67;
  v71 = 6;
LABEL_45:
  if ( (v25 & 7) != 0 )
  {
    v22 = v25 & 7;
  }
  else
  {
    v21 = 0LL;
    v70 = 0LL;
  }
  if ( !v21 )
    goto LABEL_67;
  v26 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v27 = v26;
  if ( v26 )
  {
    *(_DWORD *)v26 = v22;
    v28 = (CIDLTreeTraversor *)(v26 + 4);
    v26[1] = v21;
    v26[2] = 0LL;
    v26[3] = 0LL;
    v26[4] = 0LL;
    v26[2] = (struct CIDLNode *)((char *)v21 + 40);
    v26[3] = 0LL;
    if ( (*(_BYTE *)v26 & 8) == 0 )
    {
LABEL_50:
      while ( v27[1] )
      {
        v29 = *(_DWORD *)v27;
        if ( (*(_DWORD *)v27 & 0xF) == 0 && (v29 & 0x10000001) != 0x10000001 )
          break;
        if ( (v29 & 0x10000001) == 0x10000001 )
        {
          v38 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct CIDLNode **))*((_QWORD *)v27[1] + 6);
          *(_DWORD *)v27 &= 0xEFFFFFFE;
LABEL_76:
          v39 = (**v38)(v38, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &v69);
          v28 = (CIDLTreeTraversor *)(v27 + 4);
          if ( v39 >= 0 )
          {
            (*(void (__fastcall **)(struct CIDLNode *, _QWORD, struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v69 + 88LL))(
              v69,
              a2,
              v66);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v69 + 16LL))(v69);
            v28 = (CIDLTreeTraversor *)(v27 + 4);
          }
          continue;
        }
        v30 = v27[3];
        if ( v30 || (v30 = v27[2]) != 0LL )
          v27[3] = *(struct CIDLNode **)v30;
        if ( v27[3] )
        {
          v36 = v27[3];
          if ( v36 )
            v37 = (__int64)v36 + 8;
          else
            v37 = 0LL;
          if ( (*(_DWORD *)v27 & *(_DWORD *)v37) != 0 )
          {
            v38 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct CIDLNode **))(v37 + 8);
            goto LABEL_76;
          }
        }
        else
        {
          v31 = *(_DWORD *)v27;
          if ( (*(_DWORD *)v27 & 7) != 0 )
          {
            v32 = *((_QWORD *)v27[1] + 3);
            v27[1] = (struct CIDLNode *)v32;
            if ( v32 )
            {
              v27[3] = 0LL;
              v27[2] = (struct CIDLNode *)(v32 + 40);
              if ( (v31 & 1) != 0 )
              {
                *(_DWORD *)v27 = v31 & 0xFFFFFFFE;
              }
              else if ( (v31 & 3) != 0 )
              {
                *(_DWORD *)v27 = v31 & 0xFFFFFFFC;
              }
              continue;
            }
            v35 = v31 & 0xFFFFFFF8;
            *(_DWORD *)v27 = v35;
            if ( (v35 & 8) != 0 )
            {
              v60 = CIDLTreeTraversor::Next(v28, v27 + 1);
              v28 = (CIDLTreeTraversor *)(v27 + 4);
              if ( !v60 )
              {
LABEL_155:
                v27[2] = (struct CIDLNode *)((char *)v27[1] + 40);
                v27[3] = 0LL;
              }
            }
          }
          else if ( (v31 & 8) != 0 )
          {
            v61 = CIDLTreeTraversor::Next(v28, v27 + 1);
            v28 = (CIDLTreeTraversor *)(v27 + 4);
            if ( !v61 )
              goto LABEL_155;
            *(_DWORD *)v27 &= ~8u;
          }
        }
      }
      if ( *(_QWORD *)v28 )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)v28, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        v27[4] = 0LL;
        DPA_Destroy(0LL);
        v27[4] = 0LL;
      }
      v33 = GetProcessHeap();
      HeapFree(v33, 0, v27);
      a3 = v66;
      goto LABEL_66;
    }
    if ( (int)CIDLTreeTraversor::Initialize((HDPA *)v28, v26[1]) >= 0 )
    {
      v28 = (CIDLTreeTraversor *)(v27 + 4);
      goto LABEL_50;
    }
    CIDLMatchMany::`scalar deleting destructor'(v27);
  }
  a3 = v66;
LABEL_66:
  a1 = v67;
LABEL_67:
  v5 = 7;
LABEL_68:
  if ( v72 )
  {
    v41 = *(CIDLNode **)(a1 + 56);
    if ( v41 )
    {
      if ( (int)CIDLNode::GetNode(v41, 0, a3, &v70, (enum IDLDATAF *)&v72) >= 0 && (v72 & 7) != 0 )
      {
        v42 = v70;
        v5 = v72 & 7;
      }
      else
      {
        v42 = 0LL;
        v70 = 0LL;
      }
      if ( v42 )
      {
        v43 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v44 = (struct _DPA **)v43;
        if ( v43 )
        {
          *(_DWORD *)v43 = v5;
          v45 = (HDPA *)(v43 + 32);
          *((_QWORD *)v43 + 1) = v42;
          *((_QWORD *)v43 + 2) = 0LL;
          *((_QWORD *)v43 + 3) = 0LL;
          *((_QWORD *)v43 + 4) = 0LL;
          *((_QWORD *)v43 + 2) = (char *)v42 + 40;
          *((_QWORD *)v43 + 3) = 0LL;
          if ( (*v43 & 8) != 0 )
          {
            if ( (int)CIDLTreeTraversor::Initialize(v45, *((struct CIDLNode **)v43 + 1)) < 0 )
            {
              CIDLMatchMany::`scalar deleting destructor'(v44);
              return 1LL;
            }
LABEL_101:
            v45 = v44 + 4;
          }
LABEL_102:
          if ( v44[1] )
          {
            while ( 1 )
            {
              v46 = *(_DWORD *)v44;
              if ( (*(_DWORD *)v44 & 0xF) == 0 && (v46 & 0x10000001) != 0x10000001 )
                goto LABEL_110;
              if ( (v46 & 0x10000001) == 0x10000001 )
                break;
              v47 = v44[3];
              if ( v47 || (v47 = v44[2]) != 0LL )
                v44[3] = *(struct _DPA **)v47;
              if ( v44[3] )
              {
                v48 = v44[3];
                if ( v48 )
                  v48 = (struct _DPA *)((char *)v48 + 8);
                if ( (*(_DWORD *)v44 & *(_DWORD *)v48) != 0 )
                {
                  v49 = *((_QWORD *)v48 + 1);
LABEL_99:
                  v50 = TranslateAliasWithEvent(
                          0,
                          v66,
                          *(const struct _ITEMIDLIST_ABSOLUTE **)(v49 + 88),
                          *(const struct _ITEMIDLIST_ABSOLUTE **)(v49 + 8));
                  v45 = v44 + 4;
                  v51 = v50;
                  if ( !v50 )
                    goto LABEL_102;
                  CChangeNotify::SuspendResume(v67, a2, v50, 0LL);
                  CoTaskMemFree(v51);
                  goto LABEL_101;
                }
              }
              else
              {
                v52 = *(_DWORD *)v44;
                if ( (*(_DWORD *)v44 & 7) != 0 )
                {
                  v53 = *((_QWORD *)v44[1] + 3);
                  v44[1] = (struct _DPA *)v53;
                  if ( v53 )
                  {
                    v44[3] = 0LL;
                    v44[2] = (struct _DPA *)(v53 + 40);
                    if ( (v52 & 1) != 0 )
                    {
                      *(_DWORD *)v44 = v52 & 0xFFFFFFFE;
                    }
                    else if ( (v52 & 3) != 0 )
                    {
                      *(_DWORD *)v44 = v52 & 0xFFFFFFFC;
                    }
                  }
                  else
                  {
                    v54 = v52 & 0xFFFFFFF8;
                    *(_DWORD *)v44 = v54;
                    if ( (v54 & 8) != 0 )
                    {
                      v62 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)v45, v44 + 1);
                      v45 = v44 + 4;
                      if ( !v62 )
                      {
                        v63 = v44[1];
                        v44[3] = 0LL;
                        v44[2] = (struct _DPA *)((char *)v63 + 40);
                      }
                    }
                  }
                }
                else if ( (v52 & 8) != 0 )
                {
                  v64 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)v45, v44 + 1);
                  v45 = v44 + 4;
                  if ( v64 )
                  {
                    *(_DWORD *)v44 &= ~8u;
                  }
                  else
                  {
                    v65 = v44[1];
                    v44[3] = 0LL;
                    v44[2] = (struct _DPA *)((char *)v65 + 40);
                  }
                }
              }
              if ( !v44[1] )
                goto LABEL_110;
            }
            v49 = *((_QWORD *)v44[1] + 6);
            *(_DWORD *)v44 &= 0xEFFFFFFE;
            goto LABEL_99;
          }
LABEL_110:
          if ( *v45 )
          {
            g_pfn_DPA_DestroyCallback(*v45, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            v44[4] = 0LL;
            DPA_Destroy(0LL);
            v44[4] = 0LL;
          }
          v55 = GetProcessHeap();
          HeapFree(v55, 0, v44);
        }
      }
    }
  }
  return 1LL;
}
