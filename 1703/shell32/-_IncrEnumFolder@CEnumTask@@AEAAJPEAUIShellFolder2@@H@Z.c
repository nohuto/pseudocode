/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DBDA0
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803D90C0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800B41D0 (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_SetPtr @ 0x1800FCC00 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x18024C958 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18024C9A0 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1803B9B6C (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x1803D98EC (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x1803D997C (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803D9BD8 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x1803D9DB4 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x1803DAD20 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1803DB4C8 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1803DC1BC (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1803DC854 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1803DCAC4 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1803DCB1C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1803DCBCC (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DCCFC (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int v5; // esi
  int started; // r14d
  int v7; // eax
  unsigned int *v8; // rdi
  CEventResult *v9; // rbx
  int v10; // eax
  struct _DPA *v11; // rbx
  int v12; // r13d
  int i; // r12d
  PVOID Ptr; // rax
  __int64 v15; // rcx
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
  _BYTE *v27; // [rsp+20h] [rbp-49h]
  struct _DSA *v28; // [rsp+30h] [rbp-39h] BYREF
  struct _DSA *v29; // [rsp+38h] [rbp-31h] BYREF
  unsigned int TickCount; // [rsp+40h] [rbp-29h]
  int v31; // [rsp+44h] [rbp-25h] BYREF
  struct IShellFolder2 *v32; // [rsp+48h] [rbp-21h]
  HDPA hdpa; // [rsp+50h] [rbp-19h] BYREF
  int v34; // [rsp+58h] [rbp-11h]
  CEventResult *v35; // [rsp+60h] [rbp-9h] BYREF
  CEnumLock *v36; // [rsp+68h] [rbp-1h] BYREF
  void *p; // [rsp+70h] [rbp+7h] BYREF
  struct IItemStoreOwner *v38; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v39[8]; // [rsp+80h] [rbp+17h] BYREF

  v34 = a3;
  v3 = a2;
  v32 = a2;
  CEnumTask::_EmptyViewForIncrEnum((HDSA *)this);
  v5 = 0;
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v38);
  if ( started < 0 )
    return (unsigned int)started;
  started = CEnumTask::_StartEnumThread(this, &v35, &v36);
  if ( started < 0 )
    goto LABEL_61;
  v7 = 0;
  TickCount = 0;
  v31 = 0;
  v8 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  while ( 2 )
  {
    v9 = v35;
    if ( v7 )
      goto LABEL_47;
    WaitForSingleObject(*((HANDLE *)v35 + 1), *((_DWORD *)this + 38));
    started = CEnumTask::_ShouldQuit(this);
    if ( started < 0 )
      goto LABEL_47;
    hdpa = 0LL;
    do
    {
      v10 = CEnumLock::NextItemBatch((__int64)v36, (int **)&hdpa, &v31);
      v11 = hdpa;
      if ( v10 )
        break;
      if ( hdpa )
        v12 = *(_DWORD *)hdpa;
      else
        v12 = 0;
      for ( i = 0; started >= 0 && i < v12; ++i )
      {
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
          continue;
        if ( v8
          || (TickCount = GetTickCount(), CDSA_Base<tagITEMKEY>::Create(&v28, 256), (v8 = (unsigned int *)v28) != 0LL) )
        {
          Ptr = g_pfn_DPA_GetPtr(v11, i);
          v15 = *((_QWORD *)this + 15);
          p = Ptr;
          v27 = v39;
          started = ItemStore_StealToInsertItem(v15, (struct _ITEMID_CHILD **)&p);
          if ( started >= 0 )
          {
            if ( v34 )
              CEnumTask::_FilterItem(this, v38, (const struct tagITEMKEY *)v39, (struct IShellFolder *)v32);
            if ( (FlagsFromItemKeyAndStore((__int64)v38, (__int64)v39) & 2) != 0 )
            {
              if ( !v29 && !CDSA_Base<tagITEMKEY>::Create(&v29, 256) )
              {
                started = -2147024882;
                goto LABEL_28;
              }
              v16 = &v29;
            }
            else
            {
              v16 = &v28;
            }
            started = CDSA_Base<tagITEMKEY>::AppendItem(v16, v39, 0LL);
            if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v8) )
            {
              CEnumTask::_IncrFillEnumToView(this, 0);
              CDSA_Base<_tagpropertykey>::Destroy(&v28);
              CDSA_Base<_tagpropertykey>::Destroy(&v29);
              v8 = (unsigned int *)v28;
            }
          }
LABEL_28:
          g_pfn_DPA_SetPtr(v11, i, p);
          continue;
        }
        started = -2147024882;
      }
      if ( v11 )
      {
        g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        v11 = 0LL;
        hdpa = 0LL;
      }
    }
    while ( started >= 0 );
    if ( started < 0 )
    {
      v3 = v32;
    }
    else
    {
      if ( v8 )
        v17 = *v8;
      else
        v17 = 0;
      ShouldPostBatch = CEnumTask::_ShouldPostBatch(this, TickCount, v17);
      v3 = v32;
      if ( ShouldPostBatch )
      {
        CEnumTask::_IncrFillEnumToView(this, 0);
        CDSA_Base<_tagpropertykey>::Destroy(&v28);
        CDSA_Base<_tagpropertykey>::Destroy(&v29);
        v8 = (unsigned int *)v28;
      }
    }
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( started >= 0 )
    {
      v7 = v31;
      continue;
    }
    break;
  }
  v9 = v35;
LABEL_47:
  if ( started == -2147023673 )
    CEnumLock::SetState((__int64)v36, 2);
  if ( started >= 0 )
  {
    v19 = v8 ? *v8 : 0;
    if ( v19 || (!v29 ? (v20 = 0) : (v20 = *(_DWORD *)v29), v20 || (*((_BYTE *)this + 172) & 2) != 0) )
      CEnumTask::_IncrFillEnumToView(this, 1);
  }
  CDSA_Base<_tagpropertykey>::Destroy(&v28);
  CDSA_Base<_tagpropertykey>::Destroy(&v29);
  CEventResult::Release(v9);
  CEnumLock::Release(v36);
LABEL_61:
  (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v38 + 16LL))(v38);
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
        CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v27);
      CEnumTask::_PushBatchToView(
        (_DWORD)this,
        (_DWORD)v3,
        (_DWORD)this + 104,
        (_DWORD)this + 112,
        *((_QWORD *)this + 15));
    }
  }
  return (unsigned int)started;
}
