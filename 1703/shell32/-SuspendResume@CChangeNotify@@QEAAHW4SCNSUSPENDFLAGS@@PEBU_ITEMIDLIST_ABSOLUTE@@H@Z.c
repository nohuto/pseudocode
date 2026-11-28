/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180058B30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059600 (-QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18005FAF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019AF88 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  LegacyInterruptSource *v4; // rdi
  const struct _ITEMIDLIST_RELATIVE *v5; // rax
  int v6; // esi
  __int64 v7; // rbx
  int v8; // esi
  const struct _ITEMIDLIST_RELATIVE *v9; // rbx
  __int64 Kid; // rax
  int v11; // eax
  int v12; // edi
  const struct _ITEMIDLIST_RELATIVE *v13; // rbx
  struct CIDLNode *v14; // rsi
  __int64 v15; // rax
  int v16; // eax
  struct CIDLNode **v17; // rax
  struct CIDLNode **v18; // rbx
  CIDLTreeTraversor *v19; // r8
  int v20; // ecx
  struct CIDLNode *v21; // rax
  __int64 v22; // rax
  HANDLE v23; // rax
  CIDLNode *v24; // rcx
  struct CIDLNode *v25; // rdi
  char *v26; // rax
  struct CIDLNode **v27; // rbx
  CIDLTreeTraversor *v28; // r8
  int v29; // ecx
  struct CIDLNode *v30; // rax
  struct CIDLNode *v31; // rcx
  __int64 v32; // r8
  struct _ITEMIDLIST_ABSOLUTE *v33; // rax
  struct _ITEMIDLIST_ABSOLUTE *v34; // rdi
  __int64 v35; // rax
  unsigned int v36; // ecx
  HANDLE v37; // rax
  unsigned int v39; // ecx
  struct CIDLNode *v40; // rcx
  __int64 v41; // rcx
  LegacyInterruptSource *v42; // r9
  HRESULT (__fastcall *v43)(LegacyInterruptSource *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v45)(__int64, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  void (*v46)(void); // rax
  char *v47; // rax
  struct CIDLNode **v48; // rbx
  CIDLTreeTraversor *v49; // r8
  int v50; // ecx
  struct CIDLNode *v51; // rax
  struct CIDLNode *v52; // rcx
  __int64 v53; // rcx
  _DWORD *v54; // r8
  __int64 (__fastcall *v55)(_DWORD *, char); // rax
  struct _DPA *v56; // rcx
  char *v57; // rax
  HANDLE ProcessHeap; // rax
  __int64 v59; // rax
  unsigned int v60; // edx
  unsigned int v61; // ecx
  _WORD *v62; // rax
  _WORD *v63; // rax
  int v64; // eax
  unsigned int v65; // edx
  int v66; // eax
  int v67; // eax
  unsigned int v68; // edx
  int v69; // eax
  struct CIDLNode *v70; // rax
  int v71; // eax
  struct CIDLNode *v72; // rax
  LegacyInterruptSource *v76; // [rsp+48h] [rbp-28h] BYREF
  struct CIDLNode *v77; // [rsp+50h] [rbp-20h] BYREF
  int v78; // [rsp+58h] [rbp-18h] BYREF
  int v79; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = *(LegacyInterruptSource **)(a1 + 48);
  v5 = a3;
  v79 = a4;
  v6 = 7;
  v7 = a1;
  if ( v4 )
  {
    v8 = 8;
    v9 = a3;
    if ( (a2 & 2) == 0 )
      v8 = 1;
    if ( a3 && *(_WORD *)a3 )
    {
      v76 = 0LL;
      Kid = CIDLNode::_GetKid(v4);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v9, &v76, (enum IDLDATAF *)&v78) >= 0 )
        {
          v11 = v78;
          v4 = v76;
          goto LABEL_9;
        }
      }
      v76 = v4;
      v62 = (_WORD *)((char *)v9 + *(unsigned __int16 *)v9);
      if ( !v62 || !*v62 )
      {
        v11 = 6;
        v78 = 6;
LABEL_9:
        if ( (v11 & v8) != 0 )
        {
          v8 &= v11 | 0x10000008;
        }
        else
        {
          v4 = 0LL;
          v76 = 0LL;
        }
        if ( v4 )
        {
          v47 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v48 = (struct CIDLNode **)v47;
          if ( v47 )
          {
            *(_DWORD *)v47 = v8;
            v49 = (CIDLTreeTraversor *)(v47 + 32);
            *((_QWORD *)v47 + 1) = v4;
            *((_QWORD *)v47 + 2) = 0LL;
            *((_QWORD *)v47 + 3) = 0LL;
            *((_QWORD *)v47 + 4) = 0LL;
            *((_QWORD *)v47 + 2) = (char *)v4 + 40;
            *((_QWORD *)v47 + 3) = 0LL;
            if ( (*v47 & 8) != 0 )
            {
              if ( (int)CIDLTreeTraversor::Initialize(v49, *((struct CIDLNode **)v47 + 1)) < 0 )
              {
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v48, v60);
                goto LABEL_12;
              }
              v49 = (CIDLTreeTraversor *)(v48 + 4);
            }
LABEL_88:
            if ( v48[1] )
            {
              while ( 1 )
              {
                v50 = *(_DWORD *)v48;
                if ( (*(_DWORD *)v48 & 0xF) == 0 && (v50 & 0x10000001) != 0x10000001 )
                  goto LABEL_113;
                if ( (v50 & 0x10000001) == 0x10000001 )
                  break;
                v51 = v48[3];
                if ( v51 || (v51 = v48[2]) != 0LL )
                  v48[3] = *(struct CIDLNode **)v51;
                if ( v48[3] )
                {
                  v52 = v48[3];
                  if ( v52 )
                    v53 = (__int64)v52 + 8;
                  else
                    v53 = 0LL;
                  if ( (*(_DWORD *)v48 & *(_DWORD *)v53) != 0 )
                  {
                    v54 = *(_DWORD **)(v53 + 8);
LABEL_99:
                    v55 = *(__int64 (__fastcall **)(_DWORD *, char))(*(_QWORD *)v54 + 56LL);
                    if ( v55 == LegacyInterruptSource::Suspend )
                      LegacyInterruptSource::Suspend(v54, a2);
                    else
                      v55(v54, a2);
                    v49 = (CIDLTreeTraversor *)(v48 + 4);
                    goto LABEL_88;
                  }
                }
                else if ( (v50 & 7) != 0 )
                {
                  v59 = *((_QWORD *)v48[1] + 3);
                  v48[1] = (struct CIDLNode *)v59;
                  if ( v59 )
                  {
                    v48[3] = 0LL;
                    v48[2] = (struct CIDLNode *)(v59 + 40);
                    if ( (v50 & 1) != 0 )
                    {
                      *(_DWORD *)v48 = v50 & 0xFFFFFFFE;
                    }
                    else if ( (v50 & 3) != 0 )
                    {
                      *(_DWORD *)v48 = v50 & 0xFFFFFFFC;
                    }
                  }
                  else
                  {
                    v61 = v50 & 0xFFFFFFF8;
                    *(_DWORD *)v48 = v61;
                    if ( (v61 & 8) != 0 )
                    {
                      v64 = CIDLTreeTraversor::Next(v49, v48 + 1);
                      v49 = (CIDLTreeTraversor *)(v48 + 4);
                      if ( !v64 )
                      {
                        v48[2] = (struct CIDLNode *)((char *)v48[1] + 40);
                        v48[3] = 0LL;
                      }
                    }
                  }
                }
                else if ( (v50 & 8) != 0 )
                {
                  v56 = *(struct _DPA **)v49;
                  if ( *(_QWORD *)v49 && *(int *)v56 > 0 )
                  {
                    v57 = (char *)g_pfn_DPA_DeletePtr(v56, *(_DWORD *)v56 - 1);
                    v49 = (CIDLTreeTraversor *)(v48 + 4);
                  }
                  else
                  {
                    v57 = 0LL;
                  }
                  v48[1] = (struct CIDLNode *)v57;
                  if ( v57 )
                  {
                    v48[3] = 0LL;
                    v48[2] = (struct CIDLNode *)(v57 + 40);
                  }
                  else
                  {
                    *(_DWORD *)v48 &= ~8u;
                  }
                }
                if ( !v48[1] )
                  goto LABEL_113;
              }
              v54 = (_DWORD *)*((_QWORD *)v48[1] + 6);
              *(_DWORD *)v48 = v50 & 0xEFFFFFFE;
              goto LABEL_99;
            }
LABEL_113:
            if ( *(_QWORD *)v49 )
            {
              g_pfn_DPA_DestroyCallback(*(HDPA *)v49, CQueueItem::AppliesTo, 0LL);
              v48[4] = 0LL;
              DPA_Destroy(0LL);
              v48[4] = 0LL;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v48);
          }
        }
LABEL_12:
        v12 = 7;
        v13 = a3;
        v14 = *(struct CIDLNode **)(a1 + 48);
        if ( a3 && *(_WORD *)a3 )
        {
          v77 = 0LL;
          v15 = CIDLNode::_GetKid(v14);
          if ( v15 )
          {
            ++*(_DWORD *)(v15 + 8);
            v13 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a3 + *(unsigned __int16 *)a3);
            if ( (int)CIDLNode::GetNode((CIDLNode *)(v15 + 8), 0, v13, &v77, (enum IDLDATAF *)&v78) >= 0 )
            {
              LODWORD(v76) = v78;
              v14 = v77;
              LOBYTE(v16) = v78;
              goto LABEL_17;
            }
          }
          v77 = v14;
          v63 = (_WORD *)((char *)v13 + *(unsigned __int16 *)v13);
          if ( !v63 || !*v63 )
          {
            LOBYTE(v16) = 6;
            v78 = 6;
LABEL_17:
            if ( (v16 & 7) != 0 )
            {
              v12 = v16 & 7;
            }
            else
            {
              v14 = 0LL;
              v77 = 0LL;
            }
            if ( v14 )
            {
              v17 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v18 = v17;
              if ( v17 )
              {
                *(_DWORD *)v17 = v12;
                v19 = (CIDLTreeTraversor *)(v17 + 4);
                v17[1] = v14;
                v17[2] = 0LL;
                v17[3] = 0LL;
                v17[4] = 0LL;
                v17[2] = (struct CIDLNode *)((char *)v14 + 40);
                v17[3] = 0LL;
                if ( (*(_BYTE *)v17 & 8) == 0 )
                {
LABEL_22:
                  while ( v18[1] )
                  {
                    v20 = *(_DWORD *)v18;
                    if ( (*(_DWORD *)v18 & 0xF) == 0 && (v20 & 0x10000001) != 0x10000001 )
                      break;
                    if ( (v20 & 0x10000001) == 0x10000001 )
                    {
                      v42 = (LegacyInterruptSource *)*((_QWORD *)v18[1] + 6);
                      *(_DWORD *)v18 = v20 & 0xEFFFFFFE;
LABEL_75:
                      v43 = **(HRESULT (__fastcall ***)(LegacyInterruptSource *, const struct _GUID *, void **))v42;
                      if ( v43 == LegacyInterruptSource::QueryInterface )
                        Interface = LegacyInterruptSource::QueryInterface(
                                      v42,
                                      &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                                      (void **)&v76);
                      else
                        Interface = v43(v42, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, (void **)&v76);
                      v19 = (CIDLTreeTraversor *)(v18 + 4);
                      if ( Interface >= 0 )
                      {
                        v45 = *(__int64 (__fastcall **)(__int64, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v76 + 88LL);
                        if ( v45 == LegacyInterruptSource::SuspendChild )
                          LegacyInterruptSource::SuspendChild((__int64)v76, a2, a3);
                        else
                          ((void (__fastcall *)(LegacyInterruptSource *, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))v45)(
                            v76,
                            a2,
                            a3,
                            0LL);
                        v46 = *(void (**)(void))(*(_QWORD *)v76 + 16LL);
                        if ( (char *)v46 == (char *)LegacyInterruptSource::Release )
                          LegacyInterruptSource::Release(v76);
                        else
                          v46();
                        v19 = (CIDLTreeTraversor *)(v18 + 4);
                      }
                      continue;
                    }
                    v21 = v18[3];
                    if ( v21 || (v21 = v18[2]) != 0LL )
                      v18[3] = *(struct CIDLNode **)v21;
                    if ( v18[3] )
                    {
                      v40 = v18[3];
                      if ( v40 )
                        v41 = (__int64)v40 + 8;
                      else
                        v41 = 0LL;
                      if ( (*(_DWORD *)v18 & *(_DWORD *)v41) != 0 )
                      {
                        v42 = *(LegacyInterruptSource **)(v41 + 8);
                        goto LABEL_75;
                      }
                    }
                    else if ( (v20 & 7) != 0 )
                    {
                      v22 = *((_QWORD *)v18[1] + 3);
                      v18[1] = (struct CIDLNode *)v22;
                      if ( v22 )
                      {
                        v18[3] = 0LL;
                        v18[2] = (struct CIDLNode *)(v22 + 40);
                        if ( (v20 & 1) != 0 )
                        {
                          *(_DWORD *)v18 = v20 & 0xFFFFFFFE;
                        }
                        else if ( (v20 & 3) != 0 )
                        {
                          *(_DWORD *)v18 = v20 & 0xFFFFFFFC;
                        }
                        continue;
                      }
                      v39 = v20 & 0xFFFFFFF8;
                      *(_DWORD *)v18 = v39;
                      if ( (v39 & 8) != 0 )
                      {
                        v66 = CIDLTreeTraversor::Next(v19, v18 + 1);
                        v19 = (CIDLTreeTraversor *)(v18 + 4);
                        if ( !v66 )
                        {
LABEL_162:
                          v18[2] = (struct CIDLNode *)((char *)v18[1] + 40);
                          v18[3] = 0LL;
                        }
                      }
                    }
                    else if ( (v20 & 8) != 0 )
                    {
                      v67 = CIDLTreeTraversor::Next(v19, v18 + 1);
                      v19 = (CIDLTreeTraversor *)(v18 + 4);
                      if ( !v67 )
                        goto LABEL_162;
                      *(_DWORD *)v18 &= ~8u;
                    }
                  }
                  if ( *(_QWORD *)v19 )
                  {
                    g_pfn_DPA_DestroyCallback(*(HDPA *)v19, CQueueItem::AppliesTo, 0LL);
                    v18[4] = 0LL;
                    DPA_Destroy(0LL);
                    v18[4] = 0LL;
                  }
                  v23 = GetProcessHeap();
                  HeapFree(v23, 0, v18);
                  v5 = a3;
                  goto LABEL_38;
                }
                if ( (int)CIDLTreeTraversor::Initialize(v19, v17[1]) >= 0 )
                {
                  v19 = (CIDLTreeTraversor *)(v18 + 4);
                  goto LABEL_22;
                }
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v18, v65);
              }
            }
            v5 = a3;
LABEL_38:
            v7 = a1;
            v6 = 7;
            goto LABEL_39;
          }
          v16 = 4;
        }
        else
        {
          v77 = *(struct CIDLNode **)(a1 + 48);
          v16 = 15;
        }
        v78 = v16;
        goto LABEL_17;
      }
      v11 = 4;
    }
    else
    {
      v76 = v4;
      v11 = 15;
    }
    v78 = v11;
    goto LABEL_9;
  }
