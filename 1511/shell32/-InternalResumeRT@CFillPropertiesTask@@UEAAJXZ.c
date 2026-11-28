/*
 * XREFs of ?InternalResumeRT@CFillPropertiesTask@@UEAAJXZ @ 0x180453C00
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x180005C0C (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18044D9B0 (-GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV-$CDPA@VCQueueItem@@V-$CTContainer_Polic.c)
 *     ?QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z @ 0x18044E2AC (-QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?EnsureQueryResultInCollection@@YAJPEAUIObjectCollection@@PEAUIQueryResult@@@Z @ 0x180453A38 (-EnsureQueryResultInCollection@@YAJPEAUIObjectCollection@@PEAUIQueryResult@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     EnsureKeysInPropertyKeyStore @ 0x18050BBAC (EnsureKeysInPropertyKeyStore.c)
 */

__int64 __fastcall CFillPropertiesTask::InternalResumeRT(CFillPropertiesTask *this)
{
  const struct _GUID *v1; // rdx
  unsigned int v3; // edi
  int v4; // eax
  const struct _GUID *v5; // rdx
  HDPA v6; // rbx
  int Instance; // r14d
  int v8; // edi
  int v9; // eax
  _QWORD *Ptr; // rax
  _QWORD *v11; // rsi
  int i; // r12d
  int v13; // eax
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rdx
  struct _DPA *v18; // rbx
  HDPA hdpa; // [rsp+20h] [rbp-30h] BYREF
  int QueueItems; // [rsp+28h] [rbp-28h]
  unsigned int v22; // [rsp+2Ch] [rbp-24h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v24; // [rsp+38h] [rbp-18h] BYREF

  v1 = (const struct _GUID *)*((_QWORD *)this + 9);
  hdpa = 0LL;
  QueueItems = CCollectionLock::GetQueueItems(*((_QWORD *)this + 10), v1, &v22, &hdpa);
  v3 = QueueItems;
  if ( QueueItems >= 0 )
  {
    v23 = 0LL;
    v4 = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v23);
    v6 = hdpa;
    Instance = v4;
    if ( v4 >= 0 )
    {
      Instance = CEnumerableObjectCollection::CreateInstance(4, v5, (void **)&v24);
      if ( Instance >= 0 )
      {
        v8 = 0;
        do
        {
          if ( (int)CRunnableTask::ShouldContinue(this) < 0 )
            break;
          v9 = v6 ? *(_DWORD *)v6 : 0;
          if ( v8 >= v9 )
            break;
          Ptr = g_pfn_DPA_GetPtr(v6, v8);
          v11 = Ptr;
          if ( *((_BYTE *)Ptr + 16) )
          {
            Instance = EnsureKeysInPropertyKeyStore(v23, Ptr[5]);
            if ( Instance >= 0 )
            {
              Instance = EnsureQueryResultInCollection(v24, (struct IQueryResult *)v11[4]);
              if ( Instance >= 0 )
                *((_DWORD *)v11 + 14) = 1;
            }
          }
          ++v8;
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, char *, struct IObjectCollection *, __int64))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       (char *)this + 16,
                       v24,
                       v23);
        ((void (__fastcall *)(struct IObjectCollection *))v24->lpVtbl->Release)(v24);
      }
    }
    for ( i = 0; (int)CRunnableTask::ShouldContinue(this) >= 0; ++i )
    {
      v13 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v13 )
        break;
      v14 = g_pfn_DPA_GetPtr(v6, i);
      v15 = v14;
      if ( Instance >= 0 && *((_DWORD *)v14 + 14) )
      {
        v16 = v23;
        if ( !v23 )
          v16 = v14[5];
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v14[6] + 24LL))(v14[6], v16);
      }
      else
      {
        if ( Instance != -2147023673 )
        {
          v17 = v23;
          if ( !v23 )
            v17 = v14[5];
          STORAGE_FillResultWithNullForKeys(v14[4], v17, 0LL);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v15[6] + 32LL))(v15[6], (unsigned int)Instance);
      }
    }
    SafeRelease<IUpdatableItemSet>(&v23);
    CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
      &hdpa,
      (int (__stdcall *)(void *, void *))DPA_ReleaseCB<IChildId>);
    CCollectionLock::QueueItemsComplete(*((CCollectionLock **)this + 10), *((const struct _GUID **)this + 9), v22);
    v3 = QueueItems;
  }
  v18 = hdpa;
  if ( hdpa && !IsProcessShutdownInProgress() )
  {
    g_pfn_DPA_DestroyCallback(v18, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return v3;
}
