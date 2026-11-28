/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E8234
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800E4B50 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800E9F64 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C5E0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800EADAC (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800FCAD0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r13d
  const struct _ITEMIDLIST_RELATIVE *v4; // r15
  struct _DPA *v5; // r12
  int v6; // esi
  struct CIDLNode *v7; // rdi
  int v8; // r14d
  struct _DPA **v9; // rax
  struct _DPA **v10; // rbx
  _QWORD *v11; // rdi
  int v12; // ecx
  struct _DPA *v13; // rax
  struct _DPA *v14; // rcx
  __int64 v15; // rcx
  void *v16; // rsi
  __int64 v17; // r12
  __int64 v18; // r14
  struct _DPA *v19; // rcx
  HANDLE ProcessHeap; // rax
  int v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  _QWORD *v25; // rdi
  int (__fastcall ***v26)(__int64, GUID *, __int64 *); // rsi
  int (__fastcall **v27)(__int64, GUID *, __int64 *); // rax
  int v28; // r12d
  _QWORD *v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // [rsp+30h] [rbp-49h]
  const struct _ITEMIDLIST_RELATIVE *v32; // [rsp+38h] [rbp-41h]
  struct _DPA **v33; // [rsp+40h] [rbp-39h]
  HDPA v34; // [rsp+48h] [rbp-31h]
  _QWORD v36[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v37; // [rsp+68h] [rbp-11h] BYREF
  __int64 v38; // [rsp+70h] [rbp-9h] BYREF
  struct CIDLNode *v39; // [rsp+78h] [rbp-1h] BYREF
  CIDLNode *v40; // [rsp+80h] [rbp+7h] BYREF
  unsigned int v41; // [rsp+88h] [rbp+Fh] BYREF
  int v42; // [rsp+8Ch] [rbp+13h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 6) )
    return;
  v32 = _ILCloneInterruptID(a2, 0LL, 0LL);
  v4 = v32;
  if ( !v32 )
    return;
  v34 = g_pfn_DPA_Create(2);
  v5 = v34;
  if ( !v34 )
    goto LABEL_36;
  v6 = 1;
  if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 0, v32, &v39, (enum IDLDATAF *)&v42) >= 0 && (v42 & 1) != 0 )
  {
    v7 = v39;
    v6 = v42 & 1;
  }
  else
  {
    v7 = 0LL;
    v39 = 0LL;
  }
  if ( !v7 )
  {
    v8 = -2147467259;
    goto LABEL_69;
  }
  v8 = -2147024882;
  v9 = (struct _DPA **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v33 = v9;
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = v6;
    v9[1] = v7;
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[2] = (struct CIDLNode *)((char *)v7 + 40);
    v9[3] = 0LL;
  }
  else
  {
    v10 = 0LL;
    v33 = 0LL;
  }
  if ( !v10 )
    goto LABEL_13;
  if ( (*(_BYTE *)v10 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v10 + 4, v10[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'(v10);
LABEL_69:
    v10 = 0LL;
    v33 = 0LL;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_13:
  if ( v8 < 0 )
    goto LABEL_35;
  v11 = v10 + 1;
  while ( *v11 )
  {
    v12 = *(_DWORD *)v10;
    if ( (*(_DWORD *)v10 & 0xF) == 0 && (v12 & 0x10000001) != 0x10000001 )
      break;
    if ( (v12 & 0x10000001) == 0x10000001 )
    {
      v16 = *(void **)(*v11 + 48LL);
      *(_DWORD *)v10 &= 0xEFFFFFFE;
LABEL_25:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
      DPA_InsertPtr(v34, 0x7FFFFFFF, v16);
    }
    else
    {
      v13 = v10[3];
      if ( v13 || (v13 = v10[2]) != 0LL )
        v10[3] = *(struct _DPA **)v13;
      if ( v10[3] )
      {
        v14 = v10[3];
        if ( v14 )
          v15 = (__int64)v14 + 8;
        else
          v15 = 0LL;
        if ( (*(_DWORD *)v15 & *(_DWORD *)v10) != 0 )
        {
          v16 = *(void **)(v15 + 8);
          goto LABEL_25;
        }
      }
      else
      {
        v21 = *(_DWORD *)v10;
        if ( (*(_DWORD *)v10 & 7) != 0 )
        {
          v22 = *(_QWORD *)(*v11 + 24LL);
          *v11 = v22;
          if ( v22 )
          {
            v10[3] = 0LL;
            v10[2] = (struct _DPA *)(v22 + 40);
            if ( (v21 & 1) != 0 )
            {
              v23 = v21 & 0xFFFFFFFE;
              goto LABEL_44;
            }
            if ( (v21 & 3) != 0 )
            {
              v23 = v21 & 0xFFFFFFFC;
LABEL_44:
              *(_DWORD *)v10 = v23;
            }
          }
          else
          {
            v30 = v21 & 0xFFFFFFF8;
            *(_DWORD *)v10 = v30;
            if ( (v30 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v10 + 4), v10 + 1) )
            {
LABEL_75:
              v10[2] = (struct _DPA *)(*v11 + 40LL);
              v10[3] = 0LL;
            }
          }
        }
        else if ( (v21 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v10 + 4), v10 + 1) )
            goto LABEL_75;
          *(_DWORD *)v10 &= ~8u;
        }
      }
    }
  }
  if ( *(int *)v34 > 0 )
  {
    v17 = 0LL;
    v31 = 0LL;
    do
    {
      v18 = *(_QWORD *)(v17 + *((_QWORD *)v34 + 1));
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 72LL))(v18, &v41);
      if ( !--v41 )
      {
        v24 = (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 0, v4, &v40, 0LL) < 0
            ? -2147418113
            : CIDLNode::_RemoveData(v40, v18);
        if ( v24 >= 0 )
        {
          v25 = 0LL;
          v36[0] = (char *)this + 64;
          while ( 1 )
          {
            if ( v25 )
            {
              v25 = (_QWORD *)*v25;
            }
            else
            {
              if ( this == (CChangeNotify *)-64LL )
                goto LABEL_61;
              v25 = (_QWORD *)*((_QWORD *)this + 8);
            }
            v36[1] = v25;
            if ( !v25 )
              goto LABEL_61;
            v26 = (int (__fastcall ***)(__int64, GUID *, __int64 *))v25[1];
            if ( v26 )
            {
              if ( v26 == (int (__fastcall ***)(__int64, GUID *, __int64 *))v18 )
                break;
              v27 = *v26;
              v38 = 0LL;
              v37 = 0LL;
              if ( (*v27)((__int64)v26, &GUID_00000000_0000_0000_c000_000000000046, &v38) >= 0 )
              {
                v28 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
                        v18,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &v37);
                if ( v28 >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                if ( v28 >= 0 && v38 == v37 )
                  break;
              }
            }
          }
          ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v26)[2])(v26);
          v29 = CLinkedWalk<IChangeNotifySource *>::Remove((__int64)v36);
          if ( v29 )
            CZeroInitNew::operator delete(v29);
LABEL_61:
          v4 = v32;
          v17 = v31;
        }
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 80LL))(v18, v41);
      v17 += 8LL;
      ++v2;
      v31 = v17;
    }
    while ( v2 < *(_DWORD *)v34 );
    v10 = v33;
    v5 = v34;
  }
  v19 = v10[4];
  if ( v19 )
  {
    g_pfn_DPA_DestroyCallback(v19, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    v10[4] = 0LL;
    DPA_Destroy(0LL);
    v10[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v10);
LABEL_35:
  g_pfn_DPA_DestroyCallback(v5, DPA_ReleaseCB<IChildId>, 0LL);
LABEL_36:
  CoTaskMemFree(v4);
}
