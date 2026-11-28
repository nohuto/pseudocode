/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18003C18C (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE7E4 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18002C68C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800337C0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035F60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x18003D5A4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18007C9D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18007DA98 (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // r15
  HDPA v4; // r13
  _QWORD *v5; // rbx
  struct CIDLNode **v6; // rdi
  int v7; // ecx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  void *v10; // rsi
  int v11; // r12d
  volatile signed __int32 *v12; // rbx
  __int64 v13; // r14
  __int64 (__fastcall ***v14)(__int64, __int64, volatile signed __int32 **); // rsi
  struct _DPA *v15; // rcx
  HANDLE v16; // rax
  struct CIDLNode *v17; // rax
  unsigned int v18; // eax
  int v19; // eax
  _QWORD *v20; // rdi
  __int64 (__fastcall ***v21)(__int64, __int64, volatile signed __int32 **); // rcx
  __int64 (__fastcall **v22)(__int64, __int64, volatile signed __int32 **); // rax
  __int64 (__fastcall *v23)(__int64, __int64, volatile signed __int32 **); // rax
  int v24; // eax
  __int64 (__fastcall *v25)(__int64, __int64, volatile signed __int32 **); // rax
  int v26; // eax
  int v27; // r14d
  void (*v28)(void); // rax
  void (*v29)(void); // rax
  __int64 v30; // rax
  void *v31; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v33; // ecx
  __int64 v34; // [rsp+30h] [rbp-50h]
  const struct _ITEMIDLIST_RELATIVE *v35; // [rsp+38h] [rbp-48h]
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v37[2]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v38; // [rsp+58h] [rbp-28h] BYREF
  volatile signed __int32 *v39; // [rsp+60h] [rbp-20h] BYREF
  CIDLNode *v40; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-10h] BYREF

  v38 = (volatile signed __int32 *)this;
  if ( !*((_QWORD *)this + 6) )
    return;
  v35 = _ILCloneInterruptID(a2, 0LL, 0LL);
  v3 = v35;
  if ( !v35 )
    return;
  v4 = g_pfn_DPA_Create(2);
  if ( !v4 )
    goto LABEL_25;
  if ( (int)CIDLTree::MatchMany(*((struct CIDLNode **)this + 6), 1, v35, (CIDLMatchMany **)&lpMem) < 0 )
    goto LABEL_24;
  v5 = lpMem;
  v6 = (struct CIDLNode **)((char *)lpMem + 8);
  while ( *v6 )
  {
    v7 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0xF) == 0 && (v7 & 0x10000001) != 0x10000001 )
      break;
    if ( (v7 & 0x10000001) == 0x10000001 )
    {
      v10 = (void *)*((_QWORD *)*v6 + 6);
      *(_DWORD *)v5 = v7 & 0xEFFFFFFE;
LABEL_14:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
      DPA_InsertPtr(v4, 0x7FFFFFFF, v10);
    }
    else
    {
      v8 = (_QWORD *)v5[3];
      if ( v8 || (v8 = (_QWORD *)v5[2]) != 0LL )
        v5[3] = *v8;
      if ( v5[3] )
      {
        v9 = v5[3];
        if ( (*(_DWORD *)(v9 + 8) & *(_DWORD *)v5) != 0 )
        {
          v10 = *(void **)(v9 + 16);
          goto LABEL_14;
        }
      }
      else if ( (v7 & 7) != 0 )
      {
        v17 = (struct CIDLNode *)*((_QWORD *)*v6 + 3);
        *v6 = v17;
        if ( v17 )
        {
          v5[3] = 0LL;
          v5[2] = (char *)v17 + 40;
          if ( (v7 & 1) != 0 )
          {
            v18 = v7 & 0xFFFFFFFE;
            goto LABEL_33;
          }
          if ( (v7 & 3) != 0 )
          {
            v18 = v7 & 0xFFFFFFFC;
LABEL_33:
            *(_DWORD *)v5 = v18;
          }
        }
        else
        {
          v33 = v7 & 0xFFFFFFF8;
          *(_DWORD *)v5 = v33;
          if ( (v33 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v5 + 4), v6) )
          {
LABEL_64:
            v5[2] = (char *)*v6 + 40;
            v5[3] = 0LL;
          }
        }
      }
      else if ( (v7 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v5 + 4), v6) )
          goto LABEL_64;
        *(_DWORD *)v5 &= ~8u;
      }
    }
  }
  v11 = 0;
  if ( *(int *)v4 > 0 )
  {
    v12 = v38;
    v13 = 0LL;
    v34 = 0LL;
    do
    {
      v14 = *(__int64 (__fastcall ****)(__int64, __int64, volatile signed __int32 **))(v13 + *((_QWORD *)v4 + 1));
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **), unsigned int *))(*v14)[9])(
        v14,
        &v41);
      if ( !--v41 )
      {
        v19 = (int)CIDLNode::GetNode(*((CIDLNode **)v12 + 6), 0, v3, &v40, 0LL) < 0
            ? -2147418113
            : CIDLNode::_RemoveData(v40, (__int64)v14);
        if ( v19 >= 0 )
        {
          v20 = 0LL;
          v37[0] = v12 + 16;
          while ( 1 )
          {
            if ( v20 )
            {
              v20 = (_QWORD *)*v20;
            }
            else
            {
              if ( v12 == (volatile signed __int32 *)-64LL )
                goto LABEL_57;
              v20 = (_QWORD *)*((_QWORD *)v12 + 8);
            }
            v37[1] = v20;
            if ( !v20 )
              goto LABEL_57;
            v21 = (__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **))v20[1];
            if ( v21 )
            {
              if ( v21 == v14 )
                break;
              v22 = *v21;
              v38 = 0LL;
              v39 = 0LL;
              v23 = *v22;
              v24 = (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface
                  ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                      (__int64)v21,
                      (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                      &v38)
                  : v23((__int64)v21, (__int64)&GUID_00000000_0000_0000_c000_000000000046, &v38);
              if ( v24 >= 0 )
              {
                v25 = **v14;
                if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface )
                  v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                          (__int64)v14,
                          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                          &v39);
                else
                  v26 = v25((__int64)v14, (__int64)&GUID_00000000_0000_0000_c000_000000000046, &v39);
                v27 = v26;
                if ( v26 >= 0 )
                {
                  v28 = *(void (**)(void))(*(_QWORD *)v39 + 16LL);
                  if ( (char *)v28 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(v39);
                  else
                    v28();
                }
                v29 = *(void (**)(void))(*(_QWORD *)v38 + 16LL);
                if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(v38);
                else
                  v29();
                if ( v27 >= 0 && v38 == v39 )
                  break;
              }
            }
          }
          v30 = CLinkedWalk<CIDLNode>::Remove(v37);
          v31 = (void *)v30;
          if ( v30 )
          {
            Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(v30 + 8);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v31);
          }
LABEL_57:
          v3 = v35;
          v13 = v34;
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, volatile signed __int32 **), _QWORD))(*v14)[10])(
        v14,
        v41);
      v13 += 8LL;
      ++v11;
      v34 = v13;
    }
    while ( v11 < *(_DWORD *)v4 );
    v5 = lpMem;
  }
  v15 = (struct _DPA *)v5[4];
  if ( v15 )
  {
    g_pfn_DPA_DestroyCallback(v15, CQueueItem::AppliesTo, 0LL);
    v5[4] = 0LL;
    DPA_Destroy(0LL);
    v5[4] = 0LL;
  }
  v16 = GetProcessHeap();
  HeapFree(v16, 0, v5);
LABEL_24:
  g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IUnknown>, 0LL);
LABEL_25:
  CoTaskMemFree(v3);
}
