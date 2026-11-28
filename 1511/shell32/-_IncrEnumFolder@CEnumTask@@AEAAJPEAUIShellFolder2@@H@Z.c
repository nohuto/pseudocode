/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006C858 (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1800DE1B4 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_SetPtr @ 0x180153BF0 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802963DC (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180296418 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802E77B4 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x18044D93C (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x18048DDE4 (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18048E01C (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18048E23C (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18048F20C (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18048FAC4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18049075C (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x180490E28 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x180491114 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x180491170 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804912B4 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180491428 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ItemStore_StealToInsertItem @ 0x18050C734 (ItemStore_StealToInsertItem.c)
 */

__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int v5; // esi
  int started; // r14d
  unsigned int *v7; // rbx
  int v8; // eax
  struct _DPA *v9; // rdi
  int v10; // r13d
  int i; // r12d
  PVOID Ptr; // rax
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  HDSA *v16; // rcx
  unsigned int v17; // r8d
  int ShouldPostBatch; // eax
  unsigned int v19; // eax
  int v20; // ecx
  int **v21; // rbx
  _DWORD *v22; // rax
  int v23; // eax
  int *v24; // rax
  int v25; // eax
  struct _DSA *v27; // [rsp+30h] [rbp-39h] BYREF
  struct _DSA *v28; // [rsp+38h] [rbp-31h] BYREF
  unsigned int TickCount; // [rsp+40h] [rbp-29h]
  HDPA hdpa; // [rsp+48h] [rbp-21h] BYREF
  struct IShellFolder2 *v31; // [rsp+50h] [rbp-19h]
  int v32; // [rsp+58h] [rbp-11h] BYREF
  int v33; // [rsp+5Ch] [rbp-Dh]
  CEnumLock *v34; // [rsp+60h] [rbp-9h] BYREF
  void *p; // [rsp+68h] [rbp-1h] BYREF
  CEventResult *v36; // [rsp+70h] [rbp+7h] BYREF
  struct IItemStoreOwner *v37; // [rsp+78h] [rbp+Fh] BYREF
  BOOL v38; // [rsp+80h] [rbp+17h] BYREF

  v33 = a3;
  v3 = a2;
  v31 = a2;
  CEnumTask::_EmptyViewForIncrEnum((HDSA *)this);
  v5 = 0;
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v37);
  if ( started >= 0 )
  {
    started = CEnumTask::_StartEnumThread(this, &v36, &v34);
    if ( started >= 0 )
    {
      v7 = 0LL;
      TickCount = 0;
      v8 = 0;
      v27 = 0LL;
      v32 = 0;
      v28 = 0LL;
LABEL_4:
      if ( !v8 )
      {
        WaitForSingleObject(*((HANDLE *)v36 + 1), *((_DWORD *)this + 38));
        started = CEnumTask::_ShouldQuit(this);
        if ( started >= 0 )
        {
          hdpa = 0LL;
          while ( 1 )
          {
            if ( (unsigned int)CEnumLock::NextItemBatch((__int64)v34, (int **)&hdpa, &v32) )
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
                    CDSA_Base<tagITEMKEY>::Create(&v27, 256),
                    (v7 = (unsigned int *)v27) != 0LL) )
              {
                Ptr = g_pfn_DPA_GetPtr(v9, i);
                v13 = *((_QWORD *)this + 15);
                p = Ptr;
                started = ItemStore_StealToInsertItem(v13, (int)&p, v14, v15, (BOOL)&v38);
                if ( started >= 0 )
                {
                  if ( v33 )
                    CEnumTask::_FilterItem(
                      (struct IViewStateInfo **)this,
                      v37,
                      (const struct tagITEMKEY *)&v38,
                      (struct IShellFolder *)v31);
                  if ( (FlagsFromItemKeyAndStore((__int64)v37, (__int64)&v38) & 2) != 0 )
                  {
                    if ( !v28 && !CDSA_Base<tagITEMKEY>::Create(&v28, 256) )
                    {
                      started = -2147024882;
                      goto LABEL_28;
                    }
                    v16 = &v28;
                  }
                  else
                  {
                    v16 = &v27;
                  }
                  started = CDSA_Base<tagITEMKEY>::AppendItem(v16, &v38, 0LL);
                  if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v7) )
                  {
                    CEnumTask::_IncrFillEnumToView(this, 0);
                    CDSA_Base<int>::Destroy(&v27);
                    CDSA_Base<int>::Destroy(&v28);
                    v7 = (unsigned int *)v27;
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
                  v17 = *v7;
                else
                  v17 = 0;
                ShouldPostBatch = CEnumTask::_ShouldPostBatch(this, TickCount, v17);
                v3 = v31;
                if ( ShouldPostBatch )
                {
                  CEnumTask::_IncrFillEnumToView(this, 0);
                  CDSA_Base<int>::Destroy(&v27);
                  CDSA_Base<int>::Destroy(&v28);
                  v7 = (unsigned int *)v27;
                }
              }
              if ( hdpa && !IsProcessShutdownInProgress() )
              {
                CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(
                  &hdpa,
                  (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo,
                  0LL);
                DPA_Destroy(hdpa);
              }
              if ( started >= 0 )
              {
                v8 = v32;
                goto LABEL_4;
              }
              break;
            }
          }
        }
      }
      if ( started == -2147023673 )
        CEnumLock::SetState((__int64)v34, 2);
      if ( started >= 0 )
      {
        v19 = v7 ? *v7 : 0;
        if ( v19 || (!v28 ? (v20 = 0) : (v20 = *(_DWORD *)v28), v20 || (*((_BYTE *)this + 172) & 2) != 0) )
          CEnumTask::_IncrFillEnumToView(this, 1);
      }
      CDSA_Base<int>::Destroy(&v27);
      CDSA_Base<int>::Destroy(&v28);
      CEventResult::Release(v36);
      CEnumLock::Release(v34);
    }
    (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v37 + 16LL))(v37);
    if ( started >= 0 )
    {
      v21 = (int **)((char *)this + 104);
      v22 = (_DWORD *)*((_QWORD *)this + 13);
      v23 = v22 ? *v22 : 0;
      if ( v23 > 200 || ((v24 = (int *)*((_QWORD *)this + 22)) == 0LL ? (v25 = 0) : (v25 = *v24), v25) )
      {
        if ( *v21 )
          v5 = **v21;
        if ( v5 > 200 )
          CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15));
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
