/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804688E0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x180074954 (-Release@CEventResult@@QEAAKXZ.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180093E28 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     DPA_SetPtr @ 0x18013F210 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC3D4 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC424 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x18044C084 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x180469134 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x1804691C8 (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x180469440 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x180469620 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18046A584 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18046AD4C (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18046BA64 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18046C118 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x18046C398 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18046C3F4 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18046C4B0 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046C5E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // rdi
  int v5; // esi
  int started; // r14d
  unsigned int *v7; // rbx
  int v8; // eax
  struct _DPA *v9; // rdi
  int v10; // r13d
  int i; // r12d
  PVOID Ptr; // rax
  __int64 v13; // rcx
  HDSA *v14; // rcx
  unsigned int v15; // r8d
  int ShouldPostBatch; // eax
  unsigned int v17; // eax
  int v18; // ecx
  int **v19; // rbx
  _DWORD *v20; // rax
  int v21; // eax
  int *v22; // rax
  int v23; // eax
  _BYTE *v25; // [rsp+20h] [rbp-59h]
  struct _DSA *v26; // [rsp+30h] [rbp-49h] BYREF
  struct _DSA *v27; // [rsp+38h] [rbp-41h] BYREF
  unsigned int TickCount; // [rsp+40h] [rbp-39h]
  HDPA hdpa; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+50h] [rbp-29h] BYREF
  struct IShellFolder2 *v31; // [rsp+58h] [rbp-21h]
  int v32; // [rsp+60h] [rbp-19h]
  CEnumLock *v33; // [rsp+68h] [rbp-11h] BYREF
  void *p; // [rsp+70h] [rbp-9h] BYREF
  CEventResult *v35; // [rsp+78h] [rbp-1h] BYREF
  struct IItemStoreOwner *v36; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v37[8]; // [rsp+88h] [rbp+Fh] BYREF

  v32 = a3;
  v3 = a2;
  v31 = a2;
  CEnumTask::_EmptyViewForIncrEnum((HDSA *)this);
  v5 = 0;
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v36);
  if ( started >= 0 )
  {
    started = CEnumTask::_StartEnumThread(this, &v35, &v33);
    if ( started >= 0 )
    {
      v7 = 0LL;
      TickCount = 0;
      v8 = 0;
      v26 = 0LL;
      v30 = 0;
      v27 = 0LL;
LABEL_4:
      if ( !v8 )
      {
        WaitForSingleObject(*((HANDLE *)v35 + 1), *((_DWORD *)this + 38));
        started = CEnumTask::_ShouldQuit(this);
        if ( started >= 0 )
        {
          hdpa = 0LL;
          while ( 1 )
          {
            if ( (unsigned int)CEnumLock::NextItemBatch((__int64)v33, (int **)&hdpa, &v30) )
              goto LABEL_33;
            v9 = hdpa;
            if ( hdpa )
              v10 = *(_DWORD *)hdpa;
            else
              v10 = 0;
            for ( i = 0; started >= 0 && i < v10; ++i )
            {
              started = CEnumTask::_ShouldQuit(this);
              if ( started < 0 )
                continue;
              if ( v7
                || (TickCount = GetTickCount(),
                    CDSA_Base<tagITEMKEY>::Create(&v26, 256),
                    (v7 = (unsigned int *)v26) != 0LL) )
              {
                Ptr = g_pfn_DPA_GetPtr(v9, i);
                v13 = *((_QWORD *)this + 15);
                p = Ptr;
                v25 = v37;
                started = ItemStore_StealToInsertItem(v13, (struct _ITEMID_CHILD **)&p);
                if ( started >= 0 )
                {
                  if ( v32 )
                    CEnumTask::_FilterItem(
                      (struct IViewStateInfo **)this,
                      v36,
                      (const struct tagITEMKEY *)v37,
                      (IShellFolder *)v31);
                  if ( (FlagsFromItemKeyAndStore((__int64)v36, (__int64)v37) & 2) != 0 )
                  {
                    if ( !v27 && !CDSA_Base<tagITEMKEY>::Create(&v27, 256) )
                    {
                      started = -2147024882;
                      goto LABEL_28;
                    }
                    v14 = &v27;
                  }
                  else
                  {
                    v14 = &v26;
                  }
                  started = CDSA_Base<tagITEMKEY>::AppendItem(v14, v37, 0LL);
                  if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v7) )
                  {
                    CEnumTask::_IncrFillEnumToView(this, 0);
                    CDSA_Base<_tagpropertykey>::Destroy(&v26);
                    CDSA_Base<_tagpropertykey>::Destroy(&v27);
                    v7 = (unsigned int *)v26;
                  }
                }
LABEL_28:
                g_pfn_DPA_SetPtr(v9, i, p);
                continue;
              }
              started = -2147024882;
            }
            CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(&hdpa);
            if ( started < 0 )
            {
LABEL_33:
              if ( started < 0 )
              {
                v3 = v31;
              }
              else
              {
                if ( v7 )
                  v15 = *v7;
                else
                  v15 = 0;
                ShouldPostBatch = CEnumTask::_ShouldPostBatch(this, TickCount, v15);
                v3 = v31;
                if ( ShouldPostBatch )
                {
                  CEnumTask::_IncrFillEnumToView(this, 0);
                  CDSA_Base<_tagpropertykey>::Destroy(&v26);
                  CDSA_Base<_tagpropertykey>::Destroy(&v27);
                  v7 = (unsigned int *)v26;
                }
              }
              if ( hdpa )
              {
                CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
                  &hdpa,
                  (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo,
                  0LL);
                DPA_Destroy(hdpa);
              }
              if ( started >= 0 )
              {
                v8 = v30;
                goto LABEL_4;
              }
              break;
            }
          }
        }
      }
      if ( started == -2147023673 )
        CEnumLock::SetState((__int64)v33, 2);
      if ( started >= 0 )
      {
        v17 = v7 ? *v7 : 0;
        if ( v17 || (!v27 ? (v18 = 0) : (v18 = *(_DWORD *)v27), v18 || (*((_BYTE *)this + 172) & 2) != 0) )
          CEnumTask::_IncrFillEnumToView(this, 1);
      }
      CDSA_Base<_tagpropertykey>::Destroy(&v26);
      CDSA_Base<_tagpropertykey>::Destroy(&v27);
      CEventResult::Release(v35);
      CEnumLock::Release(v33);
    }
    (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v36 + 16LL))(v36);
    if ( started >= 0 )
    {
      v19 = (int **)((char *)this + 104);
      v20 = (_DWORD *)*((_QWORD *)this + 13);
      v21 = v20 ? *v20 : 0;
      if ( v21 > 200 || ((v22 = (int *)*((_QWORD *)this + 22)) == 0LL ? (v23 = 0) : (v23 = *v22), v23) )
      {
        if ( *v19 )
          v5 = **v19;
        if ( v5 > 200 )
          CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v25);
        CEnumTask::_PushBatchToView(
          (_DWORD)this,
          (_DWORD)v3,
          (_DWORD)this + 104,
          (_DWORD)this + 112,
          *((_QWORD *)this + 15));
      }
    }
  }
  return (unsigned int)started;
}