LABEL_39:
  if ( !v79 )
    return 1LL;
  v24 = *(CIDLNode **)(v7 + 56);
  if ( !v24 )
    return 1LL;
  if ( (int)CIDLNode::GetNode(v24, 0, v5, &v77, (enum IDLDATAF *)&v79) >= 0 && (v79 & 7) != 0 )
  {
    v25 = v77;
    v6 = v79 & 7;
  }
  else
  {
    v25 = 0LL;
    v77 = 0LL;
  }
  if ( !v25 )
    return 1LL;
  v26 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v27 = (struct CIDLNode **)v26;
  if ( !v26 )
    return 1LL;
  *(_DWORD *)v26 = v6;
  v28 = (CIDLTreeTraversor *)(v26 + 32);
  *((_QWORD *)v26 + 1) = v25;
  *((_QWORD *)v26 + 2) = 0LL;
  *((_QWORD *)v26 + 3) = 0LL;
  *((_QWORD *)v26 + 4) = 0LL;
  *((_QWORD *)v26 + 2) = (char *)v25 + 40;
  *((_QWORD *)v26 + 3) = 0LL;
  if ( (*v26 & 8) != 0 )
  {
    if ( (int)CIDLTreeTraversor::Initialize(v28, *((struct CIDLNode **)v26 + 1)) >= 0 )
    {
LABEL_59:
      v28 = (CIDLTreeTraversor *)(v27 + 4);
      goto LABEL_47;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v68);
    return 1LL;
  }
