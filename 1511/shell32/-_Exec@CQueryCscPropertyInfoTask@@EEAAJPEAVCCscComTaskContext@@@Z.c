/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804FC910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18025057C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FC60C (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z @ 0x1804FCAD8 (-_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z.c)
 *     ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1804FCB38 (-_GetConnectionInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAW4tagOFFLINEFILES_.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804FCBD8 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804FCC80 (-_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x1804FCD20 (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804FCDE8 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804FCE94 (-_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18058A628 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int v4; // r15d
  int CscCacheObject; // esi
  DWORD v6; // edx
  unsigned int v7; // esi
  CQueryCscPropertyInfoTask *v8; // rcx
  CQueryCscPropertyInfoTask *v9; // rcx
  CQueryCscPropertyInfoTask *v10; // rcx
  CQueryCscPropertyInfoTask *v11; // rcx
  CQueryCscPropertyInfoTask *v12; // rcx
  CQueryCscPropertyInfoTask *v13; // rcx
  struct IOfflineFilesItem *v15; // [rsp+20h] [rbp-30h] BYREF
  struct IOfflineFilesCache *v16; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+90h] [rbp+40h] BYREF
  char v19; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v16);
  if ( CscCacheObject >= 0 )
  {
    v6 = a2[7];
    v7 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    if ( v6 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v16->lpVtbl->FindItem)(
                         v16,
                         *((_QWORD *)this + 2),
                         v7,
                         &v15);
    }
    else
    {
      CRPCTimeout::CRPCTimeout((CRPCTimeout *)v17, v6);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v16->lpVtbl->FindItem)(
                         v16,
                         *((_QWORD *)this + 2),
                         v7,
                         &v15);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v17);
    }
    if ( CscCacheObject < 0 )
    {
      v18 = 0;
      LOBYTE(v4) = ((int (__fastcall *)(struct IOfflineFilesCache *, _QWORD, int *, char *))v16->lpVtbl->IsPathCacheable)(
                     v16,
                     *((_QWORD *)this + 2),
                     &v18,
                     &v19) >= 0;
      *((_DWORD *)this + 17) = v4;
      goto LABEL_17;
    }
    if ( *((_DWORD *)this + 11) )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_GetConnectionInfo(
                         v8,
                         v15,
                         (enum tagOFFLINEFILES_CONNECT_STATE *)this + 9,
                         (enum tagOFFLINEFILES_OFFLINE_REASON *)this + 10);
      if ( CscCacheObject < 0 )
      {
LABEL_15:
        ((void (__fastcall *)(struct IOfflineFilesItem *))v15->lpVtbl->Release)(v15);
LABEL_17:
        ((void (__fastcall *)(struct IOfflineFilesCache *))v16->lpVtbl->Release)(v16);
        return (unsigned int)CscCacheObject;
      }
      CscCacheObject = CQueryCscPropertyInfoTask::_GetBackgroundSyncInfo(v9, v16, (int *)this + 15, (int *)this + 16);
    }
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(v8, v15, (int *)this + 8);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v10, v15, (int *)this + 6);
        if ( CscCacheObject >= 0 )
        {
          CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v11, v15, (int *)this + 7, (int *)this + 13);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = CQueryCscPropertyInfoTask::_IsItemGhosted(v12, v15, (int *)this + 12);
            if ( CscCacheObject >= 0 )
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v13, v15, (int *)this + 14);
          }
        }
      }
    }
    goto LABEL_15;
  }
  return (unsigned int)CscCacheObject;
}
