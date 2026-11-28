/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035F60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNo.c)
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036310 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180042450 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019689C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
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
  struct _DPA *v15; // rcx
  struct CIDLNode *v16; // rax
  struct CIDLNode *v17; // rcx
  __int64 v18; // r8
  __int64 (__fastcall *v19)(__int64, char); // rax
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
  __int64 v31; // rax
  HANDLE v32; // rax
  CIDLNode *v33; // rcx
  struct CIDLNode *v34; // rdi
  char *v35; // rax
  struct CIDLNode **v36; // rbx
  HDPA *v37; // r8
  int v38; // ecx
  struct CIDLNode *v39; // rax
  struct CIDLNode *v40; // rcx
  __int64 v41; // r8
  struct _ITEMIDLIST_ABSOLUTE *v42; // rax
  struct _ITEMIDLIST_ABSOLUTE *v43; // rdi
  unsigned int v44; // ecx
  __int64 v45; // rax
  unsigned int v46; // ecx
  HANDLE v47; // rax
  struct CIDLNode *v49; // rcx
  __int64 (__fastcall ***v50)(__int64, __int64, struct CIDLNode **); // r9
  __int64 (__fastcall *v51)(__int64, __int64, struct CIDLNode **); // rax
  int v52; // eax
  __int64 (__fastcall *v53)(__int64, char, const ITEMIDLIST *); // rax
  __int64 v54; // rax
  unsigned int v55; // edx
  unsigned int v56; // ecx
  _WORD *v57; // rax
  _WORD *v58; // rax
  int v59; // eax
  unsigned int v60; // edx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // edx
  int v64; // eax
  struct CIDLNode *v65; // rax
  int v66; // eax
  struct CIDLNode *v67; // rax
  struct _ITEMIDLIST_RELATIVE *v68; // [rsp+30h] [rbp-40h]
  __int64 v69; // [rsp+38h] [rbp-38h]
  struct CIDLNode *v71; // [rsp+48h] [rbp-28h] BYREF
  struct CIDLNode *v72; // [rsp+50h] [rbp-20h] BYREF
  int v73; // [rsp+58h] [rbp-18h] BYREF
  int v74; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  v74 = a4;
  v68 = a3;
  v69 = a1;
  v5 = 7;
  if ( !v4 )
    goto LABEL_68;
  v6 = 8;
  if ( (a2 & 2) == 0 )
    v6 = 1;
  v7 = a3;
  if ( !a3 || !*(_WORD *)a3 )
  {
    v71 = v4;
    v9 = 15;
LABEL_121:
    v73 = v9;
    goto LABEL_9;
  }
  v71 = 0LL;
  Kid = CIDLNode::_GetKid(v4, a3);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v71, (enum IDLDATAF *)&v73) >= 0 )
    {
      v9 = v73;
      v4 = v71;
      a3 = v68;
      a1 = v69;
      goto LABEL_9;
    }
  }
  v71 = v4;
  v57 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
  if ( v57 && *v57 )
  {
    a3 = v68;
    v9 = 4;
    a1 = v69;
    goto LABEL_121;
  }
  a3 = v68;
  v9 = 6;
  a1 = v69;
  v73 = 6;
