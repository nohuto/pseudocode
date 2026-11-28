/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0
 * Callers:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800FCC18 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800FF31C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180005A94 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800C764C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800FC140 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104410 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180104600 (-Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18010504C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802201B4 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(__int64 a1, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE *a3, int a4)
{
  struct CIDLNode *v4; // rbx
  __int64 v5; // rax
  int v6; // esi
  const struct _ITEMIDLIST_RELATIVE *v7; // rdi
  _QWORD *Kid; // rax
  int v9; // eax
  char *v10; // rax
  _QWORD *v11; // rdi
  __int64 *v12; // r9
  struct CIDLNode **v13; // rsi
  HDPA *v14; // r10
  unsigned int v15; // edx
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, _QWORD); // rsi
  HANDLE v20; // rax
  int v21; // edi
  const struct _ITEMIDLIST_RELATIVE *v22; // rbx
  struct CIDLNode *v23; // rsi
  _QWORD *v24; // rax
  char v25; // al
  struct CIDLNode **v26; // rax
  struct CIDLNode **v27; // rbx
  CIDLTreeTraversor *v28; // r8
  int v29; // ecx
  struct CIDLNode *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  HANDLE ProcessHeap; // rax
  unsigned int v35; // ecx
  int v36; // ecx
  struct CIDLNode *v37; // rax
  int v38; // eax
  struct CIDLNode *v39; // rcx
  __int64 v40; // rcx
  LPVOID **v41; // rsi
  int Interface; // eax
  struct CIDLNode *v43; // rcx
  char *v44; // rbx
  int v45; // ecx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  struct _ITEMIDLIST_ABSOLUTE *v49; // rax
  struct _ITEMIDLIST_ABSOLUTE *v50; // rdi
  int v51; // ecx
  __int64 v52; // rax
  unsigned int v53; // ecx
  struct _DPA *v54; // rcx
  HANDLE v55; // rax
  struct _DPA *v56; // rcx
  struct CIDLNode *v57; // rax
  unsigned int v58; // ecx
  _WORD *v59; // rax
  _WORD *v60; // rax
  int v61; // eax
  __int64 v62; // rax
  unsigned int v63; // edx
  int v64; // eax
  int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rax
  BOOL v68; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v69; // [rsp+38h] [rbp-48h]
  unsigned int v70; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h] BYREF
  __int64 v72; // [rsp+50h] [rbp-30h]
  struct CIDLNode *v73; // [rsp+58h] [rbp-28h] BYREF
  int v74; // [rsp+60h] [rbp-20h]
  struct CIDLNode *v75; // [rsp+68h] [rbp-18h] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  v5 = a1;
  v74 = a4;
  v69 = a3;
  v70 = a2;
  v72 = a1;
  if ( v4 )
  {
    v6 = 1;
    v7 = a3;
    if ( (a2 & 2) != 0 )
      v6 = 8;
    if ( a3 && *(_WORD *)a3 )
    {
      v75 = 0LL;
      Kid = CIDLNode::_GetKid(v4, a3);
      if ( Kid
        && (++*((_DWORD *)Kid + 2),
            v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7),
            (int)CIDLNode::GetNode((IMalloc **)Kid + 1, 0, v7, (IMalloc ***)&v75, (enum IDLDATAF *)&v68) >= 0) )
      {
        v9 = v68;
        v4 = v75;
        a3 = v69;
      }
      else
      {
        v75 = v4;
        v59 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
        if ( v59 && *v59 )
        {
          a3 = v69;
          v9 = 4;
          v68 = 4;
        }
        else
        {
          a3 = v69;
          v9 = 6;
          v68 = 6;
        }
      }
    }
    else
    {
      v9 = 15;
      v75 = v4;
      v68 = 15;
    }
    if ( (v9 & v6) != 0 )
    {
      v6 &= v9 | 0x10000008;
    }
    else
    {
      v4 = 0LL;
      v75 = 0LL;
    }
    if ( !v4 )
    {
LABEL_34:
      v21 = 7;
      v22 = a3;
      v23 = *(struct CIDLNode **)(v72 + 48);
      if ( a3 && *(_WORD *)a3 )
      {
        v73 = 0LL;
        v24 = CIDLNode::_GetKid(v23, a3);
        if ( v24
          && (++*((_DWORD *)v24 + 2),
              v22 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v69 + *(unsigned __int16 *)v69),
              (int)CIDLNode::GetNode((IMalloc **)v24 + 1, 0, v22, (IMalloc ***)&v73, (enum IDLDATAF *)&v68) >= 0) )
        {
          a3 = v69;
          LODWORD(v75) = v68;
          v23 = v73;
          v25 = v68;
        }
        else
        {
          v73 = v23;
          v60 = (_WORD *)((char *)v22 + *(unsigned __int16 *)v22);
          if ( v60 && *v60 )
          {
            a3 = v69;
            v25 = 4;
            v68 = 4;
          }
          else
          {
            a3 = v69;
            v25 = 6;
            v68 = 6;
          }
        }
      }
      else
      {
        v25 = 15;
        v73 = *(struct CIDLNode **)(v72 + 48);
        v68 = 15;
      }
      if ( (v25 & 7) != 0 )
      {
        v21 = v25 & 7;
      }
      else
      {
        v23 = 0LL;
        v73 = 0LL;
      }
      if ( !v23 )
        goto LABEL_61;
      v26 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = v26;
      if ( v26 )
      {
        *(_DWORD *)v26 = v21;
        v28 = (CIDLTreeTraversor *)(v26 + 4);
        v26[1] = v23;
        v26[2] = 0LL;
        v26[3] = 0LL;
        v26[4] = 0LL;
        v26[2] = (struct CIDLNode *)((char *)v23 + 40);
        v26[3] = 0LL;
        if ( (*(_BYTE *)v26 & 8) == 0 )
        {
LABEL_44:
          while ( v27[1] )
          {
            v29 = *(_DWORD *)v27;
            if ( (*(_DWORD *)v27 & 0xF) == 0 && (v29 & 0x10000001) != 0x10000001 )
              break;
            if ( (v29 & 0x10000001) == 0x10000001 )
            {
              v41 = (LPVOID **)*((_QWORD *)v27[1] + 6);
              *(_DWORD *)v27 &= 0xEFFFFFFE;
LABEL_76:
              lpMem = **v41;
              if ( lpMem == CFSInterruptSource::QueryInterface )
                Interface = CFSInterruptSource::QueryInterface(
                              (CFSInterruptSource *)v41,
                              &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                              (void **)&v75);
              else
                Interface = ((__int64 (__fastcall *)(LPVOID **, GUID *, struct CIDLNode **))lpMem)(
                              v41,
                              &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                              &v75);
              v28 = (CIDLTreeTraversor *)(v27 + 4);
              if ( Interface >= 0 )
              {
                lpMem = *(LPVOID *)(*(_QWORD *)v75 + 88LL);
                if ( lpMem == CFSInterruptSource::SuspendChild )
                  CFSInterruptSource::SuspendChild(v75, v70, v69, 0LL);
                else
                  ((void (__fastcall *)(struct CIDLNode *, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))lpMem)(
                    v75,
                    v70,
                    v69,
                    0LL);
                lpMem = *(LPVOID *)(*(_QWORD *)v75 + 16LL);
                if ( lpMem == CFSInterruptSource::Release )
                  CFSInterruptSource::Release(v75);
                else
                  ((void (__fastcall *)(struct CIDLNode *))lpMem)(v75);
                goto LABEL_83;
              }
              continue;
            }
            v30 = v27[3];
            if ( v30 || (v30 = v27[2]) != 0LL )
              v27[3] = *(struct CIDLNode **)v30;
            if ( v27[3] )
            {
              v39 = v27[3];
              if ( v39 )
                v40 = (__int64)v39 + 8;
              else
                v40 = 0LL;
              if ( (*(_DWORD *)v27 & *(_DWORD *)v40) != 0 )
              {
                v41 = *(LPVOID ***)(v40 + 8);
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
                  v64 = CIDLTreeTraversor::Next(v28, v27 + 1);
                  v28 = (CIDLTreeTraversor *)(v27 + 4);
                  if ( !v64 )
                  {
LABEL_151:
                    v27[2] = (struct CIDLNode *)((char *)v27[1] + 40);
                    v27[3] = 0LL;
                  }
                }
              }
              else if ( (v31 & 8) != 0 )
              {
                v65 = CIDLTreeTraversor::Next(v28, v27 + 1);
                v28 = (CIDLTreeTraversor *)(v27 + 4);
                if ( !v65 )
                  goto LABEL_151;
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
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v27);
          goto LABEL_60;
        }
        if ( (int)CIDLTreeTraversor::Initialize((HDPA *)v28, v26[1]) >= 0 )
        {
LABEL_83:
          v28 = (CIDLTreeTraversor *)(v27 + 4);
          goto LABEL_44;
        }
        CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v63);
      }