LABEL_47:
  if ( v27[1] )
  {
    while ( 1 )
    {
      v29 = *(_DWORD *)v27;
      if ( (*(_DWORD *)v27 & 0xF) == 0 && (v29 & 0x10000001) != 0x10000001 )
        goto LABEL_66;
      if ( (v29 & 0x10000001) == 0x10000001 )
        break;
      v30 = v27[3];
      if ( v30 || (v30 = v27[2]) != 0LL )
        v27[3] = *(struct CIDLNode **)v30;
      if ( v27[3] )
      {
        v31 = v27[3];
        if ( v31 )
          v31 = (struct CIDLNode *)((char *)v31 + 8);
        if ( (*(_DWORD *)v27 & *(_DWORD *)v31) != 0 )
        {
          v32 = *((_QWORD *)v31 + 1);
LABEL_57:
          v33 = TranslateAliasWithEvent(
                  0,
                  a3,
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v32 + 88),
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v32 + 8));
          v28 = (CIDLTreeTraversor *)(v27 + 4);
          v34 = v33;
          if ( !v33 )
            goto LABEL_47;
          CChangeNotify::SuspendResume(a1, a2, v33, 0LL);
          CoTaskMemFree(v34);
          goto LABEL_59;
        }
      }
      else if ( (v29 & 7) != 0 )
      {
        v35 = *((_QWORD *)v27[1] + 3);
        v27[1] = (struct CIDLNode *)v35;
        if ( v35 )
        {
          v27[3] = 0LL;
          v27[2] = (struct CIDLNode *)(v35 + 40);
          if ( (v29 & 1) != 0 )
          {
            *(_DWORD *)v27 = v29 & 0xFFFFFFFE;
          }
          else if ( (v29 & 3) != 0 )
          {
            *(_DWORD *)v27 = v29 & 0xFFFFFFFC;
          }
        }
        else
        {
          v36 = v29 & 0xFFFFFFF8;
          *(_DWORD *)v27 = v36;
          if ( (v36 & 8) != 0 )
          {
            v69 = CIDLTreeTraversor::Next(v28, v27 + 1);
            v28 = (CIDLTreeTraversor *)(v27 + 4);
            if ( !v69 )
            {
              v70 = v27[1];
              v27[3] = 0LL;
              v27[2] = (struct CIDLNode *)((char *)v70 + 40);
            }
          }
        }
      }
      else if ( (v29 & 8) != 0 )
      {
        v71 = CIDLTreeTraversor::Next(v28, v27 + 1);
        v28 = (CIDLTreeTraversor *)(v27 + 4);
        if ( v71 )
        {
          *(_DWORD *)v27 &= ~8u;
        }
        else
        {
          v72 = v27[1];
          v27[3] = 0LL;
          v27[2] = (struct CIDLNode *)((char *)v72 + 40);
        }
      }
      if ( !v27[1] )
        goto LABEL_66;
    }
    v32 = *((_QWORD *)v27[1] + 6);
    *(_DWORD *)v27 = v29 & 0xEFFFFFFE;
    goto LABEL_57;
  }
LABEL_66:
  if ( *(_QWORD *)v28 )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)v28, CQueueItem::AppliesTo, 0LL);
    v27[4] = 0LL;
    DPA_Destroy(0LL);
    v27[4] = 0LL;
  }
  v37 = GetProcessHeap();
  HeapFree(v37, 0, v27);
  return 1LL;
}