LABEL_9:
  if ( (v9 & v6) != 0 )
  {
    v6 &= v9 | 0x10000008;
  }
  else
  {
    v4 = 0LL;
    v71 = 0LL;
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
            v18 = *((_QWORD *)v11[1] + 6);
            *(_DWORD *)v11 = v13 & 0xEFFFFFFE;
            goto LABEL_32;
          }
          v14 = v11[3];
          if ( v14 || (v14 = v11[2]) != 0LL )
            v11[3] = *(struct CIDLNode **)v14;
          if ( v11[3] )
          {
            v17 = v11[3];
            if ( (*((_DWORD *)v17 + 2) & *(_DWORD *)v11) != 0 )
            {
              v18 = *((_QWORD *)v17 + 2);
LABEL_32:
              v19 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v18 + 56LL);
              if ( v19 == FileSystemInterruptSource::Suspend )
                FileSystemInterruptSource::Suspend(v18, a2);
              else
                v19(v18, a2);
              v12 = (CIDLTreeTraversor *)(v11 + 4);
              continue;
            }
          }
          else if ( (v13 & 7) != 0 )
          {
            v54 = *((_QWORD *)v11[1] + 3);
            v11[1] = (struct CIDLNode *)v54;
            if ( v54 )
            {
              v11[3] = 0LL;
              v11[2] = (struct CIDLNode *)(v54 + 40);
              if ( (v13 & 1) != 0 )
              {
                *(_DWORD *)v11 = v13 & 0xFFFFFFFE;
              }
              else if ( (v13 & 3) != 0 )
              {
                *(_DWORD *)v11 = v13 & 0xFFFFFFFC;
              }
              continue;
            }
            v56 = v13 & 0xFFFFFFF8;
            *(_DWORD *)v11 = v56;
            if ( (v56 & 8) != 0 )
            {
              v59 = CIDLTreeTraversor::Next(v12, v11 + 1);
              v12 = (CIDLTreeTraversor *)(v11 + 4);
              if ( !v59 )
              {
                v16 = v11[1];
LABEL_27:
                v11[2] = (struct CIDLNode *)((char *)v16 + 40);
                v11[3] = 0LL;
              }
            }
          }
          else if ( (v13 & 8) != 0 )
          {
            v15 = *(struct _DPA **)v12;
            if ( *(_QWORD *)v12 && *(int *)v15 > 0 )
            {
              v16 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v15, *(_DWORD *)v15 - 1);
              v12 = (CIDLTreeTraversor *)(v11 + 4);
            }
            else
            {
              v16 = 0LL;
            }
            v11[1] = v16;
            if ( !v16 )
            {
              *(_DWORD *)v11 &= ~8u;
              continue;
            }
            goto LABEL_27;
          }
        }
        if ( *(_QWORD *)v12 )
        {
          g_pfn_DPA_DestroyCallback(*(HDPA *)v12, CQueueItem::AppliesTo, 0LL);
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
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v11, v55);
    }
LABEL_39:
    a3 = v68;
    a1 = v69;
  }
  v21 = *(struct CIDLNode **)(a1 + 48);
  v22 = 7;
  v23 = a3;
  if ( !a3 || !*(_WORD *)a3 )
  {
    v25 = 15;
    v72 = *(struct CIDLNode **)(a1 + 48);
LABEL_123:
    v73 = v25;
    goto LABEL_45;
  }
  v72 = 0LL;
  v24 = CIDLNode::_GetKid(v21, a3);
  if ( v24 )
  {
    ++*(_DWORD *)(v24 + 8);
    v23 = (struct _ITEMIDLIST_RELATIVE *)((char *)v68 + *(unsigned __int16 *)v68);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(v24 + 8), 0, v23, &v72, (enum IDLDATAF *)&v73) >= 0 )
    {
      a3 = v68;
      a1 = v69;
      LODWORD(v71) = v73;
      v21 = v72;
      LOBYTE(v25) = v73;
      goto LABEL_45;
    }
  }
  v72 = v21;
  v58 = (_WORD *)((char *)v23 + *(unsigned __int16 *)v23);
  if ( v58 && *v58 )
  {
    a3 = v68;
    v25 = 4;
    a1 = v69;
    goto LABEL_123;
  }
  a3 = v68;
  LOBYTE(v25) = 6;
  a1 = v69;
  v73 = 6;