LABEL_60:
      a3 = v69;
LABEL_61:
      v5 = v72;
      goto LABEL_62;
    }
    v10 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *(_DWORD *)v10 = v6;
      v12 = (__int64 *)(v10 + 16);
      *((_QWORD *)v10 + 1) = v4;
      v13 = (struct CIDLNode **)(v10 + 8);
      v14 = (HDPA *)(v10 + 32);
      *((_QWORD *)v10 + 4) = 0LL;
      *((_QWORD *)v10 + 2) = (char *)v4 + 40;
      *((_QWORD *)v10 + 3) = 0LL;
      if ( (*v10 & 8) != 0 )
      {
        if ( (int)CIDLTreeTraversor::Initialize(v14, *v13) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v11, v15);
          goto LABEL_33;
        }
LABEL_26:
        v12 = v11 + 2;
        v14 = (HDPA *)(v11 + 4);
      }
      if ( *v13 )
      {
        while ( 1 )
        {
          v16 = *(_DWORD *)v11;
          if ( (*(_DWORD *)v11 & 0xF) == 0 && (v16 & 0x10000001) != 0x10000001 )
            goto LABEL_30;
          if ( (v16 & 0x10000001) == 0x10000001 )
            break;
          if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)v12) )
          {
            v17 = v12[1];
            if ( v17 )
              v17 += 8LL;
            if ( (*(_DWORD *)v17 & *(_DWORD *)v11) != 0 )
            {
              v18 = *(_QWORD *)(v17 + 8);
LABEL_23:
              v19 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 56LL);
              if ( (char *)v19 == (char *)CFSInterruptSource::Suspend )
                CFSInterruptSource::Suspend(v18, v70);
              else
                v19(v18, v70);
              v13 = (struct CIDLNode **)(v11 + 1);
              goto LABEL_26;
            }
          }
          else
          {
            v36 = *(_DWORD *)v11;
            if ( (*(_DWORD *)v11 & 7) != 0 )
            {
              v37 = (struct CIDLNode *)*((_QWORD *)*v13 + 3);
              *v13 = v37;
              if ( v37 )
              {
                v12[1] = 0LL;
                *v12 = (__int64)v37 + 40;
                v38 = *(_DWORD *)v11;
                if ( (*(_DWORD *)v11 & 1) != 0 )
                {
                  *(_DWORD *)v11 = v38 & 0xFFFFFFFE;
                }
                else if ( (v38 & 3) != 0 )
                {
                  *(_DWORD *)v11 = v38 & 0xFFFFFFFC;
                }
              }
              else
              {
                v58 = v36 & 0xFFFFFFF8;
                *(_DWORD *)v11 = v58;
                if ( (v58 & 8) != 0 )
                {
                  v61 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)v14, v13);
                  v12 = v11 + 2;
                  v14 = (HDPA *)(v11 + 4);
                  if ( !v61 )
                  {
                    v62 = (__int64)*v13 + 40;
                    v11[3] = 0LL;
                    *v12 = v62;
                  }
                }
              }
            }
            else if ( (v36 & 8) != 0 )
            {
              v56 = *v14;
              if ( *v14 && *(int *)v56 > 0 )
              {
                v57 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v56, *(_DWORD *)v56 - 1);
                v12 = v11 + 2;
                v14 = (HDPA *)(v11 + 4);
              }
              else
              {
                v57 = 0LL;
              }
              *v13 = v57;
              if ( v57 )
              {
                v12[1] = 0LL;
                *v12 = (__int64)v57 + 40;
              }
              else
              {
                *(_DWORD *)v11 &= ~8u;
              }
            }
          }
          if ( !*v13 )
            goto LABEL_30;
        }
        v18 = *((_QWORD *)*v13 + 6);
        *(_DWORD *)v11 &= 0xEFFFFFFE;
        goto LABEL_23;
      }
