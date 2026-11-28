/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180019C48 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101768 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180103BA0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800C7BC0 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104410 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x180104AE0 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180106930 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  bool v2; // zf
  CChangeNotify *v3; // r13
  struct _ITEMIDLIST_ABSOLUTE *v4; // rdi
  HDPA v5; // r14
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  CIDLMatchMany *v7; // rsi
  void *v8; // rdi
  int v9; // r12d
  __int64 v10; // rsi
  CFSInterruptSource *v11; // r15
  struct _DPA *v12; // rcx
  HANDLE ProcessHeap; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  CFSInterruptSource *v16; // rdi
  __int64 (__fastcall **v17)(CFSInterruptSource *__hidden, const struct _GUID *, void **); // rax
  int v18; // eax
  bool v19; // sf
  __int64 (__fastcall *v20)(CFSInterruptSource *__hidden, const struct _GUID *, void **); // r12
  int Interface; // eax
  unsigned int (*v22)(CFSInterruptSource *__hidden); // r13
  unsigned int (*v23)(CFSInterruptSource *__hidden); // r13
  unsigned int (*v24)(CFSInterruptSource *__hidden); // rbx
  _QWORD *v25; // rax
  int v26; // [rsp+20h] [rbp-60h]
  void *p; // [rsp+28h] [rbp-58h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v28; // [rsp+30h] [rbp-50h]
  int v29; // [rsp+38h] [rbp-48h]
  CFSInterruptSource *v30; // [rsp+40h] [rbp-40h] BYREF
  CChangeNotify *v31; // [rsp+48h] [rbp-38h]
  _QWORD v32[2]; // [rsp+50h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 6) == 0LL;
  v3 = this;
  v31 = this;
  if ( !v2 )
  {
    v28 = _ILCloneInterruptID(a2, 0LL, 0LL);
    v4 = v28;
    if ( v28 )
    {
      v5 = g_pfn_DPA_Create(2);
      if ( v5 )
      {
        if ( (int)CIDLTree::MatchMany(*((struct CIDLNode **)v3 + 6), 1, v28, (CIDLMatchMany **)&lpMem) >= 0 )
        {
          v7 = (CIDLMatchMany *)lpMem;
          while ( !(unsigned int)CIDLMatchMany::Next(v7, (__int64 *)&p, v6) )
          {
            v8 = p;
            (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
            DPA_InsertPtr(v5, 0x7FFFFFFF, v8);
          }
          v4 = v28;
          v9 = 0;
          v26 = 0;
          if ( *(int *)v5 > 0 )
          {
            v10 = 0LL;
            do
            {
              v11 = *(CFSInterruptSource **)(v10 + *((_QWORD *)v5 + 1));
              (*(void (__fastcall **)(CFSInterruptSource *, unsigned int *))(*(_QWORD *)v11 + 72LL))(v11, &v34);
              if ( !--v34 && (int)CIDLTree::RemoveData(*((CIDLTree **)v3 + 6), v4, (__int64)v11) >= 0 )
              {
                v14 = (_QWORD *)((char *)v3 + 64);
                v15 = 0LL;
                v32[0] = (char *)v3 + 64;
                while ( 1 )
                {
                  if ( v15 )
                  {
                    v15 = (_QWORD *)*v15;
                  }
                  else
                  {
                    if ( !v14 )
                      goto LABEL_43;
                    v15 = (_QWORD *)*v14;
                  }
                  v32[1] = v15;
                  if ( !v15 )
                    goto LABEL_43;
                  v16 = (CFSInterruptSource *)v15[1];
                  if ( v16 )
                  {
                    if ( v16 == v11 )
                      break;
                    v17 = *(__int64 (__fastcall ***)(CFSInterruptSource *__hidden, const struct _GUID *, void **))v16;
                    p = 0LL;
                    v30 = 0LL;
                    v18 = *v17 == CFSInterruptSource::QueryInterface
                        ? CFSInterruptSource::QueryInterface(v16, &GUID_00000000_0000_0000_c000_000000000046, &p)
                        : (*v17)(v16, &GUID_00000000_0000_0000_c000_000000000046, &p);
                    v19 = v18 < 0;
                    v14 = (_QWORD *)v32[0];
                    if ( !v19 )
                    {
                      v20 = **(__int64 (__fastcall ***)(CFSInterruptSource *__hidden, const struct _GUID *, void **))v11;
                      if ( v20 == CFSInterruptSource::QueryInterface )
                        Interface = CFSInterruptSource::QueryInterface(
                                      v11,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      (void **)&v30);
                      else
                        Interface = v20(v11, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v30);
                      v29 = Interface;
                      if ( Interface >= 0 )
                      {
                        v22 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v30 + 16LL);
                        if ( v22 == CFSInterruptSource::Release )
                          CFSInterruptSource::Release(v30);
                        else
                          ((void (__fastcall *)(CFSInterruptSource *))v22)(v30);
                      }
                      v23 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)p + 16LL);
                      if ( v23 == CFSInterruptSource::Release )
                        CFSInterruptSource::Release((CFSInterruptSource *)p);
                      else
                        ((void (__fastcall *)(void *))v23)(p);
                      v14 = (_QWORD *)v32[0];
                      if ( v29 >= 0 )
                      {
                        v14 = (_QWORD *)v32[0];
                        if ( p == v30 )
                          break;
                      }
                    }
                  }
                }
                v24 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v16 + 16LL);
                if ( v24 == CFSInterruptSource::Release )
                  CFSInterruptSource::Release(v16);
                else
                  ((void (__fastcall *)(CFSInterruptSource *))v24)(v16);
                v25 = CLinkedWalk<IChangeNotifySource *>::Remove((__int64)v32);
                if ( v25 )
                  CZeroInitNew::operator delete(v25);
LABEL_43:
                v9 = v26;
                v3 = v31;
                v4 = v28;
              }
              (*(void (__fastcall **)(CFSInterruptSource *, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, v34);
              ++v9;
              v10 += 8LL;
              v26 = v9;
            }
            while ( v9 < *(_DWORD *)v5 );
            v7 = (CIDLMatchMany *)lpMem;
          }
          if ( v7 )
          {
            v12 = (struct _DPA *)*((_QWORD *)v7 + 4);
            if ( v12 )
            {
              g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
              *((_QWORD *)v7 + 4) = 0LL;
              DPA_Destroy(0LL);
              *((_QWORD *)v7 + 4) = 0LL;
            }
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v7);
          }
        }
        g_pfn_DPA_DestroyCallback(v5, DPA_ReleaseCB<IUnknown>, 0LL);
      }
      CoTaskMemFree(v4);
    }
  }
}