LABEL_45:
  if ( (v25 & 7) != 0 )
  {
    v22 = v25 & 7;
  }
  else
  {
    v21 = 0LL;
    v72 = 0LL;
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
          v50 = (__int64 (__fastcall ***)(__int64, __int64, struct CIDLNode **))*((_QWORD *)v27[1] + 6);
          *(_DWORD *)v27 = v29 & 0xEFFFFFFE;
LABEL_100:
          v51 = **v50;
          if ( (char *)v51 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface )
            v52 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                    (__int64)v50,
                    (__int64)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                    &v71);
          else
            v52 = v51((__int64)v50, (__int64)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &v71);
          v28 = (CIDLTreeTraversor *)(v27 + 4);
          if ( v52 >= 0 )
          {
            v53 = *(__int64 (__fastcall **)(__int64, char, const ITEMIDLIST *))(*(_QWORD *)v71 + 88LL);
            if ( v53 == FileSystemInterruptSource::SuspendChild )
              FileSystemInterruptSource::SuspendChild((__int64)v71, a2, (const ITEMIDLIST *)v68);
            else
              ((void (__fastcall *)(struct CIDLNode *, _QWORD, struct _ITEMIDLIST_RELATIVE *, _QWORD))v53)(
                v71,
                a2,
                v68,
                0LL);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v71 + 16LL))(v71);
            v28 = (CIDLTreeTraversor *)(v27 + 4);
          }
          continue;
        }
        v30 = v27[3];
        if ( v30 || (v30 = v27[2]) != 0LL )
          v27[3] = *(struct CIDLNode **)v30;
        if ( v27[3] )
        {
          v49 = v27[3];
          if ( (*((_DWORD *)v49 + 2) & *(_DWORD *)v27) != 0 )
          {
            v50 = (__int64 (__fastcall ***)(__int64, __int64, struct CIDLNode **))*((_QWORD *)v49 + 2);
            goto LABEL_100;
          }
        }
        else if ( (v29 & 7) != 0 )
        {
          v31 = *((_QWORD *)v27[1] + 3);
          v27[1] = (struct CIDLNode *)v31;
          if ( v31 )
          {
            v27[3] = 0LL;
            v27[2] = (struct CIDLNode *)(v31 + 40);
            if ( (v29 & 1) != 0 )
            {
              *(_DWORD *)v27 = v29 & 0xFFFFFFFE;
            }
            else if ( (v29 & 3) != 0 )
            {
              *(_DWORD *)v27 = v29 & 0xFFFFFFFC;
            }
            continue;
          }
          v44 = v29 & 0xFFFFFFF8;
          *(_DWORD *)v27 = v44;
          if ( (v44 & 8) != 0 )
          {
            v61 = CIDLTreeTraversor::Next(v28, v27 + 1);
            v28 = (CIDLTreeTraversor *)(v27 + 4);
            if ( !v61 )
            {
LABEL_153:
              v27[2] = (struct CIDLNode *)((char *)v27[1] + 40);
              v27[3] = 0LL;
            }
          }
        }
        else if ( (v29 & 8) != 0 )
        {
          v62 = CIDLTreeTraversor::Next(v28, v27 + 1);
          v28 = (CIDLTreeTraversor *)(v27 + 4);
          if ( !v62 )
            goto LABEL_153;
          *(_DWORD *)v27 &= ~8u;
        }
      }
      if ( *(_QWORD *)v28 )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)v28, CQueueItem::AppliesTo, 0LL);
        v27[4] = 0LL;
        DPA_Destroy(0LL);
        v27[4] = 0LL;
      }
      v32 = GetProcessHeap();
      HeapFree(v32, 0, v27);
      a3 = v68;
      goto LABEL_66;
    }
    if ( (int)CIDLTreeTraversor::Initialize((HDPA *)v28, v26[1]) >= 0 )
    {
      v28 = (CIDLTreeTraversor *)(v27 + 4);
      goto LABEL_50;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v60);
  }
  a3 = v68;
LABEL_66:
  a1 = v69;
LABEL_67:
  v5 = 7;