LABEL_30:
      if ( *v14 )
      {
        g_pfn_DPA_DestroyCallback(*v14, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        v11[4] = 0LL;
        DPA_Destroy(0LL);
        v11[4] = 0LL;
      }
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v11);
    }
LABEL_33:
    a3 = v69;
    goto LABEL_34;
  }
LABEL_62:
  if ( v74 )
  {
    v43 = *(struct CIDLNode **)(v5 + 56);
    if ( v43 )
    {
      if ( (int)CIDLTree::MatchMany(v43, 7, a3, (CIDLMatchMany **)&lpMem) >= 0 )
      {
        v44 = (char *)lpMem;
        while ( 2 )
        {
          if ( *((_QWORD *)v44 + 1) )
          {
            while ( 1 )
            {
              v45 = *(_DWORD *)v44;
              if ( (*(_DWORD *)v44 & 0xF) == 0 && (v45 & 0x10000001) != 0x10000001 )
                goto LABEL_106;
              if ( (v45 & 0x10000001) == 0x10000001 )
                break;
              v46 = (_QWORD *)*((_QWORD *)v44 + 3);
              if ( v46 || (v46 = (_QWORD *)*((_QWORD *)v44 + 2)) != 0LL )
                *((_QWORD *)v44 + 3) = *v46;
              if ( *((_QWORD *)v44 + 3) )
              {
                v47 = *((_QWORD *)v44 + 3);
                if ( v47 )
                  v47 += 8LL;
                if ( (*(_DWORD *)v47 & *(_DWORD *)v44) != 0 )
                {
                  v48 = *(_QWORD *)(v47 + 8);
                  goto LABEL_98;
                }
              }
              else
              {
                v51 = *(_DWORD *)v44;
                if ( (*(_DWORD *)v44 & 7) != 0 )
                {
                  v52 = *(_QWORD *)(*((_QWORD *)v44 + 1) + 24LL);
                  *((_QWORD *)v44 + 1) = v52;
                  if ( v52 )
                  {
                    *((_QWORD *)v44 + 3) = 0LL;
                    *((_QWORD *)v44 + 2) = v52 + 40;
                    if ( (v51 & 1) != 0 )
                    {
                      *(_DWORD *)v44 = v51 & 0xFFFFFFFE;
                    }
                    else if ( (v51 & 3) != 0 )
                    {
                      *(_DWORD *)v44 = v51 & 0xFFFFFFFC;
                    }
                  }
                  else
                  {
                    v53 = v51 & 0xFFFFFFF8;
                    *(_DWORD *)v44 = v53;
                    if ( (v53 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next(
                                          (CIDLTreeTraversor *)(v44 + 32),
                                          (struct CIDLNode **)v44 + 1) )
                    {
                      v66 = *((_QWORD *)v44 + 1);
                      *((_QWORD *)v44 + 3) = 0LL;
                      *((_QWORD *)v44 + 2) = v66 + 40;
                    }
                  }
                }
                else if ( (v51 & 8) != 0 )
                {
                  if ( (unsigned int)CIDLTreeTraversor::Next(
                                       (CIDLTreeTraversor *)(v44 + 32),
                                       (struct CIDLNode **)v44 + 1) )
                  {
                    *(_DWORD *)v44 &= ~8u;
                  }
                  else
                  {
                    v67 = *((_QWORD *)v44 + 1);
                    *((_QWORD *)v44 + 3) = 0LL;
                    *((_QWORD *)v44 + 2) = v67 + 40;
                  }
                }
              }
              if ( !*((_QWORD *)v44 + 1) )
                goto LABEL_106;
            }
            v48 = *(_QWORD *)(*((_QWORD *)v44 + 1) + 48LL);
            *(_DWORD *)v44 &= 0xEFFFFFFE;
LABEL_98:
            v49 = TranslateAliasWithEvent(
                    0,
                    v69,
                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v48 + 88),
                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v48 + 8));
            v50 = v49;
            if ( v49 )
            {
              CChangeNotify::SuspendResume(v72, v70, v49);
              CoTaskMemFree(v50);
            }
            continue;
          }
          break;
        }
LABEL_106:
        v54 = (struct _DPA *)*((_QWORD *)v44 + 4);
        if ( v54 )
        {
          g_pfn_DPA_DestroyCallback(v54, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          *((_QWORD *)v44 + 4) = 0LL;
          DPA_Destroy(0LL);
          *((_QWORD *)v44 + 4) = 0LL;
        }
        v55 = GetProcessHeap();
        HeapFree(v55, 0, v44);
      }
    }
  }
  return 1LL;
}