LABEL_68:
  if ( !v74 )
    return 1LL;
  v33 = *(CIDLNode **)(a1 + 56);
  if ( !v33 )
    return 1LL;
  if ( (int)CIDLNode::GetNode(v33, 0, a3, &v72, (enum IDLDATAF *)&v74) >= 0 && (v74 & 7) != 0 )
  {
    v34 = v72;
    v5 = v74 & 7;
  }
  else
  {
    v34 = 0LL;
    v72 = 0LL;
  }
  if ( !v34 )
    return 1LL;
  v35 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v36 = (struct CIDLNode **)v35;
  if ( !v35 )
    return 1LL;
  *(_DWORD *)v35 = v5;
  v37 = (HDPA *)(v35 + 32);
  *((_QWORD *)v35 + 1) = v34;
  *((_QWORD *)v35 + 2) = 0LL;
  *((_QWORD *)v35 + 3) = 0LL;
  *((_QWORD *)v35 + 4) = 0LL;
  *((_QWORD *)v35 + 2) = (char *)v34 + 40;
  *((_QWORD *)v35 + 3) = 0LL;
  if ( (*v35 & 8) != 0 )
  {
    if ( (int)CIDLTreeTraversor::Initialize(v37, *((struct CIDLNode **)v35 + 1)) >= 0 )
    {
LABEL_86:
      v37 = v36 + 4;
      goto LABEL_76;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v36, v63);
    return 1LL;
  }
LABEL_76:
  if ( v36[1] )
  {
    while ( 1 )
    {
      v38 = *(_DWORD *)v36;
      if ( (*(_DWORD *)v36 & 0xF) == 0 && (v38 & 0x10000001) != 0x10000001 )
        goto LABEL_95;
      if ( (v38 & 0x10000001) == 0x10000001 )
        break;
      v39 = v36[3];
      if ( v39 || (v39 = v36[2]) != 0LL )
        v36[3] = *(struct CIDLNode **)v39;
      if ( v36[3] )
      {
        v40 = v36[3];
        if ( (*(_DWORD *)v36 & *((_DWORD *)v40 + 2)) != 0 )
        {
          v41 = *((_QWORD *)v40 + 2);
LABEL_84:
          v42 = TranslateAliasWithEvent(
                  0,
                  v68,
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v41 + 88),
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v41 + 8));
          v37 = v36 + 4;
          v43 = v42;
          if ( !v42 )
            goto LABEL_76;
          CChangeNotify::SuspendResume(v69, a2, v42);
          CoTaskMemFree(v43);
          goto LABEL_86;
        }
      }
      else if ( (v38 & 7) != 0 )
      {
        v45 = *((_QWORD *)v36[1] + 3);
        v36[1] = (struct CIDLNode *)v45;
        if ( v45 )
        {
          v36[3] = 0LL;
          v36[2] = (struct CIDLNode *)(v45 + 40);
          if ( (v38 & 1) != 0 )
          {
            *(_DWORD *)v36 = v38 & 0xFFFFFFFE;
          }
          else if ( (v38 & 3) != 0 )
          {
            *(_DWORD *)v36 = v38 & 0xFFFFFFFC;
          }
        }
        else
        {
          v46 = v38 & 0xFFFFFFF8;
          *(_DWORD *)v36 = v46;
          if ( (v46 & 8) != 0 )
          {
            v64 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)v37, v36 + 1);
            v37 = v36 + 4;
            if ( !v64 )
            {
              v65 = v36[1];
              v36[3] = 0LL;
              v36[2] = (struct CIDLNode *)((char *)v65 + 40);
            }
          }
        }
      }
      else if ( (v38 & 8) != 0 )
      {
        v66 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)v37, v36 + 1);
        v37 = v36 + 4;
        if ( v66 )
        {
          *(_DWORD *)v36 &= ~8u;
        }
        else
        {
          v67 = v36[1];
          v36[3] = 0LL;
          v36[2] = (struct CIDLNode *)((char *)v67 + 40);
        }
      }
      if ( !v36[1] )
        goto LABEL_95;
    }
    v41 = *((_QWORD *)v36[1] + 6);
    *(_DWORD *)v36 = v38 & 0xEFFFFFFE;
    goto LABEL_84;
  }
LABEL_95:
  if ( *v37 )
  {
    g_pfn_DPA_DestroyCallback(*v37, CQueueItem::AppliesTo, 0LL);
    v36[4] = 0LL;
    DPA_Destroy(0LL);
    v36[4] = 0LL;
  }
  v47 = GetProcessHeap();
  HeapFree(v47, 0, v36);
  return 1LL;
}
